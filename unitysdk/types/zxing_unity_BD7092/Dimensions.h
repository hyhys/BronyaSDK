#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_PDF417_INTERNAL_DIMENSIONS_GET_MINCOLS_OFFSET UNITYSDK_OFFSET(0x2186FF50)
#define ZXING_PDF417_INTERNAL_DIMENSIONS_GET_MAXCOLS_OFFSET UNITYSDK_OFFSET(0x2186FF60)
#define ZXING_PDF417_INTERNAL_DIMENSIONS_GET_MINROWS_OFFSET UNITYSDK_OFFSET(0x2186FF70)
#define ZXING_PDF417_INTERNAL_DIMENSIONS_GET_MAXROWS_OFFSET UNITYSDK_OFFSET(0x2186FF80)

namespace ZXing::PDF417::Internal {
namespace offsets {
struct Dimensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7052u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_minRows = 0x10u;
    static constexpr ::std::size_t kField_maxRows = 0x14u;
    static constexpr ::std::size_t kField_minCols = 0x18u;
    static constexpr ::std::size_t kField_maxCols = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_get_MinCols = 0x2186FF50u;
    static constexpr ::std::uintptr_t kRva_get_MaxCols = 0x2186FF60u;
    static constexpr ::std::uintptr_t kRva_get_MinRows = 0x2186FF70u;
    static constexpr ::std::uintptr_t kRva_get_MaxRows = 0x2186FF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Dimensions_TypeDefinitionIndex = 7052u;
#pragma pack(push, 1)
class Dimensions : public ::Il2CppObject {
public:
    ::System::Int32 minRows; // 0x10
    ::System::Int32 maxRows; // 0x14
    ::System::Int32 minCols; // 0x18
    ::System::Int32 maxCols; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_MinCols = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinCols { static constexpr ::std::uintptr_t rva = 0x2186FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinCols"; using Fn = Fn_get_MinCols; };
    ::System::Int32 get_MinCols(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_DIMENSIONS_GET_MINCOLS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_DIMENSIONS_GET_MINCOLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxCols = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCols { static constexpr ::std::uintptr_t rva = 0x2186FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxCols"; using Fn = Fn_get_MaxCols; };
    ::System::Int32 get_MaxCols(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_DIMENSIONS_GET_MAXCOLS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_DIMENSIONS_GET_MAXCOLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinRows = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinRows { static constexpr ::std::uintptr_t rva = 0x2186FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinRows"; using Fn = Fn_get_MinRows; };
    ::System::Int32 get_MinRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_DIMENSIONS_GET_MINROWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_DIMENSIONS_GET_MINROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxRows = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRows { static constexpr ::std::uintptr_t rva = 0x2186FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRows"; using Fn = Fn_get_MaxRows; };
    ::System::Int32 get_MaxRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_DIMENSIONS_GET_MAXROWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_DIMENSIONS_GET_MAXROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Dimensions) == 0x20, "Dimensions size mismatch");
static_assert(offsetof(Dimensions, minRows) == 0x10, "Dimensions.minRows offset mismatch");
static_assert(offsetof(Dimensions, maxRows) == 0x14, "Dimensions.maxRows offset mismatch");
static_assert(offsetof(Dimensions, minCols) == 0x18, "Dimensions.minCols offset mismatch");
static_assert(offsetof(Dimensions, maxCols) == 0x1C, "Dimensions.maxCols offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::PDF417::Internal
