#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNALBIEDNLH.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JELEKBEBMJL_CTOR_OFFSET UNITYSDK_OFFSET(0xC06BD50)
#define JELEKBEBMJL_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC06BDE0)
#define JELEKBEBMJL_IINDJFFOANG_OFFSET UNITYSDK_OFFSET(0xC06C430)
#define JELEKBEBMJL_JEJHHIFCOAE_OFFSET UNITYSDK_OFFSET(0xC06C940)
#define JELEKBEBMJL_PEOMHKPEBLJ_OFFSET UNITYSDK_OFFSET(0xC06C670)
#define JELEKBEBMJL_AKFHNEKKOHN_OFFSET UNITYSDK_OFFSET(0xC06CEC0)
#define JELEKBEBMJL_GHLAOLDJGJP_OFFSET UNITYSDK_OFFSET(0xC06D130)
#define JELEKBEBMJL_KMCBMMDJPHO_OFFSET UNITYSDK_OFFSET(0xC06D4D0)
#define JELEKBEBMJL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC06D940)
#define JELEKBEBMJL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC06D9D0)

namespace offsets {
struct JELEKBEBMJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82231u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOHAHONHMIE = 0x28u;
    static constexpr ::std::size_t kField_AFALCNGOHLE = 0x30u;
    static constexpr ::std::size_t kField_DDIJCCOBNLH = 0x38u;
    static constexpr ::std::size_t kField_IIEPLNBHPDM = 0x40u;
    static constexpr ::std::size_t kField_MJGCMOMLOAC = 0x48u;
    static constexpr ::std::size_t kField_CIAJDNHFBKN = 0x54u;
    static constexpr ::std::size_t kField_CIGDGLCHDEH = 0x58u;
    static constexpr ::std::size_t kField_IHNHOLJCGOB = 0x64u;
    static constexpr ::std::size_t kField_IGLOIJCGKPC = 0x68u;
    static constexpr ::std::size_t kField_HBANLBGKNKP = 0x78u;
    static constexpr ::std::size_t kField_CGNHJCHPPKH = 0x80u;
    static constexpr ::std::size_t kField_KLAPGHNKPIP = 0x88u;
    static constexpr ::std::size_t kField_PBALABFMGND = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC06BD50u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC06BDE0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_IINDJFFOANG = 0xC06C430u;
    static constexpr ::std::uintptr_t kRva_JEJHHIFCOAE = 0xC06C940u;
    static constexpr ::std::uintptr_t kRva_PEOMHKPEBLJ = 0xC06C670u;
    static constexpr ::std::uintptr_t kRva_AKFHNEKKOHN = 0xC06CEC0u;
    static constexpr ::std::uintptr_t kRva_GHLAOLDJGJP = 0xC06D130u;
    static constexpr ::std::uintptr_t kRva_KMCBMMDJPHO = 0xC06D4D0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC06D940u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC06D9D0u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JELEKBEBMJL_TypeDefinitionIndex = 82231u;
#pragma pack(push, 1)
class JELEKBEBMJL : public ::JNALBIEDNLH {
public:
    using u_u_c_u_DisplayClass16_0 = ::JELEKBEBMJL__u_u_c_u_DisplayClass16_0;
    ::DKEFAMNAFAK* NOHAHONHMIE; // 0x28
    ::RPG::Client::ChenLingBattleTeamSnapshot* AFALCNGOHLE; // 0x30
    ::PNFAENKDBIJ* DDIJCCOBNLH; // 0x38
    ::RPG::GameCore::ChenLingBattleAbility_Split* IIEPLNBHPDM; // 0x40
    ::UnityEngine::Vector3 MJGCMOMLOAC; // 0x48
    ::System::Int32 CIAJDNHFBKN; // 0x54
    ::UnityEngine::Vector3 CIGDGLCHDEH; // 0x58
    ::System::Single IHNHOLJCGOB; // 0x64
    ::UnityEngine::Quaternion IGLOIJCGKPC; // 0x68
    ::System::Single HBANLBGKNKP; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::GameCore::FixPoint CGNHJCHPPKH; // 0x80
    ::System::Single KLAPGHNKPIP; // 0x88
    ::System::Boolean PBALABFMGND; // 0x8C
    ::std::uint8_t _tail_pad_0x8D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC06BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* a1, ::CIIKBJFOKHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELEKBEBMJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELEKBEBMJL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC06BDE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELEKBEBMJL_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELEKBEBMJL_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IINDJFFOANG = ::ALMFLCJCHKP* (*)(void*, const ::MethodInfo*);
    struct Hook_IINDJFFOANG { static constexpr ::std::uintptr_t rva = 0xC06C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IINDJFFOANG"; using Fn = Fn_IINDJFFOANG; };
    ::ALMFLCJCHKP* IINDJFFOANG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELEKBEBMJL_IINDJFFOANG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELEKBEBMJL_IINDJFFOANG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEJHHIFCOAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEJHHIFCOAE { static constexpr ::std::uintptr_t rva = 0xC06C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJHHIFCOAE"; using Fn = Fn_JEJHHIFCOAE; };
    ::System::Void JEJHHIFCOAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELEKBEBMJL_JEJHHIFCOAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELEKBEBMJL_JEJHHIFCOAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEOMHKPEBLJ = ::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_PEOMHKPEBLJ { static constexpr ::std::uintptr_t rva = 0xC06C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEOMHKPEBLJ"; using Fn = Fn_PEOMHKPEBLJ; };
    ::UnityEngine::Vector3 PEOMHKPEBLJ(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELEKBEBMJL_PEOMHKPEBLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELEKBEBMJL_PEOMHKPEBLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKFHNEKKOHN = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AKFHNEKKOHN { static constexpr ::std::uintptr_t rva = 0xC06CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKFHNEKKOHN"; using Fn = Fn_AKFHNEKKOHN; };
    ::Il2CppList<::UnityEngine::Vector3>* AKFHNEKKOHN(::UnityEngine::Vector3 a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELEKBEBMJL_AKFHNEKKOHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELEKBEBMJL_AKFHNEKKOHN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GHLAOLDJGJP = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GHLAOLDJGJP { static constexpr ::std::uintptr_t rva = 0xC06D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHLAOLDJGJP"; using Fn = Fn_GHLAOLDJGJP; };
    ::Il2CppList<::UnityEngine::Vector3>* GHLAOLDJGJP(::UnityEngine::Vector3 a1, ::System::Int32 a2, ::System::Single a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELEKBEBMJL_GHLAOLDJGJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELEKBEBMJL_GHLAOLDJGJP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KMCBMMDJPHO = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KMCBMMDJPHO { static constexpr ::std::uintptr_t rva = 0xC06D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMCBMMDJPHO"; using Fn = Fn_KMCBMMDJPHO; };
    ::Il2CppList<::UnityEngine::Vector3>* KMCBMMDJPHO(::UnityEngine::Vector3 a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELEKBEBMJL_KMCBMMDJPHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELEKBEBMJL_KMCBMMDJPHO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC06D940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELEKBEBMJL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELEKBEBMJL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC06D9D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELEKBEBMJL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELEKBEBMJL_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JELEKBEBMJL) == 0x90, "JELEKBEBMJL size mismatch");
static_assert(offsetof(JELEKBEBMJL, NOHAHONHMIE) == 0x28, "JELEKBEBMJL.NOHAHONHMIE offset mismatch");
static_assert(offsetof(JELEKBEBMJL, AFALCNGOHLE) == 0x30, "JELEKBEBMJL.AFALCNGOHLE offset mismatch");
static_assert(offsetof(JELEKBEBMJL, DDIJCCOBNLH) == 0x38, "JELEKBEBMJL.DDIJCCOBNLH offset mismatch");
static_assert(offsetof(JELEKBEBMJL, IIEPLNBHPDM) == 0x40, "JELEKBEBMJL.IIEPLNBHPDM offset mismatch");
static_assert(offsetof(JELEKBEBMJL, MJGCMOMLOAC) == 0x48, "JELEKBEBMJL.MJGCMOMLOAC offset mismatch");
static_assert(offsetof(JELEKBEBMJL, CIAJDNHFBKN) == 0x54, "JELEKBEBMJL.CIAJDNHFBKN offset mismatch");
static_assert(offsetof(JELEKBEBMJL, CIGDGLCHDEH) == 0x58, "JELEKBEBMJL.CIGDGLCHDEH offset mismatch");
static_assert(offsetof(JELEKBEBMJL, IHNHOLJCGOB) == 0x64, "JELEKBEBMJL.IHNHOLJCGOB offset mismatch");
static_assert(offsetof(JELEKBEBMJL, IGLOIJCGKPC) == 0x68, "JELEKBEBMJL.IGLOIJCGKPC offset mismatch");
static_assert(offsetof(JELEKBEBMJL, HBANLBGKNKP) == 0x78, "JELEKBEBMJL.HBANLBGKNKP offset mismatch");
static_assert(offsetof(JELEKBEBMJL, CGNHJCHPPKH) == 0x80, "JELEKBEBMJL.CGNHJCHPPKH offset mismatch");
static_assert(offsetof(JELEKBEBMJL, KLAPGHNKPIP) == 0x88, "JELEKBEBMJL.KLAPGHNKPIP offset mismatch");
static_assert(offsetof(JELEKBEBMJL, PBALABFMGND) == 0x8C, "JELEKBEBMJL.PBALABFMGND offset mismatch");
UNITYSDK_DIAG_POP
