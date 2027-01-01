#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TaskState.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HGLDNPONBAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1776CB80)
#define HGLDNPONBAM_EBMFGNFFIEA_OFFSET UNITYSDK_OFFSET(0x17769E30)
#define HGLDNPONBAM_KPPJNIEKPFK_OFFSET UNITYSDK_OFFSET(0x1776A270)
#define HGLDNPONBAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1776B2F0)
#define HGLDNPONBAM_TICK_OFFSET UNITYSDK_OFFSET(0x1776B340)
#define HGLDNPONBAM_NEALCIOGMLP_OFFSET UNITYSDK_OFFSET(0x1776B560)
#define HGLDNPONBAM_PHIIIIEBGNG_OFFSET UNITYSDK_OFFSET(0x1776B750)
#define HGLDNPONBAM_OEGLCDPHMOB_OFFSET UNITYSDK_OFFSET(0x1776BAC0)
#define HGLDNPONBAM_IHCFFNABEMK_OFFSET UNITYSDK_OFFSET(0x1776BC90)
#define HGLDNPONBAM_HHPFNDFBJLP_OFFSET UNITYSDK_OFFSET(0x1776C030)
#define HGLDNPONBAM_HAIEJENPAMD_OFFSET UNITYSDK_OFFSET(0x1776C140)
#define HGLDNPONBAM_IMALICBFKKC_OFFSET UNITYSDK_OFFSET(0x1776C1C0)
#define HGLDNPONBAM_JFKEBDJDJDK_OFFSET UNITYSDK_OFFSET(0x1776B3A0)
#define HGLDNPONBAM_NHLKEALIKKE_OFFSET UNITYSDK_OFFSET(0x1776C360)
#define HGLDNPONBAM_JODBHOFJNOF_OFFSET UNITYSDK_OFFSET(0x1776B8F0)
#define HGLDNPONBAM_AGJKJJFJKOI_OFFSET UNITYSDK_OFFSET(0x1776A8E0)
#define HGLDNPONBAM_CHNGBCDOEIG_OFFSET UNITYSDK_OFFSET(0x1776B950)
#define HGLDNPONBAM_IMNPLMHDHOA_OFFSET UNITYSDK_OFFSET(0x1776B9F0)
#define HGLDNPONBAM_CJOGBLCLPLP_OFFSET UNITYSDK_OFFSET(0x1776AEC0)
#define HGLDNPONBAM_IALDEDGPBAL_OFFSET UNITYSDK_OFFSET(0x1776C510)
#define HGLDNPONBAM_CCPIHJFNMEL_OFFSET UNITYSDK_OFFSET(0x1776C630)
#define HGLDNPONBAM_OMPFMLGFNPI_OFFSET UNITYSDK_OFFSET(0x1776BDB0)
#define HGLDNPONBAM_MEOOALCMFNA_OFFSET UNITYSDK_OFFSET(0x1776CA70)
#define HGLDNPONBAM_GET_SCEPTERID_OFFSET UNITYSDK_OFFSET(0x1776CAD0)
#define HGLDNPONBAM_SET_SCEPTERID_OFFSET UNITYSDK_OFFSET(0x1776CAE0)
#define HGLDNPONBAM_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1776CAF0)
#define HGLDNPONBAM_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1776CB00)
#define HGLDNPONBAM_GET_SCEPTERROW_OFFSET UNITYSDK_OFFSET(0x1776CB10)
#define HGLDNPONBAM_SET_SCEPTERROW_OFFSET UNITYSDK_OFFSET(0x1776CB20)
#define HGLDNPONBAM_GET_SCEPTERSTATE_OFFSET UNITYSDK_OFFSET(0x1776CB30)
#define HGLDNPONBAM_SET_SCEPTERSTATE_OFFSET UNITYSDK_OFFSET(0x1776CB40)
#define HGLDNPONBAM_GET_ACTIVEUNITTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x1776CB50)
#define HGLDNPONBAM_SET_ACTIVEUNITTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x1776CB60)
#define HGLDNPONBAM_FDIJNKBNLIE_OFFSET UNITYSDK_OFFSET(0x1776CB70)

namespace offsets {
struct HGLDNPONBAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60021u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POLIHAMFHCI = 0x18u;
    static constexpr ::std::size_t kField_OLPKAFKGJLC = 0x20u;
    static constexpr ::std::size_t kField_JJLDMANFGFG = 0x28u;
    static constexpr ::std::size_t kField_m_ScepterRow_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_KHFBEGBEDAN = 0x38u;
    static constexpr ::std::size_t kField_KGLOIHNOFCM = 0x40u;
    static constexpr ::std::size_t kField_m_ScepterID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_OICPIBMDKDA = 0x4Cu;
    static constexpr ::std::size_t kField_m_ActiveUnitTriggerCount_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ScepterState_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x58u;
    static constexpr ::std::uint32_t kStatic_NILMNDJNOAA = 0x692A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1776CB80u;
    static constexpr ::std::uintptr_t kRva_EBMFGNFFIEA = 0x17769E30u;
    static constexpr ::std::uintptr_t kRva_KPPJNIEKPFK = 0x1776A270u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1776B2F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1776B340u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_NEALCIOGMLP = 0x1776B560u;
    static constexpr ::std::uintptr_t kRva_PHIIIIEBGNG = 0x1776B750u;
    static constexpr ::std::uintptr_t kRva_OEGLCDPHMOB = 0x1776BAC0u;
    static constexpr ::std::uintptr_t kRva_IHCFFNABEMK = 0x1776BC90u;
    static constexpr ::std::uintptr_t kRva_HHPFNDFBJLP = 0x1776C030u;
    static constexpr ::std::uintptr_t kRva_HAIEJENPAMD = 0x1776C140u;
    static constexpr ::std::uintptr_t kRva_IMALICBFKKC = 0x1776C1C0u;
    static constexpr ::std::uintptr_t kRva_JFKEBDJDJDK = 0x1776B3A0u;
    static constexpr ::std::uintptr_t kRva_NHLKEALIKKE = 0x1776C360u;
    static constexpr ::std::uintptr_t kRva_JODBHOFJNOF = 0x1776B8F0u;
    static constexpr ::std::uintptr_t kRva_AGJKJJFJKOI = 0x1776A8E0u;
    static constexpr ::std::uintptr_t kRva_CHNGBCDOEIG = 0x1776B950u;
    static constexpr ::std::uintptr_t kRva_IMNPLMHDHOA = 0x1776B9F0u;
    static constexpr ::std::uintptr_t kRva_CJOGBLCLPLP = 0x1776AEC0u;
    static constexpr ::std::uintptr_t kRva_IALDEDGPBAL = 0x1776C510u;
    static constexpr ::std::uintptr_t kRva_CCPIHJFNMEL = 0x1776C630u;
    static constexpr ::std::uintptr_t kRva_OMPFMLGFNPI = 0x1776BDB0u;
    static constexpr ::std::uintptr_t kRva_MEOOALCMFNA = 0x1776CA70u;
    static constexpr ::std::uintptr_t kRva_get_ScepterID = 0x1776CAD0u;
    static constexpr ::std::uintptr_t kRva_set_ScepterID = 0x1776CAE0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x1776CAF0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x1776CB00u;
    static constexpr ::std::uintptr_t kRva_get_ScepterRow = 0x1776CB10u;
    static constexpr ::std::uintptr_t kRva_set_ScepterRow = 0x1776CB20u;
    static constexpr ::std::uintptr_t kRva_get_ScepterState = 0x1776CB30u;
    static constexpr ::std::uintptr_t kRva_set_ScepterState = 0x1776CB40u;
    static constexpr ::std::uintptr_t kRva_get_ActiveUnitTriggerCount = 0x1776CB50u;
    static constexpr ::std::uintptr_t kRva_set_ActiveUnitTriggerCount = 0x1776CB60u;
    static constexpr ::std::uintptr_t kRva_FDIJNKBNLIE = 0x1776CB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGLDNPONBAM_TypeDefinitionIndex = 60021u;
#pragma pack(push, 1)
class HGLDNPONBAM : public ::RPG::GameCore::GameComponentBase {
public:
    using ODDFNKKFDKJ = ::HGLDNPONBAM__ODDFNKKFDKJ;
    ::RPG::GameCore::TurnBasedAbilityComponent* POLIHAMFHCI; // 0x18
    ::HGLDNPONBAM__ODDFNKKFDKJ* OLPKAFKGJLC; // 0x20
    ::FODPNNIJCJI* JJLDMANFGFG; // 0x28
    ::RPG::GameCore::RogueMagicScepterRow* m_ScepterRow_k_u_BackingField; // 0x30
    ::Il2CppArray<::HGLDNPONBAM__ODDFNKKFDKJ*>* KHFBEGBEDAN; // 0x38
    ::Il2CppArray<::GKMKOMHLGDC*>* KGLOIHNOFCM; // 0x40
    ::System::UInt32 m_ScepterID_k_u_BackingField; // 0x48
    ::System::Boolean OICPIBMDKDA; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::UInt32 m_ActiveUnitTriggerCount_k_u_BackingField; // 0x50
    ::RPG::GameCore::TaskState m_ScepterState_k_u_BackingField; // 0x54
    ::System::UInt32 m_Level_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::BattleRogueMagicData__Scepter** StaticGet_NILMNDJNOAA() noexcept {
        return reinterpret_cast<::RPG::GameCore::BattleRogueMagicData__Scepter**>(::Il2CppClass::GetStaticFieldFromIndex(HGLDNPONBAM_TypeDefinitionIndex, 0x692A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1776CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBMFGNFFIEA = ::System::Void (*)(void*, ::RPG::GameCore::BattleRogueMagicData__Scepter*, const ::MethodInfo*);
    struct Hook_EBMFGNFFIEA { static constexpr ::std::uintptr_t rva = 0x17769E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBMFGNFFIEA"; using Fn = Fn_EBMFGNFFIEA; };
    ::System::Void EBMFGNFFIEA(::RPG::GameCore::BattleRogueMagicData__Scepter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_EBMFGNFFIEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleRogueMagicData__Scepter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_EBMFGNFFIEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPPJNIEKPFK = ::System::Void (*)(void*, ::RPG::GameCore::BattleRogueMagicData__Scepter*, const ::MethodInfo*);
    struct Hook_KPPJNIEKPFK { static constexpr ::std::uintptr_t rva = 0x1776A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPPJNIEKPFK"; using Fn = Fn_KPPJNIEKPFK; };
    ::System::Void KPPJNIEKPFK(::RPG::GameCore::BattleRogueMagicData__Scepter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_KPPJNIEKPFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleRogueMagicData__Scepter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_KPPJNIEKPFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1776B2F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1776B340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NEALCIOGMLP = ::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*);
    struct Hook_NEALCIOGMLP { static constexpr ::std::uintptr_t rva = 0x1776B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEALCIOGMLP"; using Fn = Fn_NEALCIOGMLP; };
    ::RPG::GameCore::TaskState NEALCIOGMLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_NEALCIOGMLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_NEALCIOGMLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHIIIIEBGNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHIIIIEBGNG { static constexpr ::std::uintptr_t rva = 0x1776B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHIIIIEBGNG"; using Fn = Fn_PHIIIIEBGNG; };
    ::System::Void PHIIIIEBGNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_PHIIIIEBGNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_PHIIIIEBGNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OEGLCDPHMOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEGLCDPHMOB { static constexpr ::std::uintptr_t rva = 0x1776BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEGLCDPHMOB"; using Fn = Fn_OEGLCDPHMOB; };
    ::System::Void OEGLCDPHMOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_OEGLCDPHMOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_OEGLCDPHMOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHCFFNABEMK = ::System::Int32 (*)(void*, ::RPG::GameCore::RogueMagicScepterPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_IHCFFNABEMK { static constexpr ::std::uintptr_t rva = 0x1776BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHCFFNABEMK"; using Fn = Fn_IHCFFNABEMK; };
    ::System::Int32 IHCFFNABEMK(::RPG::GameCore::RogueMagicScepterPropertyType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_IHCFFNABEMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::RogueMagicScepterPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_IHCFFNABEMK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHPFNDFBJLP = ::System::Void (*)(void*, ::RPG::GameCore::RogueMagicScepterPropertyType, ::System::Int32, const ::MethodInfo*);
    struct Hook_HHPFNDFBJLP { static constexpr ::std::uintptr_t rva = 0x1776C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHPFNDFBJLP"; using Fn = Fn_HHPFNDFBJLP; };
    ::System::Void HHPFNDFBJLP(::RPG::GameCore::RogueMagicScepterPropertyType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_HHPFNDFBJLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMagicScepterPropertyType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_HHPFNDFBJLP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HAIEJENPAMD = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RogueMagicScepterPropertyType, const ::MethodInfo*);
    struct Hook_HAIEJENPAMD { static constexpr ::std::uintptr_t rva = 0x1776C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIEJENPAMD"; using Fn = Fn_HAIEJENPAMD; };
    ::RPG::GameCore::FixPoint HAIEJENPAMD(::RPG::GameCore::RogueMagicScepterPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_HAIEJENPAMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RogueMagicScepterPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_HAIEJENPAMD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMALICBFKKC = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RogueMagicUnitCounterType, const ::MethodInfo*);
    struct Hook_IMALICBFKKC { static constexpr ::std::uintptr_t rva = 0x1776C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMALICBFKKC"; using Fn = Fn_IMALICBFKKC; };
    ::RPG::GameCore::FixPoint IMALICBFKKC(::RPG::GameCore::RogueMagicUnitCounterType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_IMALICBFKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RogueMagicUnitCounterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_IMALICBFKKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFKEBDJDJDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFKEBDJDJDK { static constexpr ::std::uintptr_t rva = 0x1776B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFKEBDJDJDK"; using Fn = Fn_JFKEBDJDJDK; };
    ::System::Void JFKEBDJDJDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_JFKEBDJDJDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_JFKEBDJDJDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHLKEALIKKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHLKEALIKKE { static constexpr ::std::uintptr_t rva = 0x1776C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHLKEALIKKE"; using Fn = Fn_NHLKEALIKKE; };
    ::System::Void NHLKEALIKKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_NHLKEALIKKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_NHLKEALIKKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JODBHOFJNOF = ::System::Boolean (*)(void*, ::HGLDNPONBAM__ODDFNKKFDKJ*, const ::MethodInfo*);
    struct Hook_JODBHOFJNOF { static constexpr ::std::uintptr_t rva = 0x1776B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JODBHOFJNOF"; using Fn = Fn_JODBHOFJNOF; };
    ::System::Boolean JODBHOFJNOF(::HGLDNPONBAM__ODDFNKKFDKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_JODBHOFJNOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGLDNPONBAM__ODDFNKKFDKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_JODBHOFJNOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGJKJJFJKOI = ::System::Void (*)(void*, ::HGLDNPONBAM__ODDFNKKFDKJ*, const ::MethodInfo*);
    struct Hook_AGJKJJFJKOI { static constexpr ::std::uintptr_t rva = 0x1776A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGJKJJFJKOI"; using Fn = Fn_AGJKJJFJKOI; };
    ::System::Void AGJKJJFJKOI(::HGLDNPONBAM__ODDFNKKFDKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_AGJKJJFJKOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGLDNPONBAM__ODDFNKKFDKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_AGJKJJFJKOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHNGBCDOEIG = ::System::Void (*)(void*, ::HGLDNPONBAM__ODDFNKKFDKJ*, const ::MethodInfo*);
    struct Hook_CHNGBCDOEIG { static constexpr ::std::uintptr_t rva = 0x1776B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHNGBCDOEIG"; using Fn = Fn_CHNGBCDOEIG; };
    ::System::Void CHNGBCDOEIG(::HGLDNPONBAM__ODDFNKKFDKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_CHNGBCDOEIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGLDNPONBAM__ODDFNKKFDKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_CHNGBCDOEIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMNPLMHDHOA = ::System::Void (*)(void*, ::HGLDNPONBAM__ODDFNKKFDKJ*, const ::MethodInfo*);
    struct Hook_IMNPLMHDHOA { static constexpr ::std::uintptr_t rva = 0x1776B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMNPLMHDHOA"; using Fn = Fn_IMNPLMHDHOA; };
    ::System::Void IMNPLMHDHOA(::HGLDNPONBAM__ODDFNKKFDKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_IMNPLMHDHOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGLDNPONBAM__ODDFNKKFDKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_IMNPLMHDHOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJOGBLCLPLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJOGBLCLPLP { static constexpr ::std::uintptr_t rva = 0x1776AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJOGBLCLPLP"; using Fn = Fn_CJOGBLCLPLP; };
    ::System::Void CJOGBLCLPLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_CJOGBLCLPLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_CJOGBLCLPLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IALDEDGPBAL = ::System::Void (*)(void*, ::RPG::GameCore::RogueMagicScepterPropertyType, ::RPG::GameCore::PropertyStacking, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_IALDEDGPBAL { static constexpr ::std::uintptr_t rva = 0x1776C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IALDEDGPBAL"; using Fn = Fn_IALDEDGPBAL; };
    ::System::Void IALDEDGPBAL(::RPG::GameCore::RogueMagicScepterPropertyType a1, ::RPG::GameCore::PropertyStacking a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixPoint a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_IALDEDGPBAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMagicScepterPropertyType, ::RPG::GameCore::PropertyStacking, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_IALDEDGPBAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CCPIHJFNMEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCPIHJFNMEL { static constexpr ::std::uintptr_t rva = 0x1776C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCPIHJFNMEL"; using Fn = Fn_CCPIHJFNMEL; };
    ::System::Void CCPIHJFNMEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_CCPIHJFNMEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_CCPIHJFNMEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMPFMLGFNPI = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_OMPFMLGFNPI { static constexpr ::std::uintptr_t rva = 0x1776BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMPFMLGFNPI"; using Fn = Fn_OMPFMLGFNPI; };
    ::RPG::GameCore::FixPoint OMPFMLGFNPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_OMPFMLGFNPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_OMPFMLGFNPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEOOALCMFNA = ::System::Boolean (*)(void*, ::RPG::GameCore::RogueMagicScepterPropertyType, const ::MethodInfo*);
    struct Hook_MEOOALCMFNA { static constexpr ::std::uintptr_t rva = 0x1776CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEOOALCMFNA"; using Fn = Fn_MEOOALCMFNA; };
    ::System::Boolean MEOOALCMFNA(::RPG::GameCore::RogueMagicScepterPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_MEOOALCMFNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RogueMagicScepterPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_MEOOALCMFNA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScepterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScepterID { static constexpr ::std::uintptr_t rva = 0x1776CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScepterID"; using Fn = Fn_get_ScepterID; };
    ::System::UInt32 get_ScepterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_GET_SCEPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_GET_SCEPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScepterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ScepterID { static constexpr ::std::uintptr_t rva = 0x1776CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScepterID"; using Fn = Fn_set_ScepterID; };
    ::System::Void set_ScepterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_SET_SCEPTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_SET_SCEPTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x1776CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x1776CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScepterRow = ::RPG::GameCore::RogueMagicScepterRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScepterRow { static constexpr ::std::uintptr_t rva = 0x1776CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScepterRow"; using Fn = Fn_get_ScepterRow; };
    ::RPG::GameCore::RogueMagicScepterRow* get_ScepterRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_GET_SCEPTERROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicScepterRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_GET_SCEPTERROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScepterRow = ::System::Void (*)(void*, ::RPG::GameCore::RogueMagicScepterRow*, const ::MethodInfo*);
    struct Hook_set_ScepterRow { static constexpr ::std::uintptr_t rva = 0x1776CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScepterRow"; using Fn = Fn_set_ScepterRow; };
    ::System::Void set_ScepterRow(::RPG::GameCore::RogueMagicScepterRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_SET_SCEPTERROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMagicScepterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_SET_SCEPTERROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScepterState = ::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScepterState { static constexpr ::std::uintptr_t rva = 0x1776CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScepterState"; using Fn = Fn_get_ScepterState; };
    ::RPG::GameCore::TaskState get_ScepterState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_GET_SCEPTERSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_GET_SCEPTERSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScepterState = ::System::Void (*)(void*, ::RPG::GameCore::TaskState, const ::MethodInfo*);
    struct Hook_set_ScepterState { static constexpr ::std::uintptr_t rva = 0x1776CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScepterState"; using Fn = Fn_set_ScepterState; };
    ::System::Void set_ScepterState(::RPG::GameCore::TaskState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_SET_SCEPTERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_SET_SCEPTERSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveUnitTriggerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveUnitTriggerCount { static constexpr ::std::uintptr_t rva = 0x1776CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveUnitTriggerCount"; using Fn = Fn_get_ActiveUnitTriggerCount; };
    ::System::UInt32 get_ActiveUnitTriggerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_GET_ACTIVEUNITTRIGGERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_GET_ACTIVEUNITTRIGGERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveUnitTriggerCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActiveUnitTriggerCount { static constexpr ::std::uintptr_t rva = 0x1776CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveUnitTriggerCount"; using Fn = Fn_set_ActiveUnitTriggerCount; };
    ::System::Void set_ActiveUnitTriggerCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_SET_ACTIVEUNITTRIGGERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_SET_ACTIVEUNITTRIGGERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDIJNKBNLIE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FDIJNKBNLIE { static constexpr ::std::uintptr_t rva = 0x1776CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDIJNKBNLIE"; using Fn = Fn_FDIJNKBNLIE; };
    ::System::Boolean FDIJNKBNLIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_FDIJNKBNLIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_FDIJNKBNLIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGLDNPONBAM) == 0x60, "HGLDNPONBAM size mismatch");
static_assert(offsetof(HGLDNPONBAM, POLIHAMFHCI) == 0x18, "HGLDNPONBAM.POLIHAMFHCI offset mismatch");
static_assert(offsetof(HGLDNPONBAM, OLPKAFKGJLC) == 0x20, "HGLDNPONBAM.OLPKAFKGJLC offset mismatch");
static_assert(offsetof(HGLDNPONBAM, JJLDMANFGFG) == 0x28, "HGLDNPONBAM.JJLDMANFGFG offset mismatch");
static_assert(offsetof(HGLDNPONBAM, m_ScepterRow_k_u_BackingField) == 0x30, "HGLDNPONBAM.m_ScepterRow_k_u_BackingField offset mismatch");
static_assert(offsetof(HGLDNPONBAM, KHFBEGBEDAN) == 0x38, "HGLDNPONBAM.KHFBEGBEDAN offset mismatch");
static_assert(offsetof(HGLDNPONBAM, KGLOIHNOFCM) == 0x40, "HGLDNPONBAM.KGLOIHNOFCM offset mismatch");
static_assert(offsetof(HGLDNPONBAM, m_ScepterID_k_u_BackingField) == 0x48, "HGLDNPONBAM.m_ScepterID_k_u_BackingField offset mismatch");
static_assert(offsetof(HGLDNPONBAM, OICPIBMDKDA) == 0x4C, "HGLDNPONBAM.OICPIBMDKDA offset mismatch");
static_assert(offsetof(HGLDNPONBAM, m_ActiveUnitTriggerCount_k_u_BackingField) == 0x50, "HGLDNPONBAM.m_ActiveUnitTriggerCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HGLDNPONBAM, m_ScepterState_k_u_BackingField) == 0x54, "HGLDNPONBAM.m_ScepterState_k_u_BackingField offset mismatch");
static_assert(offsetof(HGLDNPONBAM, m_Level_k_u_BackingField) == 0x58, "HGLDNPONBAM.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
