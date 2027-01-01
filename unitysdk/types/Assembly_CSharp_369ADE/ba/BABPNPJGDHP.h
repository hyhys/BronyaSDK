#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BABPNPJGDHP_DHONNHOODAM_OFFSET UNITYSDK_OFFSET(0x176B6100)
#define BABPNPJGDHP_KBOJFONKFKN_OFFSET UNITYSDK_OFFSET(0x176B6340)
#define BABPNPJGDHP_GAHADFLFOPF_OFFSET UNITYSDK_OFFSET(0x176B65C0)
#define BABPNPJGDHP_HKCMAOOBLLO_OFFSET UNITYSDK_OFFSET(0x176B6850)
#define BABPNPJGDHP_HOJKIDIPBMI_OFFSET UNITYSDK_OFFSET(0x176B7170)
#define BABPNPJGDHP_BEIAEFEAJFI_OFFSET UNITYSDK_OFFSET(0x176B7260)
#define BABPNPJGDHP_BHMHHMLKFMF_OFFSET UNITYSDK_OFFSET(0x176B74D0)
#define BABPNPJGDHP_PAECLLDBENH_OFFSET UNITYSDK_OFFSET(0x176B7830)
#define BABPNPJGDHP_CJNPAHEJNMP_OFFSET UNITYSDK_OFFSET(0x176B7DC0)
#define BABPNPJGDHP_LLLDKPEKJHP_OFFSET UNITYSDK_OFFSET(0x176B8D90)
#define BABPNPJGDHP_OAGJKCIDLFA_OFFSET UNITYSDK_OFFSET(0x176B8E00)
#define BABPNPJGDHP_HGGCKOHIKGI_OFFSET UNITYSDK_OFFSET(0x176B9290)
#define BABPNPJGDHP_GINHPBKBPIM_OFFSET UNITYSDK_OFFSET(0x176B9840)
#define BABPNPJGDHP_HEEGBDKFHLH_OFFSET UNITYSDK_OFFSET(0x176B9A40)
#define BABPNPJGDHP_GPLMLHAPPNM_OFFSET UNITYSDK_OFFSET(0x176B9AF0)
#define BABPNPJGDHP_HEEGBDKFHLH_OFFSET_2 UNITYSDK_OFFSET(0x176B9C40)

namespace offsets {
struct BABPNPJGDHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61461u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DHONNHOODAM = 0x176B6100u;
    static constexpr ::std::uintptr_t kRva_KBOJFONKFKN = 0x176B6340u;
    static constexpr ::std::uintptr_t kRva_GAHADFLFOPF = 0x176B65C0u;
    static constexpr ::std::uintptr_t kRva_HKCMAOOBLLO = 0x176B6850u;
    static constexpr ::std::uintptr_t kRva_HOJKIDIPBMI = 0x176B7170u;
    static constexpr ::std::uintptr_t kRva_BEIAEFEAJFI = 0x176B7260u;
    static constexpr ::std::uintptr_t kRva_BHMHHMLKFMF = 0x176B74D0u;
    static constexpr ::std::uintptr_t kRva_PAECLLDBENH = 0x176B7830u;
    static constexpr ::std::uintptr_t kRva_CJNPAHEJNMP = 0x176B7DC0u;
    static constexpr ::std::uintptr_t kRva_LLLDKPEKJHP = 0x176B8D90u;
    static constexpr ::std::uintptr_t kRva_OAGJKCIDLFA = 0x176B8E00u;
    static constexpr ::std::uintptr_t kRva_HGGCKOHIKGI = 0x176B9290u;
    static constexpr ::std::uintptr_t kRva_GINHPBKBPIM = 0x176B9840u;
    static constexpr ::std::uintptr_t kRva_HEEGBDKFHLH = 0x176B9A40u;
    static constexpr ::std::uintptr_t kRva_GPLMLHAPPNM = 0x176B9AF0u;
    static constexpr ::std::uintptr_t kRva_HEEGBDKFHLH_2 = 0x176B9C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BABPNPJGDHP_TypeDefinitionIndex = 61461u;
#pragma pack(push, 1)
class BABPNPJGDHP : public ::Il2CppObject {
public:
    using ODHEJGPGABH = ::BABPNPJGDHP__ODHEJGPGABH;
    using u_u_c = ::BABPNPJGDHP__u_u_c;
    using u_u_c_u_DisplayClass8_0 = ::BABPNPJGDHP__u_u_c_u_DisplayClass8_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DHONNHOODAM = ::System::Void (*)(::RPG::GameCore::SetSkillTargetFormationByPos*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_DHONNHOODAM { static constexpr ::std::uintptr_t rva = 0x176B6100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHONNHOODAM"; using Fn = Fn_DHONNHOODAM; };
    static ::System::Void DHONNHOODAM(::RPG::GameCore::SetSkillTargetFormationByPos* a1, ::Il2CppObject** a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_DHONNHOODAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::SetSkillTargetFormationByPos*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_DHONNHOODAM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KBOJFONKFKN = ::Il2CppObject* (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetSkillTargetFormationByPos*, const ::MethodInfo*);
    struct Hook_KBOJFONKFKN { static constexpr ::std::uintptr_t rva = 0x176B6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBOJFONKFKN"; using Fn = Fn_KBOJFONKFKN; };
    static ::Il2CppObject* KBOJFONKFKN(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetSkillTargetFormationByPos* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_KBOJFONKFKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetSkillTargetFormationByPos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_KBOJFONKFKN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GAHADFLFOPF = ::Il2CppObject* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_GAHADFLFOPF { static constexpr ::std::uintptr_t rva = 0x176B65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAHADFLFOPF"; using Fn = Fn_GAHADFLFOPF; };
    static ::Il2CppObject* GAHADFLFOPF(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_GAHADFLFOPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_GAHADFLFOPF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HKCMAOOBLLO = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_HKCMAOOBLLO { static constexpr ::std::uintptr_t rva = 0x176B6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCMAOOBLLO"; using Fn = Fn_HKCMAOOBLLO; };
    static ::System::Void HKCMAOOBLLO(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_HKCMAOOBLLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_HKCMAOOBLLO_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HOJKIDIPBMI = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HOJKIDIPBMI { static constexpr ::std::uintptr_t rva = 0x176B7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOJKIDIPBMI"; using Fn = Fn_HOJKIDIPBMI; };
    static ::System::Single HOJKIDIPBMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_HOJKIDIPBMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_HOJKIDIPBMI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BEIAEFEAJFI = ::System::Single (*)(::RPG::GameCore::GameEntity*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_BEIAEFEAJFI { static constexpr ::std::uintptr_t rva = 0x176B7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEIAEFEAJFI"; using Fn = Fn_BEIAEFEAJFI; };
    static ::System::Single BEIAEFEAJFI(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_BEIAEFEAJFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_BEIAEFEAJFI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BHMHHMLKFMF = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BHMHHMLKFMF { static constexpr ::std::uintptr_t rva = 0x176B74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHMHHMLKFMF"; using Fn = Fn_BHMHHMLKFMF; };
    static ::System::Void BHMHHMLKFMF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_BHMHHMLKFMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_BHMHHMLKFMF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PAECLLDBENH = ::System::Void (*)(::Il2CppObject*, ::System::Single, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_PAECLLDBENH { static constexpr ::std::uintptr_t rva = 0x176B7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAECLLDBENH"; using Fn = Fn_PAECLLDBENH; };
    static ::System::Void PAECLLDBENH(::Il2CppObject* a1, ::System::Single a2, ::RPG::MVector3 a3, ::RPG::MVector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_PAECLLDBENH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Single, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_PAECLLDBENH_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CJNPAHEJNMP = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_CJNPAHEJNMP { static constexpr ::std::uintptr_t rva = 0x176B7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJNPAHEJNMP"; using Fn = Fn_CJNPAHEJNMP; };
    static ::System::Void CJNPAHEJNMP(::Il2CppObject* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Single a8, ::System::String* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_CJNPAHEJNMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_CJNPAHEJNMP_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_LLLDKPEKJHP = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LLLDKPEKJHP { static constexpr ::std::uintptr_t rva = 0x176B8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLLDKPEKJHP"; using Fn = Fn_LLLDKPEKJHP; };
    static ::System::Void LLLDKPEKJHP(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::RPG::MVector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_LLLDKPEKJHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_LLLDKPEKJHP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OAGJKCIDLFA = ::System::Void (*)(::MHIDMJPLGCK*, const ::MethodInfo*);
    struct Hook_OAGJKCIDLFA { static constexpr ::std::uintptr_t rva = 0x176B8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAGJKCIDLFA"; using Fn = Fn_OAGJKCIDLFA; };
    static ::System::Void OAGJKCIDLFA(::MHIDMJPLGCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_OAGJKCIDLFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MHIDMJPLGCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_OAGJKCIDLFA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HGGCKOHIKGI = ::System::Void (*)(::MHIDMJPLGCK*, const ::MethodInfo*);
    struct Hook_HGGCKOHIKGI { static constexpr ::std::uintptr_t rva = 0x176B9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGGCKOHIKGI"; using Fn = Fn_HGGCKOHIKGI; };
    static ::System::Void HGGCKOHIKGI(::MHIDMJPLGCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_HGGCKOHIKGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MHIDMJPLGCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_HGGCKOHIKGI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GINHPBKBPIM = ::System::Void (*)(::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_GINHPBKBPIM { static constexpr ::std::uintptr_t rva = 0x176B9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GINHPBKBPIM"; using Fn = Fn_GINHPBKBPIM; };
    static ::System::Void GINHPBKBPIM(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::TeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_GINHPBKBPIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_GINHPBKBPIM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HEEGBDKFHLH = ::System::Int32 (*)(::System::Boolean, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_HEEGBDKFHLH { static constexpr ::std::uintptr_t rva = 0x176B9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEEGBDKFHLH"; using Fn = Fn_HEEGBDKFHLH; };
    static ::System::Int32 HEEGBDKFHLH(::System::Boolean a1, ::RPG::GameCore::TeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_HEEGBDKFHLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Boolean, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_HEEGBDKFHLH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GPLMLHAPPNM = ::System::UInt32 (*)(::RPG::GameCore::BattleInstance*, const ::MethodInfo*);
    struct Hook_GPLMLHAPPNM { static constexpr ::std::uintptr_t rva = 0x176B9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLMLHAPPNM"; using Fn = Fn_GPLMLHAPPNM; };
    static ::System::UInt32 GPLMLHAPPNM(::RPG::GameCore::BattleInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_GPLMLHAPPNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::BattleInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_GPLMLHAPPNM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HEEGBDKFHLH_2 = ::System::Int32 (*)(::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_HEEGBDKFHLH_2 { static constexpr ::std::uintptr_t rva = 0x176B9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEEGBDKFHLH"; using Fn = Fn_HEEGBDKFHLH_2; };
    static ::System::Int32 HEEGBDKFHLH_2(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_HEEGBDKFHLH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_HEEGBDKFHLH_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BABPNPJGDHP) == 0x10, "BABPNPJGDHP size mismatch");
UNITYSDK_DIAG_POP
