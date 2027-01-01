#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CUSTOMRP_MATHEXT_SQRT_OFFSET UNITYSDK_OFFSET(0x1EC46860)
#define RPG_CUSTOMRP_MATHEXT_MAX_OFFSET UNITYSDK_OFFSET(0x1EC46950)
#define RPG_CUSTOMRP_MATHEXT_DIV_OFFSET UNITYSDK_OFFSET(0x1EC46990)

namespace RPG::CustomRP {
namespace offsets {
struct MathExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39219u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Sqrt = 0x1EC46860u;
    static constexpr ::std::uintptr_t kRva_Max = 0x1EC46950u;
    static constexpr ::std::uintptr_t kRva_Div = 0x1EC46990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MathExt_TypeDefinitionIndex = 39219u;
#pragma pack(push, 1)
class MathExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Sqrt = ::UnityEngine::Color (*)(::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_Sqrt { static constexpr ::std::uintptr_t rva = 0x1EC46860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sqrt"; using Fn = Fn_Sqrt; };
    static ::UnityEngine::Color Sqrt(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MATHEXT_SQRT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MATHEXT_SQRT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Max = ::UnityEngine::Color (*)(::UnityEngine::Color*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_Max { static constexpr ::std::uintptr_t rva = 0x1EC46950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max; };
    static ::UnityEngine::Color Max(::UnityEngine::Color* a1, ::UnityEngine::Color* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MATHEXT_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MATHEXT_MAX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Div = ::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_Div { static constexpr ::std::uintptr_t rva = 0x1EC46990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Div"; using Fn = Fn_Div; };
    static ::UnityEngine::Color Div(::UnityEngine::Color a1, ::UnityEngine::Color* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MATHEXT_DIV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MATHEXT_DIV_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MathExt) == 0x10, "MathExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
