#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Attributes_29EE25/OptimizeFlag.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define XLUA_GCOPTIMIZEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4A8140)
#define XLUA_GCOPTIMIZEATTRIBUTE_GET_FLAG_OFFSET UNITYSDK_OFFSET(0x1E4A8130)

namespace XLua {
namespace offsets {
struct GCOptimizeAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5625u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_flag = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4A8140u;
    static constexpr ::std::uintptr_t kRva_get_Flag = 0x1E4A8130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCOptimizeAttribute_TypeDefinitionIndex = 5625u;
#pragma pack(push, 1)
class GCOptimizeAttribute : public ::System::Attribute {
public:
    ::XLua::OptimizeFlag flag; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::XLua::OptimizeFlag, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4A8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::XLua::OptimizeFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_GCOPTIMIZEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::OptimizeFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_GCOPTIMIZEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Flag = ::XLua::OptimizeFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flag { static constexpr ::std::uintptr_t rva = 0x1E4A8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Flag"; using Fn = Fn_get_Flag; };
    ::XLua::OptimizeFlag get_Flag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_GCOPTIMIZEATTRIBUTE_GET_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XLua::OptimizeFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_GCOPTIMIZEATTRIBUTE_GET_FLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCOptimizeAttribute) == 0x18, "GCOptimizeAttribute size mismatch");
static_assert(offsetof(GCOptimizeAttribute, flag) == 0x10, "GCOptimizeAttribute.flag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
