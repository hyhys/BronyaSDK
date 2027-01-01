#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBFEGDIBAPK_CTOR_OFFSET UNITYSDK_OFFSET(0xC5C49F0)
#define LBFEGDIBAPK_CCTOR_OFFSET UNITYSDK_OFFSET(0xC5C8960)
#define LBFEGDIBAPK_GET_ISBANGBOO_OFFSET UNITYSDK_OFFSET(0xC5C45E0)
#define LBFEGDIBAPK_GET_ISFUSIONBANGBOO_OFFSET UNITYSDK_OFFSET(0xC5C45F0)
#define LBFEGDIBAPK_GET_HASSTARTABS_OFFSET UNITYSDK_OFFSET(0xC5C4600)
#define LBFEGDIBAPK_GET_BASEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC5C4610)
#define LBFEGDIBAPK_GET_STARS_OFFSET UNITYSDK_OFFSET(0xC5C4620)
#define LBFEGDIBAPK_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xC5C4630)
#define LBFEGDIBAPK_GET_NOTES_OFFSET UNITYSDK_OFFSET(0xC5C4640)
#define LBFEGDIBAPK_GET_ISFEMALE_OFFSET UNITYSDK_OFFSET(0xC5C4650)
#define LBFEGDIBAPK_GET_HASCOMBINATIONRECIPE_OFFSET UNITYSDK_OFFSET(0xC5C4660)
#define LBFEGDIBAPK_GET_HASCOOPERATIONNOTES_OFFSET UNITYSDK_OFFSET(0xC5C4670)
#define LBFEGDIBAPK_GET_COMBINATIONLEFTBANGBOO_OFFSET UNITYSDK_OFFSET(0xC5C4680)
#define LBFEGDIBAPK_GET_COMBINATIONLEFTSKILL_OFFSET UNITYSDK_OFFSET(0xC5C4690)
#define LBFEGDIBAPK_GET_COMBINATIONRIGHTBANGBOO_OFFSET UNITYSDK_OFFSET(0xC5C46A0)
#define LBFEGDIBAPK_GET_COMBINATIONRIGHTSKILL_OFFSET UNITYSDK_OFFSET(0xC5C46B0)
#define LBFEGDIBAPK_GET_COMBINATIONRESULTBANGBOO_OFFSET UNITYSDK_OFFSET(0xC5C46C0)
#define LBFEGDIBAPK_GET_COMBINATIONRESULTSKILL_OFFSET UNITYSDK_OFFSET(0xC5C46D0)
#define LBFEGDIBAPK_DDPHGJHDFPO_OFFSET UNITYSDK_OFFSET(0xC5C46E0)
#define LBFEGDIBAPK_NJNGHBFJENE_OFFSET UNITYSDK_OFFSET(0xC5C4730)
#define LBFEGDIBAPK_OFIJBHLLEEN_OFFSET UNITYSDK_OFFSET(0xC5C4780)
#define LBFEGDIBAPK_DHMFCKKANKD_OFFSET UNITYSDK_OFFSET(0xC5C47C0)
#define LBFEGDIBAPK_KGJEIBCOHMK_OFFSET UNITYSDK_OFFSET(0xC5C4800)
#define LBFEGDIBAPK_CJAJOLCGOMG_OFFSET UNITYSDK_OFFSET(0xC5C4850)
#define LBFEGDIBAPK_IHDBLIBOFIB_OFFSET UNITYSDK_OFFSET(0xC5C4890)
#define LBFEGDIBAPK_BENNNFPAIJG_OFFSET UNITYSDK_OFFSET(0xC5C48E0)
#define LBFEGDIBAPK_MFOOCLBMJGF_OFFSET UNITYSDK_OFFSET(0xC5C4930)
#define LBFEGDIBAPK_GET_STORYFINISHTALKS_OFFSET UNITYSDK_OFFSET(0xC5C4970)
#define LBFEGDIBAPK_GET_HASSTORYFINISHNOTES_OFFSET UNITYSDK_OFFSET(0xC5C4980)
#define LBFEGDIBAPK_GET_ISSTORYFINISHTALKLOCKED_OFFSET UNITYSDK_OFFSET(0xC5C4990)
#define LBFEGDIBAPK_ELIFFBBBLEG_OFFSET UNITYSDK_OFFSET(0xC5C49A0)
#define LBFEGDIBAPK_DLBDHEMEDEN_OFFSET UNITYSDK_OFFSET(0xC5C6EE0)
#define LBFEGDIBAPK_BCOEFBAINMH_OFFSET UNITYSDK_OFFSET(0xC5C7310)
#define LBFEGDIBAPK_AHOMCGBHFBE_OFFSET UNITYSDK_OFFSET(0xC5C76E0)
#define LBFEGDIBAPK_OGONFFNPOBK_OFFSET UNITYSDK_OFFSET(0xC5C66A0)
#define LBFEGDIBAPK_LJJICCINHJA_OFFSET UNITYSDK_OFFSET(0xC5C7A50)
#define LBFEGDIBAPK_MNNNNEFMEJG_OFFSET UNITYSDK_OFFSET(0xC5C7AB0)
#define LBFEGDIBAPK_IBOOHALGIEG_OFFSET UNITYSDK_OFFSET(0xC5C82A0)
#define LBFEGDIBAPK_HEIBOBMHDOM_OFFSET UNITYSDK_OFFSET(0xC5C8650)
#define LBFEGDIBAPK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5C8790)
#define LBFEGDIBAPK_CTOR_B_93_20_OFFSET UNITYSDK_OFFSET(0xC5C8980)
#define LBFEGDIBAPK_CTOR_B_93_22_OFFSET UNITYSDK_OFFSET(0xC5C8A00)
#define LBFEGDIBAPK_CTOR_B_93_30_OFFSET UNITYSDK_OFFSET(0xC5C8A80)
#define LBFEGDIBAPK_CTOR_B_93_23_OFFSET UNITYSDK_OFFSET(0xC5C8A90)
#define LBFEGDIBAPK_CTOR_B_93_29_OFFSET UNITYSDK_OFFSET(0xC5C8D80)
#define LBFEGDIBAPK_CTOR_B_93_31_OFFSET UNITYSDK_OFFSET(0xC5C8E00)
#define LBFEGDIBAPK_ONSTARSCHANGED_B_95_0_OFFSET UNITYSDK_OFFSET(0xC5C8E20)

namespace offsets {
struct LBFEGDIBAPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87949u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CombinationLeftBangboo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_JLOAGDPKCOE = 0x18u;
    static constexpr ::std::size_t kField_CHMCOFBDENI = 0x20u;
    static constexpr ::std::size_t kField_m_Notes_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_NPHPJFPLDPB = 0x30u;
    static constexpr ::std::size_t kField_m_Stars_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsBangboo_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsFusionBangboo_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_HasStarTabs_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_HasCombinationRecipe_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_EFCOEOGMHPO = 0x60u;
    static constexpr ::std::size_t kField_m_CombinationRightBangboo_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_AKAKIMKFJAD = 0x70u;
    static constexpr ::std::size_t kField_KJDFDJHAEAG = 0x78u;
    static constexpr ::std::size_t kField_IJJBNBLJENJ = 0x80u;
    static constexpr ::std::size_t kField_m_HasStoryFinishNotes_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_CBEFNACJNGG = 0x90u;
    static constexpr ::std::size_t kField_m_IsFemale_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_CombinationResultSkill_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_GKOPNAOCEPK = 0xA8u;
    static constexpr ::std::size_t kField_m_Attributes_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_BKGEKFNGLLB = 0xB8u;
    static constexpr ::std::size_t kField_m_CombinationLeftSkill_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_StoryFinishTalks_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_IsStoryFinishTalkLocked_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_BaseDescription_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_m_CombinationRightSkill_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_HBDGDCJFLBN = 0xE8u;
    static constexpr ::std::size_t kField_KDCIFADDBND = 0xF0u;
    static constexpr ::std::size_t kField_m_HasCooperationNotes_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_m_CombinationResultBangboo_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_FFCPOLFFNPB = 0x108u;
    static constexpr ::std::size_t kField_NGMDGLGEGDP = 0x110u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x118u;
    static constexpr ::std::uint32_t kStatic_MECJKAEIHLM = 0x56670u;
    static constexpr ::std::uint32_t kStatic_DEBNDGBKMOP = 0x56678u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5C49F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC5C8960u;
    static constexpr ::std::uintptr_t kRva_get_IsBangboo = 0xC5C45E0u;
    static constexpr int kSlot_get_IsBangboo = 4;
    static constexpr ::std::uintptr_t kRva_get_IsFusionBangboo = 0xC5C45F0u;
    static constexpr int kSlot_get_IsFusionBangboo = 5;
    static constexpr ::std::uintptr_t kRva_get_HasStarTabs = 0xC5C4600u;
    static constexpr int kSlot_get_HasStarTabs = 6;
    static constexpr ::std::uintptr_t kRva_get_BaseDescription = 0xC5C4610u;
    static constexpr ::std::uintptr_t kRva_get_Stars = 0xC5C4620u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0xC5C4630u;
    static constexpr ::std::uintptr_t kRva_get_Notes = 0xC5C4640u;
    static constexpr ::std::uintptr_t kRva_get_IsFemale = 0xC5C4650u;
    static constexpr ::std::uintptr_t kRva_get_HasCombinationRecipe = 0xC5C4660u;
    static constexpr int kSlot_get_HasCombinationRecipe = 8;
    static constexpr ::std::uintptr_t kRva_get_HasCooperationNotes = 0xC5C4670u;
    static constexpr int kSlot_get_HasCooperationNotes = 9;
    static constexpr ::std::uintptr_t kRva_get_CombinationLeftBangboo = 0xC5C4680u;
    static constexpr ::std::uintptr_t kRva_get_CombinationLeftSkill = 0xC5C4690u;
    static constexpr ::std::uintptr_t kRva_get_CombinationRightBangboo = 0xC5C46A0u;
    static constexpr ::std::uintptr_t kRva_get_CombinationRightSkill = 0xC5C46B0u;
    static constexpr ::std::uintptr_t kRva_get_CombinationResultBangboo = 0xC5C46C0u;
    static constexpr ::std::uintptr_t kRva_get_CombinationResultSkill = 0xC5C46D0u;
    static constexpr ::std::uintptr_t kRva_DDPHGJHDFPO = 0xC5C46E0u;
    static constexpr int kSlot_DDPHGJHDFPO = 17;
    static constexpr ::std::uintptr_t kRva_NJNGHBFJENE = 0xC5C4730u;
    static constexpr int kSlot_NJNGHBFJENE = 7;
    static constexpr ::std::uintptr_t kRva_OFIJBHLLEEN = 0xC5C4780u;
    static constexpr int kSlot_OFIJBHLLEEN = 10;
    static constexpr ::std::uintptr_t kRva_DHMFCKKANKD = 0xC5C47C0u;
    static constexpr int kSlot_DHMFCKKANKD = 11;
    static constexpr ::std::uintptr_t kRva_KGJEIBCOHMK = 0xC5C4800u;
    static constexpr int kSlot_KGJEIBCOHMK = 12;
    static constexpr ::std::uintptr_t kRva_CJAJOLCGOMG = 0xC5C4850u;
    static constexpr int kSlot_CJAJOLCGOMG = 13;
    static constexpr ::std::uintptr_t kRva_IHDBLIBOFIB = 0xC5C4890u;
    static constexpr int kSlot_IHDBLIBOFIB = 14;
    static constexpr ::std::uintptr_t kRva_BENNNFPAIJG = 0xC5C48E0u;
    static constexpr int kSlot_BENNNFPAIJG = 15;
    static constexpr ::std::uintptr_t kRva_MFOOCLBMJGF = 0xC5C4930u;
    static constexpr int kSlot_MFOOCLBMJGF = 16;
    static constexpr ::std::uintptr_t kRva_get_StoryFinishTalks = 0xC5C4970u;
    static constexpr ::std::uintptr_t kRva_get_HasStoryFinishNotes = 0xC5C4980u;
    static constexpr int kSlot_get_HasStoryFinishNotes = 18;
    static constexpr ::std::uintptr_t kRva_get_IsStoryFinishTalkLocked = 0xC5C4990u;
    static constexpr int kSlot_get_IsStoryFinishTalkLocked = 19;
    static constexpr ::std::uintptr_t kRva_ELIFFBBBLEG = 0xC5C49A0u;
    static constexpr int kSlot_ELIFFBBBLEG = 20;
    static constexpr ::std::uintptr_t kRva_DLBDHEMEDEN = 0xC5C6EE0u;
    static constexpr ::std::uintptr_t kRva_BCOEFBAINMH = 0xC5C7310u;
    static constexpr ::std::uintptr_t kRva_AHOMCGBHFBE = 0xC5C76E0u;
    static constexpr ::std::uintptr_t kRva_OGONFFNPOBK = 0xC5C66A0u;
    static constexpr ::std::uintptr_t kRva_LJJICCINHJA = 0xC5C7A50u;
    static constexpr ::std::uintptr_t kRva_MNNNNEFMEJG = 0xC5C7AB0u;
    static constexpr ::std::uintptr_t kRva_IBOOHALGIEG = 0xC5C82A0u;
    static constexpr ::std::uintptr_t kRva_HEIBOBMHDOM = 0xC5C8650u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5C8790u;
    static constexpr int kSlot_Dispose = 21;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_93_20 = 0xC5C8980u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_93_22 = 0xC5C8A00u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_93_30 = 0xC5C8A80u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_93_23 = 0xC5C8A90u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_93_29 = 0xC5C8D80u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_93_31 = 0xC5C8E00u;
    static constexpr ::std::uintptr_t kRva_u_u_OnStarsChanged_b_u_95_0 = 0xC5C8E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBFEGDIBAPK_TypeDefinitionIndex = 87949u;
#pragma pack(push, 1)
class LBFEGDIBAPK : public ::Il2CppObject {
public:
    using u_u_c = ::LBFEGDIBAPK__u_u_c;
    using u_u_c_u_DisplayClass100_0 = ::LBFEGDIBAPK__u_u_c_u_DisplayClass100_0;
    using u_u_c_u_DisplayClass101_0 = ::LBFEGDIBAPK__u_u_c_u_DisplayClass101_0;
    using u_u_c_u_DisplayClass95_0 = ::LBFEGDIBAPK__u_u_c_u_DisplayClass95_0;
    ::Il2CppObject* m_CombinationLeftBangboo_k_u_BackingField; // 0x10
    ::GFJLJCGAJLA* JLOAGDPKCOE; // 0x18
    ::KPPMPADGAJE* CHMCOFBDENI; // 0x20
    ::Il2CppObject* m_Notes_k_u_BackingField; // 0x28
    ::Il2CppObject* NPHPJFPLDPB; // 0x30
    ::Il2CppObject* m_Stars_k_u_BackingField; // 0x38
    ::Il2CppObject* m_IsBangboo_k_u_BackingField; // 0x40
    ::Il2CppObject* m_IsFusionBangboo_k_u_BackingField; // 0x48
    ::Il2CppObject* m_HasStarTabs_k_u_BackingField; // 0x50
    ::Il2CppObject* m_HasCombinationRecipe_k_u_BackingField; // 0x58
    ::Il2CppObject* EFCOEOGMHPO; // 0x60
    ::Il2CppObject* m_CombinationRightBangboo_k_u_BackingField; // 0x68
    ::Il2CppObject* AKAKIMKFJAD; // 0x70
    ::Il2CppObject* KJDFDJHAEAG; // 0x78
    ::Il2CppObject* IJJBNBLJENJ; // 0x80
    ::Il2CppObject* m_HasStoryFinishNotes_k_u_BackingField; // 0x88
    ::Il2CppObject* CBEFNACJNGG; // 0x90
    ::Il2CppObject* m_IsFemale_k_u_BackingField; // 0x98
    ::Il2CppObject* m_CombinationResultSkill_k_u_BackingField; // 0xA0
    ::R3::CompositeDisposable* GKOPNAOCEPK; // 0xA8
    ::Il2CppObject* m_Attributes_k_u_BackingField; // 0xB0
    ::Il2CppObject* BKGEKFNGLLB; // 0xB8
    ::Il2CppObject* m_CombinationLeftSkill_k_u_BackingField; // 0xC0
    ::Il2CppObject* m_StoryFinishTalks_k_u_BackingField; // 0xC8
    ::Il2CppObject* m_IsStoryFinishTalkLocked_k_u_BackingField; // 0xD0
    ::Il2CppObject* m_BaseDescription_k_u_BackingField; // 0xD8
    ::Il2CppObject* m_CombinationRightSkill_k_u_BackingField; // 0xE0
    ::Il2CppObject* HBDGDCJFLBN; // 0xE8
    ::KPPMPADGAJE* KDCIFADDBND; // 0xF0
    ::Il2CppObject* m_HasCooperationNotes_k_u_BackingField; // 0xF8
    ::Il2CppObject* m_CombinationResultBangboo_k_u_BackingField; // 0x100
    ::KPPMPADGAJE* FFCPOLFFNPB; // 0x108
    ::Il2CppObject* NGMDGLGEGDP; // 0x110
    ::System::Boolean GFAMGLFOMGI; // 0x118
    ::std::uint8_t _tail_pad_0x119[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MECJKAEIHLM() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LBFEGDIBAPK_TypeDefinitionIndex, 0x56670u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DEBNDGBKMOP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LBFEGDIBAPK_TypeDefinitionIndex, 0x56678u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::GFJLJCGAJLA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5C49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::GFJLJCGAJLA* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::GFJLJCGAJLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC5C8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsBangboo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBangboo { static constexpr ::std::uintptr_t rva = 0xC5C45E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsBangboo"; using Fn = Fn_get_IsBangboo; };
    ::Il2CppObject* get_IsBangboo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_ISBANGBOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_ISBANGBOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsBangboo() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsFusionBangboo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFusionBangboo { static constexpr ::std::uintptr_t rva = 0xC5C45F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsFusionBangboo"; using Fn = Fn_get_IsFusionBangboo; };
    ::Il2CppObject* get_IsFusionBangboo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_ISFUSIONBANGBOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_ISFUSIONBANGBOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsFusionBangboo() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_HasStarTabs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasStarTabs { static constexpr ::std::uintptr_t rva = 0xC5C4600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_HasStarTabs"; using Fn = Fn_get_HasStarTabs; };
    ::Il2CppObject* get_HasStarTabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_HASSTARTABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_HASSTARTABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasStarTabs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_BaseDescription = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseDescription { static constexpr ::std::uintptr_t rva = 0xC5C4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseDescription"; using Fn = Fn_get_BaseDescription; };
    ::Il2CppObject* get_BaseDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_BASEDESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_BASEDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Stars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stars { static constexpr ::std::uintptr_t rva = 0xC5C4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stars"; using Fn = Fn_get_Stars; };
    ::Il2CppObject* get_Stars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_STARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_STARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attributes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0xC5C4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::Il2CppObject* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Notes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Notes { static constexpr ::std::uintptr_t rva = 0xC5C4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Notes"; using Fn = Fn_get_Notes; };
    ::Il2CppObject* get_Notes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_NOTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_NOTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFemale = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFemale { static constexpr ::std::uintptr_t rva = 0xC5C4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFemale"; using Fn = Fn_get_IsFemale; };
    ::Il2CppObject* get_IsFemale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_ISFEMALE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_ISFEMALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCombinationRecipe = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCombinationRecipe { static constexpr ::std::uintptr_t rva = 0xC5C4660u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_HasCombinationRecipe"; using Fn = Fn_get_HasCombinationRecipe; };
    ::Il2CppObject* get_HasCombinationRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_HASCOMBINATIONRECIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_HASCOMBINATIONRECIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasCombinationRecipe() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_HasCooperationNotes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCooperationNotes { static constexpr ::std::uintptr_t rva = 0xC5C4670u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_HasCooperationNotes"; using Fn = Fn_get_HasCooperationNotes; };
    ::Il2CppObject* get_HasCooperationNotes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_HASCOOPERATIONNOTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_HASCOOPERATIONNOTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasCooperationNotes() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_CombinationLeftBangboo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CombinationLeftBangboo { static constexpr ::std::uintptr_t rva = 0xC5C4680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CombinationLeftBangboo"; using Fn = Fn_get_CombinationLeftBangboo; };
    ::Il2CppObject* get_CombinationLeftBangboo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_COMBINATIONLEFTBANGBOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_COMBINATIONLEFTBANGBOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CombinationLeftSkill = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CombinationLeftSkill { static constexpr ::std::uintptr_t rva = 0xC5C4690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CombinationLeftSkill"; using Fn = Fn_get_CombinationLeftSkill; };
    ::Il2CppObject* get_CombinationLeftSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_COMBINATIONLEFTSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_COMBINATIONLEFTSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CombinationRightBangboo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CombinationRightBangboo { static constexpr ::std::uintptr_t rva = 0xC5C46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CombinationRightBangboo"; using Fn = Fn_get_CombinationRightBangboo; };
    ::Il2CppObject* get_CombinationRightBangboo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_COMBINATIONRIGHTBANGBOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_COMBINATIONRIGHTBANGBOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CombinationRightSkill = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CombinationRightSkill { static constexpr ::std::uintptr_t rva = 0xC5C46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CombinationRightSkill"; using Fn = Fn_get_CombinationRightSkill; };
    ::Il2CppObject* get_CombinationRightSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_COMBINATIONRIGHTSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_COMBINATIONRIGHTSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CombinationResultBangboo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CombinationResultBangboo { static constexpr ::std::uintptr_t rva = 0xC5C46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CombinationResultBangboo"; using Fn = Fn_get_CombinationResultBangboo; };
    ::Il2CppObject* get_CombinationResultBangboo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_COMBINATIONRESULTBANGBOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_COMBINATIONRESULTBANGBOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CombinationResultSkill = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CombinationResultSkill { static constexpr ::std::uintptr_t rva = 0xC5C46D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CombinationResultSkill"; using Fn = Fn_get_CombinationResultSkill; };
    ::Il2CppObject* get_CombinationResultSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_COMBINATIONRESULTSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_COMBINATIONRESULTSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDPHGJHDFPO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DDPHGJHDFPO { static constexpr ::std::uintptr_t rva = 0xC5C46E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DDPHGJHDFPO"; using Fn = Fn_DDPHGJHDFPO; };
    ::Il2CppObject* DDPHGJHDFPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_DDPHGJHDFPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_DDPHGJHDFPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DDPHGJHDFPO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_NJNGHBFJENE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NJNGHBFJENE { static constexpr ::std::uintptr_t rva = 0xC5C4730u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJNGHBFJENE"; using Fn = Fn_NJNGHBFJENE; };
    ::Il2CppObject* NJNGHBFJENE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_NJNGHBFJENE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_NJNGHBFJENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NJNGHBFJENE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OFIJBHLLEEN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OFIJBHLLEEN { static constexpr ::std::uintptr_t rva = 0xC5C4780u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OFIJBHLLEEN"; using Fn = Fn_OFIJBHLLEEN; };
    ::Il2CppObject* OFIJBHLLEEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_OFIJBHLLEEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_OFIJBHLLEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OFIJBHLLEEN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DHMFCKKANKD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DHMFCKKANKD { static constexpr ::std::uintptr_t rva = 0xC5C47C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DHMFCKKANKD"; using Fn = Fn_DHMFCKKANKD; };
    ::Il2CppObject* DHMFCKKANKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_DHMFCKKANKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_DHMFCKKANKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DHMFCKKANKD() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KGJEIBCOHMK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KGJEIBCOHMK { static constexpr ::std::uintptr_t rva = 0xC5C4800u; static constexpr int slot = 12; static constexpr ::std::string_view name = "KGJEIBCOHMK"; using Fn = Fn_KGJEIBCOHMK; };
    ::Il2CppObject* KGJEIBCOHMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_KGJEIBCOHMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_KGJEIBCOHMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KGJEIBCOHMK() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_CJAJOLCGOMG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CJAJOLCGOMG { static constexpr ::std::uintptr_t rva = 0xC5C4850u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CJAJOLCGOMG"; using Fn = Fn_CJAJOLCGOMG; };
    ::Il2CppObject* CJAJOLCGOMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_CJAJOLCGOMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_CJAJOLCGOMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CJAJOLCGOMG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_IHDBLIBOFIB = ::LJDNGPKIFFA* (*)(void*, const ::MethodInfo*);
    struct Hook_IHDBLIBOFIB { static constexpr ::std::uintptr_t rva = 0xC5C4890u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IHDBLIBOFIB"; using Fn = Fn_IHDBLIBOFIB; };
    ::LJDNGPKIFFA* IHDBLIBOFIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_IHDBLIBOFIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJDNGPKIFFA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_IHDBLIBOFIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LJDNGPKIFFA* CallVirtual_IHDBLIBOFIB() {
        return ::unitysdk::invoke_virtual<::LJDNGPKIFFA*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_BENNNFPAIJG = ::LJDNGPKIFFA* (*)(void*, const ::MethodInfo*);
    struct Hook_BENNNFPAIJG { static constexpr ::std::uintptr_t rva = 0xC5C48E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "BENNNFPAIJG"; using Fn = Fn_BENNNFPAIJG; };
    ::LJDNGPKIFFA* BENNNFPAIJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_BENNNFPAIJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJDNGPKIFFA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_BENNNFPAIJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LJDNGPKIFFA* CallVirtual_BENNNFPAIJG() {
        return ::unitysdk::invoke_virtual<::LJDNGPKIFFA*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_MFOOCLBMJGF = ::LJDNGPKIFFA* (*)(void*, const ::MethodInfo*);
    struct Hook_MFOOCLBMJGF { static constexpr ::std::uintptr_t rva = 0xC5C4930u; static constexpr int slot = 16; static constexpr ::std::string_view name = "MFOOCLBMJGF"; using Fn = Fn_MFOOCLBMJGF; };
    ::LJDNGPKIFFA* MFOOCLBMJGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_MFOOCLBMJGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJDNGPKIFFA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_MFOOCLBMJGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LJDNGPKIFFA* CallVirtual_MFOOCLBMJGF() {
        return ::unitysdk::invoke_virtual<::LJDNGPKIFFA*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_StoryFinishTalks = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryFinishTalks { static constexpr ::std::uintptr_t rva = 0xC5C4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryFinishTalks"; using Fn = Fn_get_StoryFinishTalks; };
    ::Il2CppObject* get_StoryFinishTalks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_STORYFINISHTALKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_STORYFINISHTALKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasStoryFinishNotes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasStoryFinishNotes { static constexpr ::std::uintptr_t rva = 0xC5C4980u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_HasStoryFinishNotes"; using Fn = Fn_get_HasStoryFinishNotes; };
    ::Il2CppObject* get_HasStoryFinishNotes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_HASSTORYFINISHNOTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_HASSTORYFINISHNOTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasStoryFinishNotes() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_IsStoryFinishTalkLocked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStoryFinishTalkLocked { static constexpr ::std::uintptr_t rva = 0xC5C4990u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_IsStoryFinishTalkLocked"; using Fn = Fn_get_IsStoryFinishTalkLocked; };
    ::Il2CppObject* get_IsStoryFinishTalkLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_GET_ISSTORYFINISHTALKLOCKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_GET_ISSTORYFINISHTALKLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsStoryFinishTalkLocked() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_ELIFFBBBLEG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ELIFFBBBLEG { static constexpr ::std::uintptr_t rva = 0xC5C49A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ELIFFBBBLEG"; using Fn = Fn_ELIFFBBBLEG; };
    ::Il2CppObject* ELIFFBBBLEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_ELIFFBBBLEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_ELIFFBBBLEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ELIFFBBBLEG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_DLBDHEMEDEN = ::System::Boolean (*)(::AGDCEOLGJIK*, const ::MethodInfo*);
    struct Hook_DLBDHEMEDEN { static constexpr ::std::uintptr_t rva = 0xC5C6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBDHEMEDEN"; using Fn = Fn_DLBDHEMEDEN; };
    static ::System::Boolean DLBDHEMEDEN(::AGDCEOLGJIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_DLBDHEMEDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AGDCEOLGJIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_DLBDHEMEDEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BCOEFBAINMH = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BCOEFBAINMH { static constexpr ::std::uintptr_t rva = 0xC5C7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCOEFBAINMH"; using Fn = Fn_BCOEFBAINMH; };
    ::System::Void BCOEFBAINMH(::Il2CppObject* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_BCOEFBAINMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_BCOEFBAINMH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AHOMCGBHFBE = ::OLKJBFBOMBI* (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AHOMCGBHFBE { static constexpr ::std::uintptr_t rva = 0xC5C76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHOMCGBHFBE"; using Fn = Fn_AHOMCGBHFBE; };
    static ::OLKJBFBOMBI* AHOMCGBHFBE(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_AHOMCGBHFBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLKJBFBOMBI* (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_AHOMCGBHFBE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OGONFFNPOBK = ::KPPMPADGAJE* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OGONFFNPOBK { static constexpr ::std::uintptr_t rva = 0xC5C66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGONFFNPOBK"; using Fn = Fn_OGONFFNPOBK; };
    static ::KPPMPADGAJE* OGONFFNPOBK(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_OGONFFNPOBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPPMPADGAJE* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_OGONFFNPOBK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJJICCINHJA = ::System::UInt32 (*)(::MIAELNEJDNJ*, const ::MethodInfo*);
    struct Hook_LJJICCINHJA { static constexpr ::std::uintptr_t rva = 0xC5C7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJJICCINHJA"; using Fn = Fn_LJJICCINHJA; };
    static ::System::UInt32 LJJICCINHJA(::MIAELNEJDNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_LJJICCINHJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::MIAELNEJDNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_LJJICCINHJA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MNNNNEFMEJG = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MNNNNEFMEJG { static constexpr ::std::uintptr_t rva = 0xC5C7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNNNNEFMEJG"; using Fn = Fn_MNNNNEFMEJG; };
    static ::Il2CppObject* MNNNNEFMEJG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_MNNNNEFMEJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_MNNNNEFMEJG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IBOOHALGIEG = ::IJMHEMNAJFP* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IBOOHALGIEG { static constexpr ::std::uintptr_t rva = 0xC5C82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBOOHALGIEG"; using Fn = Fn_IBOOHALGIEG; };
    ::IJMHEMNAJFP* IBOOHALGIEG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_IBOOHALGIEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJMHEMNAJFP* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_IBOOHALGIEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEIBOBMHDOM = ::DIHMOAMDMJE* (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HEIBOBMHDOM { static constexpr ::std::uintptr_t rva = 0xC5C8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEIBOBMHDOM"; using Fn = Fn_HEIBOBMHDOM; };
    ::DIHMOAMDMJE* HEIBOBMHDOM(::Il2CppObject* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_HEIBOBMHDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIHMOAMDMJE* (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_HEIBOBMHDOM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5C8790u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_u_u_ctor_b_u_93_20 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_93_20 { static constexpr ::std::uintptr_t rva = 0xC5C8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__93_20"; using Fn = Fn_u_u_ctor_b_u_93_20; };
    ::System::Void u_u_ctor_b_u_93_20(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_CTOR_B_93_20_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_CTOR_B_93_20_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_93_22 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_93_22 { static constexpr ::std::uintptr_t rva = 0xC5C8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__93_22"; using Fn = Fn_u_u_ctor_b_u_93_22; };
    ::System::Void u_u_ctor_b_u_93_22(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_CTOR_B_93_22_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_CTOR_B_93_22_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_93_30 = ::DIHMOAMDMJE* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_93_30 { static constexpr ::std::uintptr_t rva = 0xC5C8A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__93_30"; using Fn = Fn_u_u_ctor_b_u_93_30; };
    ::DIHMOAMDMJE* u_u_ctor_b_u_93_30(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_CTOR_B_93_30_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIHMOAMDMJE* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_CTOR_B_93_30_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_93_23 = ::System::Void (*)(void*, ::AGDCEOLGJIK*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_93_23 { static constexpr ::std::uintptr_t rva = 0xC5C8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__93_23"; using Fn = Fn_u_u_ctor_b_u_93_23; };
    ::System::Void u_u_ctor_b_u_93_23(::AGDCEOLGJIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_CTOR_B_93_23_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGDCEOLGJIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_CTOR_B_93_23_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_93_29 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_93_29 { static constexpr ::std::uintptr_t rva = 0xC5C8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__93_29"; using Fn = Fn_u_u_ctor_b_u_93_29; };
    ::System::Void u_u_ctor_b_u_93_29(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_CTOR_B_93_29_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_CTOR_B_93_29_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_93_31 = ::DIHMOAMDMJE* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_93_31 { static constexpr ::std::uintptr_t rva = 0xC5C8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__93_31"; using Fn = Fn_u_u_ctor_b_u_93_31; };
    ::DIHMOAMDMJE* u_u_ctor_b_u_93_31(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_CTOR_B_93_31_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIHMOAMDMJE* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_CTOR_B_93_31_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnStarsChanged_b_u_95_0 = ::CGIOHEGGKDI* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_OnStarsChanged_b_u_95_0 { static constexpr ::std::uintptr_t rva = 0xC5C8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnStarsChanged>b__95_0"; using Fn = Fn_u_u_OnStarsChanged_b_u_95_0; };
    ::CGIOHEGGKDI* u_u_OnStarsChanged_b_u_95_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_ONSTARSCHANGED_B_95_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGIOHEGGKDI* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_ONSTARSCHANGED_B_95_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBFEGDIBAPK) == 0x120, "LBFEGDIBAPK size mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_CombinationLeftBangboo_k_u_BackingField) == 0x10, "LBFEGDIBAPK.m_CombinationLeftBangboo_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, JLOAGDPKCOE) == 0x18, "LBFEGDIBAPK.JLOAGDPKCOE offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, CHMCOFBDENI) == 0x20, "LBFEGDIBAPK.CHMCOFBDENI offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_Notes_k_u_BackingField) == 0x28, "LBFEGDIBAPK.m_Notes_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, NPHPJFPLDPB) == 0x30, "LBFEGDIBAPK.NPHPJFPLDPB offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_Stars_k_u_BackingField) == 0x38, "LBFEGDIBAPK.m_Stars_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_IsBangboo_k_u_BackingField) == 0x40, "LBFEGDIBAPK.m_IsBangboo_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_IsFusionBangboo_k_u_BackingField) == 0x48, "LBFEGDIBAPK.m_IsFusionBangboo_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_HasStarTabs_k_u_BackingField) == 0x50, "LBFEGDIBAPK.m_HasStarTabs_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_HasCombinationRecipe_k_u_BackingField) == 0x58, "LBFEGDIBAPK.m_HasCombinationRecipe_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, EFCOEOGMHPO) == 0x60, "LBFEGDIBAPK.EFCOEOGMHPO offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_CombinationRightBangboo_k_u_BackingField) == 0x68, "LBFEGDIBAPK.m_CombinationRightBangboo_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, AKAKIMKFJAD) == 0x70, "LBFEGDIBAPK.AKAKIMKFJAD offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, KJDFDJHAEAG) == 0x78, "LBFEGDIBAPK.KJDFDJHAEAG offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, IJJBNBLJENJ) == 0x80, "LBFEGDIBAPK.IJJBNBLJENJ offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_HasStoryFinishNotes_k_u_BackingField) == 0x88, "LBFEGDIBAPK.m_HasStoryFinishNotes_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, CBEFNACJNGG) == 0x90, "LBFEGDIBAPK.CBEFNACJNGG offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_IsFemale_k_u_BackingField) == 0x98, "LBFEGDIBAPK.m_IsFemale_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_CombinationResultSkill_k_u_BackingField) == 0xA0, "LBFEGDIBAPK.m_CombinationResultSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, GKOPNAOCEPK) == 0xA8, "LBFEGDIBAPK.GKOPNAOCEPK offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_Attributes_k_u_BackingField) == 0xB0, "LBFEGDIBAPK.m_Attributes_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, BKGEKFNGLLB) == 0xB8, "LBFEGDIBAPK.BKGEKFNGLLB offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_CombinationLeftSkill_k_u_BackingField) == 0xC0, "LBFEGDIBAPK.m_CombinationLeftSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_StoryFinishTalks_k_u_BackingField) == 0xC8, "LBFEGDIBAPK.m_StoryFinishTalks_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_IsStoryFinishTalkLocked_k_u_BackingField) == 0xD0, "LBFEGDIBAPK.m_IsStoryFinishTalkLocked_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_BaseDescription_k_u_BackingField) == 0xD8, "LBFEGDIBAPK.m_BaseDescription_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_CombinationRightSkill_k_u_BackingField) == 0xE0, "LBFEGDIBAPK.m_CombinationRightSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, HBDGDCJFLBN) == 0xE8, "LBFEGDIBAPK.HBDGDCJFLBN offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, KDCIFADDBND) == 0xF0, "LBFEGDIBAPK.KDCIFADDBND offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_HasCooperationNotes_k_u_BackingField) == 0xF8, "LBFEGDIBAPK.m_HasCooperationNotes_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, m_CombinationResultBangboo_k_u_BackingField) == 0x100, "LBFEGDIBAPK.m_CombinationResultBangboo_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, FFCPOLFFNPB) == 0x108, "LBFEGDIBAPK.FFCPOLFFNPB offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, NGMDGLGEGDP) == 0x110, "LBFEGDIBAPK.NGMDGLGEGDP offset mismatch");
static_assert(offsetof(LBFEGDIBAPK, GFAMGLFOMGI) == 0x118, "LBFEGDIBAPK.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
