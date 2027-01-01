#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/ReferencePool_EE24B7/AutoReleaseReferenceState.h"

#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_CTOR_OFFSET UNITYSDK_OFFSET(0xF9F44A0)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0xF9F4140)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_SET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0xF9F4150)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_ONALLOC_OFFSET UNITYSDK_OFFSET(0xF9F4160)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xF9F41C0)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_MARKMANUALRELEASE_OFFSET UNITYSDK_OFFSET(0xF9F4210)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_CLEAR_OFFSET UNITYSDK_OFFSET(0xF9F4260)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_RELEASETOPOOL_OFFSET UNITYSDK_OFFSET(0xF9F42B0)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_BIND_OFFSET UNITYSDK_OFFSET(0xF9F4320)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_ID_OFFSET UNITYSDK_OFFSET(0xF9F4380)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0xF9F3C60)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF9F3CB0)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_PLAYERJSONPATH_OFFSET UNITYSDK_OFFSET(0xF9F43A0)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_MAZESKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xF9E59F0)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0xF9F4410)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_PLAYERPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF9F4440)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_DEFAULTAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xF9F4460)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_DEVSKINID_OFFSET UNITYSDK_OFFSET(0xF9F4480)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_SET_DEVSKINID_OFFSET UNITYSDK_OFFSET(0xF9F4490)

namespace RPG::GameCore {
namespace offsets {
struct AdventurePlayerRow_AdventurePlayerCommonRowWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58888u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_EnhancedRow = 0x18u;
    static constexpr ::std::size_t kField_m_DevSkinID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ReferenceState_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9F44A0u;
    static constexpr ::std::uintptr_t kRva_get_ReferenceState = 0xF9F4140u;
    static constexpr int kSlot_get_ReferenceState = 12;
    static constexpr ::std::uintptr_t kRva_set_ReferenceState = 0xF9F4150u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xF9F4160u;
    static constexpr int kSlot_OnAlloc = 13;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xF9F41C0u;
    static constexpr int kSlot_OnRecycle = 14;
    static constexpr ::std::uintptr_t kRva_MarkManualRelease = 0xF9F4210u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF9F4260u;
    static constexpr int kSlot_Clear = 16;
    static constexpr ::std::uintptr_t kRva_ReleaseToPool = 0xF9F42B0u;
    static constexpr ::std::uintptr_t kRva_Bind = 0xF9F4320u;
    static constexpr int kSlot_Bind = 17;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF9F4380u;
    static constexpr int kSlot_get_ID = 5;
    static constexpr ::std::uintptr_t kRva_get_EnhancedID = 0xF9F3C60u;
    static constexpr int kSlot_get_EnhancedID = 4;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF9F3CB0u;
    static constexpr int kSlot_get_AvatarID = 6;
    static constexpr ::std::uintptr_t kRva_get_PlayerJsonPath = 0xF9F43A0u;
    static constexpr int kSlot_get_PlayerJsonPath = 9;
    static constexpr ::std::uintptr_t kRva_get_MazeSkillIdList = 0xF9E59F0u;
    static constexpr int kSlot_get_MazeSkillIdList = 11;
    static constexpr ::std::uintptr_t kRva_get_PlayerName = 0xF9F4410u;
    static constexpr int kSlot_get_PlayerName = 7;
    static constexpr ::std::uintptr_t kRva_get_PlayerPrefabPath = 0xF9F4440u;
    static constexpr int kSlot_get_PlayerPrefabPath = 8;
    static constexpr ::std::uintptr_t kRva_get_DefaultAvatarHeadIconPath = 0xF9F4460u;
    static constexpr int kSlot_get_DefaultAvatarHeadIconPath = 10;
    static constexpr ::std::uintptr_t kRva_get_DevSkinID = 0xF9F4480u;
    static constexpr ::std::uintptr_t kRva_set_DevSkinID = 0xF9F4490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventurePlayerRow_AdventurePlayerCommonRowWrap_TypeDefinitionIndex = 58888u;
#pragma pack(push, 1)
class AdventurePlayerRow_AdventurePlayerCommonRowWrap : public ::Il2CppObject {
public:
    ::RPG::GameCore::AdventurePlayerRow* m_Row; // 0x10
    ::RPG::GameCore::EnhancedAdventurePlayerRow* m_EnhancedRow; // 0x18
    ::System::UInt32 m_DevSkinID_k_u_BackingField; // 0x20
    ::RPG::AutoReleaseReferenceState m_ReferenceState_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9F44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReferenceState = ::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferenceState { static constexpr ::std::uintptr_t rva = 0xF9F4140u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ReferenceState"; using Fn = Fn_get_ReferenceState; };
    ::RPG::AutoReleaseReferenceState get_ReferenceState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_REFERENCESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_REFERENCESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AutoReleaseReferenceState CallVirtual_get_ReferenceState() {
        return ::unitysdk::invoke_virtual<::RPG::AutoReleaseReferenceState>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_ReferenceState = ::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*);
    struct Hook_set_ReferenceState { static constexpr ::std::uintptr_t rva = 0xF9F4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReferenceState"; using Fn = Fn_set_ReferenceState; };
    ::System::Void set_ReferenceState(::RPG::AutoReleaseReferenceState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_SET_REFERENCESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_SET_REFERENCESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xF9F4160u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xF9F41C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_MarkManualRelease = ::RPG::GameCore::IAdventurePlayerCommonRowWrap* (*)(void*, const ::MethodInfo*);
    struct Hook_MarkManualRelease { static constexpr ::std::uintptr_t rva = 0xF9F4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkManualRelease"; using Fn = Fn_MarkManualRelease; };
    ::RPG::GameCore::IAdventurePlayerCommonRowWrap* MarkManualRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_MARKMANUALRELEASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAdventurePlayerCommonRowWrap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_MARKMANUALRELEASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF9F4260u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ReleaseToPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseToPool { static constexpr ::std::uintptr_t rva = 0xF9F42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseToPool"; using Fn = Fn_ReleaseToPool; };
    ::System::Void ReleaseToPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_RELEASETOPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_RELEASETOPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::RPG::GameCore::AdventurePlayerRow*, ::RPG::GameCore::EnhancedAdventurePlayerRow*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xF9F4320u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::RPG::GameCore::AdventurePlayerRow* a1, ::RPG::GameCore::EnhancedAdventurePlayerRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventurePlayerRow*, ::RPG::GameCore::EnhancedAdventurePlayerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_BIND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Bind(::RPG::GameCore::AdventurePlayerRow* a1, ::RPG::GameCore::EnhancedAdventurePlayerRow* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF9F4380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_EnhancedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhancedID { static constexpr ::std::uintptr_t rva = 0xF9F3C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_EnhancedID"; using Fn = Fn_get_EnhancedID; };
    ::System::UInt32 get_EnhancedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_ENHANCEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_ENHANCEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EnhancedID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF9F3CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AvatarID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PlayerJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerJsonPath { static constexpr ::std::uintptr_t rva = 0xF9F43A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PlayerJsonPath"; using Fn = Fn_get_PlayerJsonPath; };
    ::System::String* get_PlayerJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_PLAYERJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_PLAYERJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PlayerJsonPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_MazeSkillIdList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeSkillIdList { static constexpr ::std::uintptr_t rva = 0xF9E59F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MazeSkillIdList"; using Fn = Fn_get_MazeSkillIdList; };
    ::Il2CppArray<::System::UInt32>* get_MazeSkillIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_MAZESKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_MAZESKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_MazeSkillIdList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_PlayerName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerName { static constexpr ::std::uintptr_t rva = 0xF9F4410u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PlayerName"; using Fn = Fn_get_PlayerName; };
    ::RPG::Client::TextID get_PlayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_PLAYERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_PLAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_PlayerName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_PlayerPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerPrefabPath { static constexpr ::std::uintptr_t rva = 0xF9F4440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_PlayerPrefabPath"; using Fn = Fn_get_PlayerPrefabPath; };
    ::System::String* get_PlayerPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_PLAYERPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_PLAYERPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PlayerPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_DefaultAvatarHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAvatarHeadIconPath { static constexpr ::std::uintptr_t rva = 0xF9F4460u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_DefaultAvatarHeadIconPath"; using Fn = Fn_get_DefaultAvatarHeadIconPath; };
    ::System::String* get_DefaultAvatarHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_DEFAULTAVATARHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_DEFAULTAVATARHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DefaultAvatarHeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_DevSkinID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DevSkinID { static constexpr ::std::uintptr_t rva = 0xF9F4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DevSkinID"; using Fn = Fn_get_DevSkinID; };
    ::System::UInt32 get_DevSkinID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_DEVSKINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_GET_DEVSKINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DevSkinID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DevSkinID { static constexpr ::std::uintptr_t rva = 0xF9F4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DevSkinID"; using Fn = Fn_set_DevSkinID; };
    ::System::Void set_DevSkinID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_SET_DEVSKINID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_ADVENTUREPLAYERCOMMONROWWRAP_SET_DEVSKINID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventurePlayerRow_AdventurePlayerCommonRowWrap) == 0x28, "AdventurePlayerRow_AdventurePlayerCommonRowWrap size mismatch");
static_assert(offsetof(AdventurePlayerRow_AdventurePlayerCommonRowWrap, m_Row) == 0x10, "AdventurePlayerRow_AdventurePlayerCommonRowWrap.m_Row offset mismatch");
static_assert(offsetof(AdventurePlayerRow_AdventurePlayerCommonRowWrap, m_EnhancedRow) == 0x18, "AdventurePlayerRow_AdventurePlayerCommonRowWrap.m_EnhancedRow offset mismatch");
static_assert(offsetof(AdventurePlayerRow_AdventurePlayerCommonRowWrap, m_DevSkinID_k_u_BackingField) == 0x20, "AdventurePlayerRow_AdventurePlayerCommonRowWrap.m_DevSkinID_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventurePlayerRow_AdventurePlayerCommonRowWrap, m_ReferenceState_k_u_BackingField) == 0x24, "AdventurePlayerRow_AdventurePlayerCommonRowWrap.m_ReferenceState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
