#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CHCLDIOHPCN_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2947A0)
#define CHCLDIOHPCN_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xE294170)
#define CHCLDIOHPCN_MHFGKBHNNHA_OFFSET UNITYSDK_OFFSET(0xE2943B0)
#define CHCLDIOHPCN_APANCADFLHK_OFFSET UNITYSDK_OFFSET(0xE294550)
#define CHCLDIOHPCN_EMGFCFBFHKC_OFFSET UNITYSDK_OFFSET(0xE294620)
#define CHCLDIOHPCN_PKOHENLMLOC_OFFSET UNITYSDK_OFFSET(0xE2946E0)

namespace offsets {
struct CHCLDIOHPCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56644u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LAANOLJPOAM = 0x77C80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2947A0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xE294170u;
    static constexpr ::std::uintptr_t kRva_MHFGKBHNNHA = 0xE2943B0u;
    static constexpr ::std::uintptr_t kRva_APANCADFLHK = 0xE294550u;
    static constexpr ::std::uintptr_t kRva_EMGFCFBFHKC = 0xE294620u;
    static constexpr ::std::uintptr_t kRva_PKOHENLMLOC = 0xE2946E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHCLDIOHPCN_TypeDefinitionIndex = 56644u;
#pragma pack(push, 1)
class CHCLDIOHPCN : public ::Il2CppObject {
public:
    using HIGPPPJKMIM = ::CHCLDIOHPCN__HIGPPPJKMIM;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::CHCLDIOHPCN__HIGPPPJKMIM*>** StaticGet_LAANOLJPOAM() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::CHCLDIOHPCN__HIGPPPJKMIM*>**>(::Il2CppClass::GetStaticFieldFromIndex(CHCLDIOHPCN_TypeDefinitionIndex, 0x77C80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2947A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHCLDIOHPCN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHCLDIOHPCN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIPostProcess*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xE294170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    static ::RPG::GameCore::FixPoint KFGJEKJHIMB(::RPG::GameCore::ComplexSkillAIPostProcess* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::OPEJFIDCNPO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHCLDIOHPCN_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIPostProcess*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHCLDIOHPCN_KFGJEKJHIMB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MHFGKBHNNHA = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIPostProcess*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_MHFGKBHNNHA { static constexpr ::std::uintptr_t rva = 0xE2943B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHFGKBHNNHA"; using Fn = Fn_MHFGKBHNNHA; };
    static ::RPG::GameCore::FixPoint MHFGKBHNNHA(::RPG::GameCore::ComplexSkillAIPostProcess* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::OPEJFIDCNPO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHCLDIOHPCN_MHFGKBHNNHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIPostProcess*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHCLDIOHPCN_MHFGKBHNNHA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_APANCADFLHK = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIPostProcess*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_APANCADFLHK { static constexpr ::std::uintptr_t rva = 0xE294550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APANCADFLHK"; using Fn = Fn_APANCADFLHK; };
    static ::RPG::GameCore::FixPoint APANCADFLHK(::RPG::GameCore::ComplexSkillAIPostProcess* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::OPEJFIDCNPO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHCLDIOHPCN_APANCADFLHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIPostProcess*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHCLDIOHPCN_APANCADFLHK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EMGFCFBFHKC = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIPostProcess*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_EMGFCFBFHKC { static constexpr ::std::uintptr_t rva = 0xE294620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMGFCFBFHKC"; using Fn = Fn_EMGFCFBFHKC; };
    static ::RPG::GameCore::FixPoint EMGFCFBFHKC(::RPG::GameCore::ComplexSkillAIPostProcess* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::OPEJFIDCNPO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHCLDIOHPCN_EMGFCFBFHKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIPostProcess*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHCLDIOHPCN_EMGFCFBFHKC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PKOHENLMLOC = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIPostProcess*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_PKOHENLMLOC { static constexpr ::std::uintptr_t rva = 0xE2946E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKOHENLMLOC"; using Fn = Fn_PKOHENLMLOC; };
    static ::RPG::GameCore::FixPoint PKOHENLMLOC(::RPG::GameCore::ComplexSkillAIPostProcess* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::OPEJFIDCNPO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHCLDIOHPCN_PKOHENLMLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIPostProcess*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHCLDIOHPCN_PKOHENLMLOC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHCLDIOHPCN) == 0x10, "CHCLDIOHPCN size mismatch");
UNITYSDK_DIAG_POP
