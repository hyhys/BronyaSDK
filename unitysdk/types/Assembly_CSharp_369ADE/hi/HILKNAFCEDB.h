#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IDMGKNGKLDH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PIOFBIDPBMI.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HILKNAFCEDB_CTOR_OFFSET UNITYSDK_OFFSET(0x177C1CE0)
#define HILKNAFCEDB_CCTOR_OFFSET UNITYSDK_OFFSET(0x177C21F0)
#define HILKNAFCEDB_GET_ROW_OFFSET UNITYSDK_OFFSET(0x177C1CF0)
#define HILKNAFCEDB_SET_ROW_OFFSET UNITYSDK_OFFSET(0x177C1D00)
#define HILKNAFCEDB_GET_JSON_OFFSET UNITYSDK_OFFSET(0x177C1D90)
#define HILKNAFCEDB_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x177C1DA0)
#define HILKNAFCEDB_GET_JSONPATH_OFFSET UNITYSDK_OFFSET(0x177C1DB0)
#define HILKNAFCEDB_GET_AIPATH_OFFSET UNITYSDK_OFFSET(0x177C1DC0)
#define HILKNAFCEDB_GET_OVERRIDEAIPATHS_OFFSET UNITYSDK_OFFSET(0x177C1DD0)
#define HILKNAFCEDB_GET_NATUREID_OFFSET UNITYSDK_OFFSET(0x177C1DE0)
#define HILKNAFCEDB_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x177C1DF0)
#define HILKNAFCEDB_GET_DAMAGETYPERESISTANCE_OFFSET UNITYSDK_OFFSET(0x177C1E00)
#define HILKNAFCEDB_GET_SPNEED_OFFSET UNITYSDK_OFFSET(0x177C1E10)
#define HILKNAFCEDB_GET_HAVEACTIONDELAY_OFFSET UNITYSDK_OFFSET(0x177C1E50)
#define HILKNAFCEDB_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x177C1E60)
#define HILKNAFCEDB_GET_SKILLROWDATAS_OFFSET UNITYSDK_OFFSET(0x177C1E70)
#define HILKNAFCEDB_GET_CHARACTERNAME_OFFSET UNITYSDK_OFFSET(0x177C1ED0)
#define HILKNAFCEDB_GET_INTRODUCTION_OFFSET UNITYSDK_OFFSET(0x177C1F30)
#define HILKNAFCEDB_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0x177C1F90)
#define HILKNAFCEDB_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0x177C1FA0)
#define HILKNAFCEDB_GET_ACTIONICONPATH_OFFSET UNITYSDK_OFFSET(0x177C1FB0)
#define HILKNAFCEDB_GET_SIDEAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0x177C1FC0)
#define HILKNAFCEDB_GET_WAITINGAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0x177C1FD0)
#define HILKNAFCEDB_GET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0x177C1FE0)
#define HILKNAFCEDB_GET_AVATARSIDEICONPATH_OFFSET UNITYSDK_OFFSET(0x177C1FF0)
#define HILKNAFCEDB_NAKKPDBKAIH_OFFSET UNITYSDK_OFFSET(0x177C2000)
#define HILKNAFCEDB_OVERRIDEDISPLAY_OFFSET UNITYSDK_OFFSET(0x177C2010)
#define HILKNAFCEDB_OVERRIDEDATA_OFFSET UNITYSDK_OFFSET(0x177C20A0)
#define HILKNAFCEDB_GETSKILLROWDATA_OFFSET UNITYSDK_OFFSET(0x177C2100)
#define HILKNAFCEDB_GETSKILLROWDATABYNAME_OFFSET UNITYSDK_OFFSET(0x177C2150)
#define HILKNAFCEDB_GETSKILLROWDATABYID_OFFSET UNITYSDK_OFFSET(0x177C21A0)

namespace offsets {
struct HILKNAFCEDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59279u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x60D90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177C1CE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x177C21F0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0x177C1CF0u;
    static constexpr int kSlot_get_Row = 4;
    static constexpr ::std::uintptr_t kRva_set_Row = 0x177C1D00u;
    static constexpr int kSlot_set_Row = 5;
    static constexpr ::std::uintptr_t kRva_get_Json = 0x177C1D90u;
    static constexpr int kSlot_get_Json = 6;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0x177C1DA0u;
    static constexpr int kSlot_get_ConfigID = 7;
    static constexpr ::std::uintptr_t kRva_get_JsonPath = 0x177C1DB0u;
    static constexpr int kSlot_get_JsonPath = 8;
    static constexpr ::std::uintptr_t kRva_get_AIPath = 0x177C1DC0u;
    static constexpr int kSlot_get_AIPath = 9;
    static constexpr ::std::uintptr_t kRva_get_OverrideAIPaths = 0x177C1DD0u;
    static constexpr int kSlot_get_OverrideAIPaths = 10;
    static constexpr ::std::uintptr_t kRva_get_NatureID = 0x177C1DE0u;
    static constexpr int kSlot_get_NatureID = 11;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0x177C1DF0u;
    static constexpr int kSlot_get_DamageType = 12;
    static constexpr ::std::uintptr_t kRva_get_DamageTypeResistance = 0x177C1E00u;
    static constexpr int kSlot_get_DamageTypeResistance = 13;
    static constexpr ::std::uintptr_t kRva_get_SPNeed = 0x177C1E10u;
    static constexpr int kSlot_get_SPNeed = 14;
    static constexpr ::std::uintptr_t kRva_get_HaveActionDelay = 0x177C1E50u;
    static constexpr int kSlot_get_HaveActionDelay = 15;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x177C1E60u;
    static constexpr int kSlot_get_Level = 16;
    static constexpr ::std::uintptr_t kRva_get_SkillRowDatas = 0x177C1E70u;
    static constexpr int kSlot_get_SkillRowDatas = 17;
    static constexpr ::std::uintptr_t kRva_get_CharacterName = 0x177C1ED0u;
    static constexpr int kSlot_get_CharacterName = 18;
    static constexpr ::std::uintptr_t kRva_get_Introduction = 0x177C1F30u;
    static constexpr int kSlot_get_Introduction = 19;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0x177C1F90u;
    static constexpr int kSlot_get_ModelPath = 20;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0x177C1FA0u;
    static constexpr int kSlot_get_HeadIconPath = 21;
    static constexpr ::std::uintptr_t kRva_get_ActionIconPath = 0x177C1FB0u;
    static constexpr int kSlot_get_ActionIconPath = 23;
    static constexpr ::std::uintptr_t kRva_get_SideAvatarHeadIconPath = 0x177C1FC0u;
    static constexpr int kSlot_get_SideAvatarHeadIconPath = 24;
    static constexpr ::std::uintptr_t kRva_get_WaitingAvatarHeadIconPath = 0x177C1FD0u;
    static constexpr int kSlot_get_WaitingAvatarHeadIconPath = 25;
    static constexpr ::std::uintptr_t kRva_get_RoundIconPath = 0x177C1FE0u;
    static constexpr int kSlot_get_RoundIconPath = 22;
    static constexpr ::std::uintptr_t kRva_get_AvatarSideIconPath = 0x177C1FF0u;
    static constexpr int kSlot_get_AvatarSideIconPath = 26;
    static constexpr ::std::uintptr_t kRva_NAKKPDBKAIH = 0x177C2000u;
    static constexpr ::std::uintptr_t kRva_OverrideDisplay = 0x177C2010u;
    static constexpr int kSlot_OverrideDisplay = 27;
    static constexpr ::std::uintptr_t kRva_OverrideData = 0x177C20A0u;
    static constexpr int kSlot_OverrideData = 28;
    static constexpr ::std::uintptr_t kRva_GetSkillRowData = 0x177C2100u;
    static constexpr int kSlot_GetSkillRowData = 29;
    static constexpr ::std::uintptr_t kRva_GetSkillRowDataByName = 0x177C2150u;
    static constexpr int kSlot_GetSkillRowDataByName = 30;
    static constexpr ::std::uintptr_t kRva_GetSkillRowDataByID = 0x177C21A0u;
    static constexpr int kSlot_GetSkillRowDataByID = 31;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HILKNAFCEDB_TypeDefinitionIndex = 59279u;
#pragma pack(push, 1)
class HILKNAFCEDB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HILKNAFCEDB** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::HILKNAFCEDB**>(::Il2CppClass::GetStaticFieldFromIndex(HILKNAFCEDB_TypeDefinitionIndex, 0x60D90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177C1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x177C21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Row = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0x177C1CF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::Il2CppObject* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Row() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0x177C1D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Row(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Json = ::RPG::GameCore::CharacterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Json { static constexpr ::std::uintptr_t rva = 0x177C1D90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Json"; using Fn = Fn_get_Json; };
    ::RPG::GameCore::CharacterConfig* get_Json(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_JSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_JSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CharacterConfig* CallVirtual_get_Json() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CharacterConfig*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0x177C1DA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ConfigID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_JsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonPath { static constexpr ::std::uintptr_t rva = 0x177C1DB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_JsonPath"; using Fn = Fn_get_JsonPath; };
    ::System::String* get_JsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_JSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_JSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_JsonPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_AIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AIPath { static constexpr ::std::uintptr_t rva = 0x177C1DC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_AIPath"; using Fn = Fn_get_AIPath; };
    ::System::String* get_AIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_AIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_AIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AIPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_OverrideAIPaths = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideAIPaths { static constexpr ::std::uintptr_t rva = 0x177C1DD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OverrideAIPaths"; using Fn = Fn_get_OverrideAIPaths; };
    ::Il2CppArray<::System::String*>* get_OverrideAIPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_OVERRIDEAIPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_OVERRIDEAIPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_get_OverrideAIPaths() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_NatureID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NatureID { static constexpr ::std::uintptr_t rva = 0x177C1DE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_NatureID"; using Fn = Fn_get_NatureID; };
    ::System::UInt32 get_NatureID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_NATUREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_NATUREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_NatureID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_DamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0x177C1DF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::GameCore::AttackDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackDamageType CallVirtual_get_DamageType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackDamageType>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_DamageTypeResistance = ::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageTypeResistance { static constexpr ::std::uintptr_t rva = 0x177C1E00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_DamageTypeResistance"; using Fn = Fn_get_DamageTypeResistance; };
    ::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* get_DamageTypeResistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_DAMAGETYPERESISTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_DAMAGETYPERESISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* CallVirtual_get_DamageTypeResistance() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_SPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPNeed { static constexpr ::std::uintptr_t rva = 0x177C1E10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_SPNeed"; using Fn = Fn_get_SPNeed; };
    ::RPG::GameCore::FixPoint get_SPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_SPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_SPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPNeed() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_HaveActionDelay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveActionDelay { static constexpr ::std::uintptr_t rva = 0x177C1E50u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_HaveActionDelay"; using Fn = Fn_get_HaveActionDelay; };
    ::System::Boolean get_HaveActionDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_HAVEACTIONDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_HAVEACTIONDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HaveActionDelay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x177C1E60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_SkillRowDatas = ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillRowDatas { static constexpr ::std::uintptr_t rva = 0x177C1E70u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_SkillRowDatas"; using Fn = Fn_get_SkillRowDatas; };
    ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* get_SkillRowDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_SKILLROWDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_SKILLROWDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* CallVirtual_get_SkillRowDatas() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_CharacterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterName { static constexpr ::std::uintptr_t rva = 0x177C1ED0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_CharacterName"; using Fn = Fn_get_CharacterName; };
    ::RPG::Client::TextID get_CharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_CHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_CHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_CharacterName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_Introduction = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Introduction { static constexpr ::std::uintptr_t rva = 0x177C1F30u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_Introduction"; using Fn = Fn_get_Introduction; };
    ::RPG::Client::TextID get_Introduction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_INTRODUCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_INTRODUCTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Introduction() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0x177C1F90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0x177C1FA0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_ActionIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionIconPath { static constexpr ::std::uintptr_t rva = 0x177C1FB0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_ActionIconPath"; using Fn = Fn_get_ActionIconPath; };
    ::System::String* get_ActionIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_ACTIONICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_ACTIONICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ActionIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_SideAvatarHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SideAvatarHeadIconPath { static constexpr ::std::uintptr_t rva = 0x177C1FC0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_SideAvatarHeadIconPath"; using Fn = Fn_get_SideAvatarHeadIconPath; };
    ::System::String* get_SideAvatarHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_SIDEAVATARHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_SIDEAVATARHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SideAvatarHeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_WaitingAvatarHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingAvatarHeadIconPath { static constexpr ::std::uintptr_t rva = 0x177C1FD0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_WaitingAvatarHeadIconPath"; using Fn = Fn_get_WaitingAvatarHeadIconPath; };
    ::System::String* get_WaitingAvatarHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_WAITINGAVATARHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_WAITINGAVATARHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_WaitingAvatarHeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_RoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIconPath { static constexpr ::std::uintptr_t rva = 0x177C1FE0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_RoundIconPath"; using Fn = Fn_get_RoundIconPath; };
    ::System::String* get_RoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_ROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_ROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_RoundIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_AvatarSideIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarSideIconPath { static constexpr ::std::uintptr_t rva = 0x177C1FF0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_AvatarSideIconPath"; using Fn = Fn_get_AvatarSideIconPath; };
    ::System::String* get_AvatarSideIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GET_AVATARSIDEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GET_AVATARSIDEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AvatarSideIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_NAKKPDBKAIH = ::RPG::GameCore::CharacterSomatoType (*)(void*, const ::MethodInfo*);
    struct Hook_NAKKPDBKAIH { static constexpr ::std::uintptr_t rva = 0x177C2000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAKKPDBKAIH"; using Fn = Fn_NAKKPDBKAIH; };
    ::RPG::GameCore::CharacterSomatoType NAKKPDBKAIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_NAKKPDBKAIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterSomatoType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_NAKKPDBKAIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideDisplay = ::System::Void (*)(void*, ::PIOFBIDPBMI, const ::MethodInfo*);
    struct Hook_OverrideDisplay { static constexpr ::std::uintptr_t rva = 0x177C2010u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OverrideDisplay"; using Fn = Fn_OverrideDisplay; };
    ::System::Void OverrideDisplay(::PIOFBIDPBMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_OVERRIDEDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIOFBIDPBMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_OVERRIDEDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OverrideDisplay(::PIOFBIDPBMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_OverrideData = ::System::Void (*)(void*, ::IDMGKNGKLDH, const ::MethodInfo*);
    struct Hook_OverrideData { static constexpr ::std::uintptr_t rva = 0x177C20A0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OverrideData"; using Fn = Fn_OverrideData; };
    ::System::Void OverrideData(::IDMGKNGKLDH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_OVERRIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDMGKNGKLDH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_OVERRIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OverrideData(::IDMGKNGKLDH a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_GetSkillRowData = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillRowData { static constexpr ::std::uintptr_t rva = 0x177C2100u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GetSkillRowData"; using Fn = Fn_GetSkillRowData; };
    ::RPG::GameCore::ICharacterSkillRowData* GetSkillRowData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GETSKILLROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GETSKILLROWDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::ICharacterSkillRowData* CallVirtual_GetSkillRowData(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ICharacterSkillRowData*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_GetSkillRowDataByName = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSkillRowDataByName { static constexpr ::std::uintptr_t rva = 0x177C2150u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetSkillRowDataByName"; using Fn = Fn_GetSkillRowDataByName; };
    ::RPG::GameCore::ICharacterSkillRowData* GetSkillRowDataByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GETSKILLROWDATABYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GETSKILLROWDATABYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::ICharacterSkillRowData* CallVirtual_GetSkillRowDataByName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ICharacterSkillRowData*>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_GetSkillRowDataByID = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSkillRowDataByID { static constexpr ::std::uintptr_t rva = 0x177C21A0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetSkillRowDataByID"; using Fn = Fn_GetSkillRowDataByID; };
    ::RPG::GameCore::ICharacterSkillRowData* GetSkillRowDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILKNAFCEDB_GETSKILLROWDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILKNAFCEDB_GETSKILLROWDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::ICharacterSkillRowData* CallVirtual_GetSkillRowDataByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ICharacterSkillRowData*>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HILKNAFCEDB) == 0x10, "HILKNAFCEDB size mismatch");
UNITYSDK_DIAG_POP
