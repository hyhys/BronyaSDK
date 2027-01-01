#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF530CB0)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_INOFJMLIHJF_OFFSET UNITYSDK_OFFSET(0xF52E9D0)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_FLAAEFOHMLK_OFFSET UNITYSDK_OFFSET(0xF52ED40)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_PDMLENAPBAB_OFFSET UNITYSDK_OFFSET(0xF530220)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_NFBOGNPLDLK_OFFSET UNITYSDK_OFFSET(0xF530260)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_CFOLDBMKLED_OFFSET UNITYSDK_OFFSET(0xF5302A0)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_LJFKFOOGKNI_OFFSET UNITYSDK_OFFSET(0xF5302E0)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_HBFELCFGHFL_OFFSET UNITYSDK_OFFSET(0xF530320)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF530360)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF5303C0)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF530910)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF5309B0)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xF530A10)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xF530B50)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xF530BB0)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xF530C10)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xF530C50)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xF52ED00)

namespace RPG::Client {
namespace offsets {
struct StageHarmonyEmotionOperatorBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74154u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Hash = 0x38u;
    static constexpr ::std::size_t kField_LocalTimer = 0x3Cu;
    static constexpr ::std::size_t kField_Progress = 0x40u;
    static constexpr ::std::size_t kField_DistancetoTaget = 0x44u;
    static constexpr ::std::size_t kField_PlayerPos = 0x48u;
    static constexpr ::std::size_t kField_ReferencePos = 0x54u;
    static constexpr ::std::size_t kField_isAscending = 0x60u;
    static constexpr ::std::size_t kField_inTriggerRange = 0x61u;
    static constexpr ::std::size_t kField_ProgressingLast = 0x64u;
    static constexpr ::std::size_t kField_ProgressingCurrent = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF530CB0u;
    static constexpr ::std::uintptr_t kRva_INOFJMLIHJF = 0xF52E9D0u;
    static constexpr ::std::uintptr_t kRva_FLAAEFOHMLK = 0xF52ED40u;
    static constexpr ::std::uintptr_t kRva_PDMLENAPBAB = 0xF530220u;
    static constexpr ::std::uintptr_t kRva_NFBOGNPLDLK = 0xF530260u;
    static constexpr ::std::uintptr_t kRva_CFOLDBMKLED = 0xF5302A0u;
    static constexpr ::std::uintptr_t kRva_LJFKFOOGKNI = 0xF5302E0u;
    static constexpr ::std::uintptr_t kRva_HBFELCFGHFL = 0xF530320u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF530360u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF5303C0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF530910u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF5309B0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF530A10u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xF530B50u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xF530BB0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xF530C10u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xF530C50u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xF52ED00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyEmotionOperatorBehavior_TypeDefinitionIndex = 74154u;
#pragma pack(push, 1)
class StageHarmonyEmotionOperatorBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using TransformOperator = ::RPG::Client::StageHarmonyEmotionOperatorBehavior__TransformOperator;
    ::System::Int32 Hash; // 0x38
    ::System::Single LocalTimer; // 0x3C
    ::System::Single Progress; // 0x40
    ::System::Single DistancetoTaget; // 0x44
    ::UnityEngine::Vector3 PlayerPos; // 0x48
    ::UnityEngine::Vector3 ReferencePos; // 0x54
    ::System::Boolean isAscending; // 0x60
    ::System::Boolean inTriggerRange; // 0x61
    ::std::uint8_t _pad_0x62[0x2];
    ::System::Single ProgressingLast; // 0x64
    ::System::Single ProgressingCurrent; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF530CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INOFJMLIHJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INOFJMLIHJF { static constexpr ::std::uintptr_t rva = 0xF52E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INOFJMLIHJF"; using Fn = Fn_INOFJMLIHJF; };
    ::System::Void INOFJMLIHJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_INOFJMLIHJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_INOFJMLIHJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLAAEFOHMLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLAAEFOHMLK { static constexpr ::std::uintptr_t rva = 0xF52ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLAAEFOHMLK"; using Fn = Fn_FLAAEFOHMLK; };
    ::System::Void FLAAEFOHMLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_FLAAEFOHMLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_FLAAEFOHMLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDMLENAPBAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDMLENAPBAB { static constexpr ::std::uintptr_t rva = 0xF530220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDMLENAPBAB"; using Fn = Fn_PDMLENAPBAB; };
    ::System::Void PDMLENAPBAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_PDMLENAPBAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_PDMLENAPBAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFBOGNPLDLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFBOGNPLDLK { static constexpr ::std::uintptr_t rva = 0xF530260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFBOGNPLDLK"; using Fn = Fn_NFBOGNPLDLK; };
    ::System::Void NFBOGNPLDLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_NFBOGNPLDLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_NFBOGNPLDLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFOLDBMKLED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFOLDBMKLED { static constexpr ::std::uintptr_t rva = 0xF5302A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFOLDBMKLED"; using Fn = Fn_CFOLDBMKLED; };
    ::System::Void CFOLDBMKLED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_CFOLDBMKLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_CFOLDBMKLED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJFKFOOGKNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJFKFOOGKNI { static constexpr ::std::uintptr_t rva = 0xF5302E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJFKFOOGKNI"; using Fn = Fn_LJFKFOOGKNI; };
    ::System::Void LJFKFOOGKNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_LJFKFOOGKNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_LJFKFOOGKNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBFELCFGHFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBFELCFGHFL { static constexpr ::std::uintptr_t rva = 0xF530320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBFELCFGHFL"; using Fn = Fn_HBFELCFGHFL; };
    ::System::Void HBFELCFGHFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_HBFELCFGHFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_HBFELCFGHFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF530360u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF5303C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF530910u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF5309B0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF530A10u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xF530B50u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xF530BB0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xF530C10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xF530C50u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::StageHarmonyEmotionOperatorMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xF52ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::StageHarmonyEmotionOperatorMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StageHarmonyEmotionOperatorMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyEmotionOperatorBehavior) == 0x70, "StageHarmonyEmotionOperatorBehavior size mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior, Hash) == 0x38, "StageHarmonyEmotionOperatorBehavior.Hash offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior, LocalTimer) == 0x3C, "StageHarmonyEmotionOperatorBehavior.LocalTimer offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior, Progress) == 0x40, "StageHarmonyEmotionOperatorBehavior.Progress offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior, DistancetoTaget) == 0x44, "StageHarmonyEmotionOperatorBehavior.DistancetoTaget offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior, PlayerPos) == 0x48, "StageHarmonyEmotionOperatorBehavior.PlayerPos offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior, ReferencePos) == 0x54, "StageHarmonyEmotionOperatorBehavior.ReferencePos offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior, isAscending) == 0x60, "StageHarmonyEmotionOperatorBehavior.isAscending offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior, inTriggerRange) == 0x61, "StageHarmonyEmotionOperatorBehavior.inTriggerRange offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior, ProgressingLast) == 0x64, "StageHarmonyEmotionOperatorBehavior.ProgressingLast offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior, ProgressingCurrent) == 0x68, "StageHarmonyEmotionOperatorBehavior.ProgressingCurrent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
