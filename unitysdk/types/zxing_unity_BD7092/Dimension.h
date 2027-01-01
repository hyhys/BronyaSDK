#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_DIMENSION_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x2185CCF0)
#define ZXING_DIMENSION_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x2185CD00)

namespace ZXing {
namespace offsets {
struct Dimension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7033u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_width = 0x10u;
    static constexpr ::std::size_t kField_height = 0x14u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0x2185CCF0u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0x2185CD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Dimension_TypeDefinitionIndex = 7033u;
#pragma pack(push, 1)
class Dimension : public ::Il2CppObject {
public:
    ::System::Int32 width; // 0x10
    ::System::Int32 height; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Width = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0x2185CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Int32 get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DIMENSION_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DIMENSION_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Height = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0x2185CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Int32 get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DIMENSION_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DIMENSION_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Dimension) == 0x18, "Dimension size mismatch");
static_assert(offsetof(Dimension, width) == 0x10, "Dimension.width offset mismatch");
static_assert(offsetof(Dimension, height) == 0x14, "Dimension.height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing
