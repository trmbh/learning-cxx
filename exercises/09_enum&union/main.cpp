#include "../exercise.h"

// READ: 鏋氫妇绫诲瀷 <https://zh.cppreference.com/w/cpp/language/enum>

// `enum` 鏄?C 鐨勫吋瀹圭被鍨嬶紝鏈川涓婂叾瀵瑰簲绫诲瀷鐨勫父閲忋€?
// 鍦?`enum` 涓畾涔夋爣璇嗙绛変环浜庡畾涔?constexpr 甯搁噺锛?
// 杩欎簺鏍囪瘑绗︿笉闇€瑕佸墠缂€锛屽彲浠ョ洿鎺ュ紩鐢ㄣ€?
// 鍥犳 `enum` 瀹氫箟浼氭薄鏌撳懡鍚嶇┖闂淬€?
enum ColorEnum : unsigned char {
    COLOR_RED = 31,
    COLOR_GREEN,
    COLOR_YELLOW,
    COLOR_BLUE,
};

// 鏈変綔鐢ㄥ煙鏋氫妇鍨嬫槸 C++ 寮曞叆鐨勭被鍨嬪畨鍏ㄦ灇涓俱€?
// 鍏跺唴閮ㄦ爣璇嗙闇€瑕佸甫鍓嶇紑寮曠敤锛屽 `Color::Red`銆?
// 浣滅敤鍩熸灇涓惧瀷鍙互閬垮厤鍛藉悕绌洪棿姹℃煋锛屽苟鎻愪緵绫诲瀷瀹夊叏淇濊瘉銆?
enum class Color : int {
    Red = COLOR_RED,
    Green,
    Yellow,
    Blue,
};

ColorEnum convert_by_pun(Color c) {
    // READ: <https://zh.cppreference.com/w/cpp/language/union>
    // `union` 琛ㄧず鍦ㄥ悓涓€鍐呭瓨浣嶇疆瀛樺偍鐨勪笉鍚岀被鍨嬬殑鍊笺€?
    // 鍏跺父瑙佺敤娉曟槸瀹炵幇绫诲瀷鍙屽叧杞崲锛屽嵆灏嗕竴绉嶇被鍨嬬殑鍊艰浆鎹负鍙︿竴绉嶆棤鍏崇被鍨嬬殑鍊笺€?
    // 浣嗚繖绉嶅啓娉曞疄闄呬笂浠呭湪 C 璇█鑹畾涔夛紝鍦?C++ 涓槸鏈畾涔夎涓恒€?
    // 杩欐槸姣旇緝灏戣鐨?C++ 涓嶄笌 C 淇濇寔鍏煎鐨勭壒鎬с€?
    // READ: 绫诲瀷鍙屽叧 <https://tttapa.github.io/Pages/Programming/Cpp/Practices/type-punning.html>
    union TypePun {
        ColorEnum e;
        Color c;
    };

    TypePun pun;
    pun.c = c;
    return pun.e;
}

int main(int argc, char **argv) {
    ASSERT(convert_by_pun(Color::Red) == COLOR_RED, "Type punning conversion");
    ASSERT(convert_by_pun(Color::Green) == COLOR_GREEN, "Type punning conversion");
    ASSERT(convert_by_pun(Color::Yellow) == COLOR_YELLOW, "Type punning conversion");
    ASSERT(convert_by_pun(Color::Blue) == COLOR_BLUE, "Type punning conversion");
    return 0;
}
