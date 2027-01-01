#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xFA2C3C0)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SERVANTID_OFFSET UNITYSDK_OFFSET(0xFA2C470)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_AIPATH_OFFSET UNITYSDK_OFFSET(0xFA2C490)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_OVERRIDEAIPATHS_OFFSET UNITYSDK_OFFSET(0xFA2C4B0)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SERVANTNAME_OFFSET UNITYSDK_OFFSET(0xFA2C540)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_HEADICON_OFFSET UNITYSDK_OFFSET(0xFA2C570)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_UNCREATEHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xFA2C590)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_WAITINGSERVANTHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xFA2C5B0)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_ACTIONSERVANTHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xFA2C5D0)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SERVANTSIDEICONPATH_OFFSET UNITYSDK_OFFSET(0xFA2C5F0)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SERVANTMINIICONPATH_OFFSET UNITYSDK_OFFSET(0xFA2C610)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_PREFAB_OFFSET UNITYSDK_OFFSET(0xFA2C630)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_MANIKINJSONPATH_OFFSET UNITYSDK_OFFSET(0xFA2C650)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_UISERVANTMODELPATH_OFFSET UNITYSDK_OFFSET(0xFA2C670)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFA2C690)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xFA2C700)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_HPBASE_OFFSET UNITYSDK_OFFSET(0xFA2C760)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_HPINHERIT_OFFSET UNITYSDK_OFFSET(0xFA2C7E0)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_HPSKILL_OFFSET UNITYSDK_OFFSET(0xFA2C860)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SPEEDBASE_OFFSET UNITYSDK_OFFSET(0xFA2C8D0)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SPEEDINHERIT_OFFSET UNITYSDK_OFFSET(0xFA2C950)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SPEEDSKILL_OFFSET UNITYSDK_OFFSET(0xFA2C9D0)
#define RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_AGGRO_OFFSET UNITYSDK_OFFSET(0xFA2CA40)

namespace RPG::GameCore {
namespace offsets {
struct AvatarServantRow_GridFightWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58909u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GridFightRow = 0x10u;
    static constexpr ::std::size_t kField_m_OverrideConfigPath = 0x18u;
    static constexpr ::std::size_t kField_m_OverrideSkillList = 0x20u;
    static constexpr ::std::size_t kField_m_Row = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA2C3C0u;
    static constexpr ::std::uintptr_t kRva_get_ServantID = 0xFA2C470u;
    static constexpr int kSlot_get_ServantID = 5;
    static constexpr ::std::uintptr_t kRva_get_AIPath = 0xFA2C490u;
    static constexpr int kSlot_get_AIPath = 14;
    static constexpr ::std::uintptr_t kRva_get_OverrideAIPaths = 0xFA2C4B0u;
    static constexpr int kSlot_get_OverrideAIPaths = 4;
    static constexpr ::std::uintptr_t kRva_get_ServantName = 0xFA2C540u;
    static constexpr int kSlot_get_ServantName = 6;
    static constexpr ::std::uintptr_t kRva_get_HeadIcon = 0xFA2C570u;
    static constexpr int kSlot_get_HeadIcon = 7;
    static constexpr ::std::uintptr_t kRva_get_UnCreateHeadIconPath = 0xFA2C590u;
    static constexpr int kSlot_get_UnCreateHeadIconPath = 8;
    static constexpr ::std::uintptr_t kRva_get_WaitingServantHeadIconPath = 0xFA2C5B0u;
    static constexpr int kSlot_get_WaitingServantHeadIconPath = 9;
    static constexpr ::std::uintptr_t kRva_get_ActionServantHeadIconPath = 0xFA2C5D0u;
    static constexpr int kSlot_get_ActionServantHeadIconPath = 10;
    static constexpr ::std::uintptr_t kRva_get_ServantSideIconPath = 0xFA2C5F0u;
    static constexpr int kSlot_get_ServantSideIconPath = 11;
    static constexpr ::std::uintptr_t kRva_get_ServantMiniIconPath = 0xFA2C610u;
    static constexpr int kSlot_get_ServantMiniIconPath = 12;
    static constexpr ::std::uintptr_t kRva_get_Prefab = 0xFA2C630u;
    static constexpr int kSlot_get_Prefab = 15;
    static constexpr ::std::uintptr_t kRva_get_ManikinJsonPath = 0xFA2C650u;
    static constexpr int kSlot_get_ManikinJsonPath = 16;
    static constexpr ::std::uintptr_t kRva_get_UIServantModelPath = 0xFA2C670u;
    static constexpr int kSlot_get_UIServantModelPath = 17;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xFA2C690u;
    static constexpr int kSlot_get_Config = 13;
    static constexpr ::std::uintptr_t kRva_get_SkillIDList = 0xFA2C700u;
    static constexpr int kSlot_get_SkillIDList = 18;
    static constexpr ::std::uintptr_t kRva_get_HPBase = 0xFA2C760u;
    static constexpr int kSlot_get_HPBase = 19;
    static constexpr ::std::uintptr_t kRva_get_HPInherit = 0xFA2C7E0u;
    static constexpr int kSlot_get_HPInherit = 20;
    static constexpr ::std::uintptr_t kRva_get_HPSkill = 0xFA2C860u;
    static constexpr int kSlot_get_HPSkill = 21;
    static constexpr ::std::uintptr_t kRva_get_SpeedBase = 0xFA2C8D0u;
    static constexpr int kSlot_get_SpeedBase = 22;
    static constexpr ::std::uintptr_t kRva_get_SpeedInherit = 0xFA2C950u;
    static constexpr int kSlot_get_SpeedInherit = 23;
    static constexpr ::std::uintptr_t kRva_get_SpeedSkill = 0xFA2C9D0u;
    static constexpr int kSlot_get_SpeedSkill = 24;
    static constexpr ::std::uintptr_t kRva_get_Aggro = 0xFA2CA40u;
    static constexpr int kSlot_get_Aggro = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarServantRow_GridFightWrapper_TypeDefinitionIndex = 58909u;
#pragma pack(push, 1)
class AvatarServantRow_GridFightWrapper : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightRoleServantStarConfigRow* m_GridFightRow; // 0x10
    ::System::String* m_OverrideConfigPath; // 0x18
    ::Il2CppArray<::System::UInt32>* m_OverrideSkillList; // 0x20
    ::RPG::GameCore::AvatarServantRow* m_Row; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarServantRow*, ::RPG::GameCore::GridFightRoleServantStarConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA2C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarServantRow* a1, ::RPG::GameCore::GridFightRoleServantStarConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarServantRow*, ::RPG::GameCore::GridFightRoleServantStarConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ServantID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantID { static constexpr ::std::uintptr_t rva = 0xFA2C470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ServantID"; using Fn = Fn_get_ServantID; };
    ::System::UInt32 get_ServantID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SERVANTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SERVANTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ServantID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_AIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AIPath { static constexpr ::std::uintptr_t rva = 0xFA2C490u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_AIPath"; using Fn = Fn_get_AIPath; };
    ::System::String* get_AIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_AIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_AIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AIPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_OverrideAIPaths = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideAIPaths { static constexpr ::std::uintptr_t rva = 0xFA2C4B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OverrideAIPaths"; using Fn = Fn_get_OverrideAIPaths; };
    ::Il2CppArray<::System::String*>* get_OverrideAIPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_OVERRIDEAIPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_OVERRIDEAIPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_get_OverrideAIPaths() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ServantName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantName { static constexpr ::std::uintptr_t rva = 0xFA2C540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ServantName"; using Fn = Fn_get_ServantName; };
    ::RPG::Client::TextID get_ServantName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SERVANTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SERVANTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ServantName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_HeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIcon { static constexpr ::std::uintptr_t rva = 0xFA2C570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_HeadIcon"; using Fn = Fn_get_HeadIcon; };
    ::System::String* get_HeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_HEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_HEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeadIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_UnCreateHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnCreateHeadIconPath { static constexpr ::std::uintptr_t rva = 0xFA2C590u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_UnCreateHeadIconPath"; using Fn = Fn_get_UnCreateHeadIconPath; };
    ::System::String* get_UnCreateHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_UNCREATEHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_UNCREATEHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UnCreateHeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_WaitingServantHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingServantHeadIconPath { static constexpr ::std::uintptr_t rva = 0xFA2C5B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_WaitingServantHeadIconPath"; using Fn = Fn_get_WaitingServantHeadIconPath; };
    ::System::String* get_WaitingServantHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_WAITINGSERVANTHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_WAITINGSERVANTHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_WaitingServantHeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ActionServantHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionServantHeadIconPath { static constexpr ::std::uintptr_t rva = 0xFA2C5D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ActionServantHeadIconPath"; using Fn = Fn_get_ActionServantHeadIconPath; };
    ::System::String* get_ActionServantHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_ACTIONSERVANTHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_ACTIONSERVANTHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ActionServantHeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ServantSideIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantSideIconPath { static constexpr ::std::uintptr_t rva = 0xFA2C5F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ServantSideIconPath"; using Fn = Fn_get_ServantSideIconPath; };
    ::System::String* get_ServantSideIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SERVANTSIDEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SERVANTSIDEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ServantSideIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ServantMiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantMiniIconPath { static constexpr ::std::uintptr_t rva = 0xFA2C610u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ServantMiniIconPath"; using Fn = Fn_get_ServantMiniIconPath; };
    ::System::String* get_ServantMiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SERVANTMINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SERVANTMINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ServantMiniIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_Prefab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefab { static constexpr ::std::uintptr_t rva = 0xFA2C630u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Prefab"; using Fn = Fn_get_Prefab; };
    ::System::String* get_Prefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_PREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_PREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Prefab() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_ManikinJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManikinJsonPath { static constexpr ::std::uintptr_t rva = 0xFA2C650u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_ManikinJsonPath"; using Fn = Fn_get_ManikinJsonPath; };
    ::System::String* get_ManikinJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_MANIKINJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_MANIKINJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ManikinJsonPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_UIServantModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIServantModelPath { static constexpr ::std::uintptr_t rva = 0xFA2C670u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_UIServantModelPath"; using Fn = Fn_get_UIServantModelPath; };
    ::System::String* get_UIServantModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_UISERVANTMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_UISERVANTMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIServantModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_Config = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xFA2C690u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::System::String* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Config() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_SkillIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIDList { static constexpr ::std::uintptr_t rva = 0xFA2C700u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_SkillIDList"; using Fn = Fn_get_SkillIDList; };
    ::Il2CppArray<::System::UInt32>* get_SkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_SkillIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_HPBase = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPBase { static constexpr ::std::uintptr_t rva = 0xFA2C760u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_HPBase"; using Fn = Fn_get_HPBase; };
    ::System::String* get_HPBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_HPBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_HPBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HPBase() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_HPInherit = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPInherit { static constexpr ::std::uintptr_t rva = 0xFA2C7E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_HPInherit"; using Fn = Fn_get_HPInherit; };
    ::System::String* get_HPInherit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_HPINHERIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_HPINHERIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HPInherit() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_HPSkill = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPSkill { static constexpr ::std::uintptr_t rva = 0xFA2C860u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_HPSkill"; using Fn = Fn_get_HPSkill; };
    ::System::UInt32 get_HPSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_HPSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_HPSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_HPSkill() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_SpeedBase = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedBase { static constexpr ::std::uintptr_t rva = 0xFA2C8D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_SpeedBase"; using Fn = Fn_get_SpeedBase; };
    ::System::String* get_SpeedBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SPEEDBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SPEEDBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SpeedBase() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_SpeedInherit = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedInherit { static constexpr ::std::uintptr_t rva = 0xFA2C950u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_SpeedInherit"; using Fn = Fn_get_SpeedInherit; };
    ::System::String* get_SpeedInherit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SPEEDINHERIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SPEEDINHERIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SpeedInherit() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_SpeedSkill = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedSkill { static constexpr ::std::uintptr_t rva = 0xFA2C9D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_SpeedSkill"; using Fn = Fn_get_SpeedSkill; };
    ::System::UInt32 get_SpeedSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SPEEDSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_SPEEDSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SpeedSkill() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_Aggro = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Aggro { static constexpr ::std::uintptr_t rva = 0xFA2CA40u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Aggro"; using Fn = Fn_get_Aggro; };
    ::RPG::GameCore::FixPoint get_Aggro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_AGGRO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTROW_GRIDFIGHTWRAPPER_GET_AGGRO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_Aggro() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarServantRow_GridFightWrapper) == 0x30, "AvatarServantRow_GridFightWrapper size mismatch");
static_assert(offsetof(AvatarServantRow_GridFightWrapper, m_GridFightRow) == 0x10, "AvatarServantRow_GridFightWrapper.m_GridFightRow offset mismatch");
static_assert(offsetof(AvatarServantRow_GridFightWrapper, m_OverrideConfigPath) == 0x18, "AvatarServantRow_GridFightWrapper.m_OverrideConfigPath offset mismatch");
static_assert(offsetof(AvatarServantRow_GridFightWrapper, m_OverrideSkillList) == 0x20, "AvatarServantRow_GridFightWrapper.m_OverrideSkillList offset mismatch");
static_assert(offsetof(AvatarServantRow_GridFightWrapper, m_Row) == 0x28, "AvatarServantRow_GridFightWrapper.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
