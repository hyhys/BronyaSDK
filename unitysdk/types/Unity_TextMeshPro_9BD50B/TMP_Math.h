#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_MATH_CCTOR_OFFSET UNITYSDK_OFFSET(0x214C2220)
#define TMPRO_TMP_MATH_APPROXIMATELY_OFFSET UNITYSDK_OFFSET(0x214C21D0)
#define TMPRO_TMP_MATH_MOD_OFFSET UNITYSDK_OFFSET(0x214C2200)

namespace TMPro {
namespace offsets {
struct TMP_Math_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46582u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MIN_16BIT = 0x10F30u;
    static constexpr ::std::uint32_t kStatic_MAX_16BIT = 0x10F38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214C2220u;
    static constexpr ::std::uintptr_t kRva_Approximately = 0x214C21D0u;
    static constexpr ::std::uintptr_t kRva_Mod = 0x214C2200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Math_TypeDefinitionIndex = 46582u;
#pragma pack(push, 1)
class TMP_Math : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_MIN_16BIT() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Math_TypeDefinitionIndex, 0x10F30u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_MAX_16BIT() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Math_TypeDefinitionIndex, 0x10F38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214C2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Approximately = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Approximately { static constexpr ::std::uintptr_t rva = 0x214C21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Approximately"; using Fn = Fn_Approximately; };
    static ::System::Boolean Approximately(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATH_APPROXIMATELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATH_APPROXIMATELY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Mod = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Mod { static constexpr ::std::uintptr_t rva = 0x214C2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Mod"; using Fn = Fn_Mod; };
    static ::System::Int32 Mod(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_MATH_MOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_MATH_MOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Math) == 0x10, "TMP_Math size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
