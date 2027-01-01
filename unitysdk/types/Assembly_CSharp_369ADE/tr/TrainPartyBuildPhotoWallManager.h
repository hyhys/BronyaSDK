#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF1E3A20)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF1E2BB0)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF1E3010)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_SHOWIMAGE_OFFSET UNITYSDK_OFFSET(0xF1E3130)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_CLEARIMAGE_OFFSET UNITYSDK_OFFSET(0xF1E3280)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_CLEARALLIMAGES_OFFSET UNITYSDK_OFFSET(0xF1E33C0)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_BLOCKNOTIFY_OFFSET UNITYSDK_OFFSET(0xF1E3450)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_INITDISPLAYWALL_OFFSET UNITYSDK_OFFSET(0xF1E2CE0)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_ONDYNAMICITEMSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xF1E3620)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_ONPHOTOWALLPREVIEW_OFFSET UNITYSDK_OFFSET(0xF1E3790)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xF1E39A0)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_INITSLOTTOINDEXMAP_OFFSET UNITYSDK_OFFSET(0xF1E3490)

namespace RPG::Client::Prop {
namespace offsets {
struct TrainPartyBuildPhotoWallManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82824u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PhotoWallItems = 0x18u;
    static constexpr ::std::size_t kField_m_SLOT_TO_INDEX_MAP = 0x20u;
    static constexpr ::std::size_t kField_m_BlockingNotify = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1E3A20u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF1E2BB0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF1E3010u;
    static constexpr ::std::uintptr_t kRva_ShowImage = 0xF1E3130u;
    static constexpr ::std::uintptr_t kRva_ClearImage = 0xF1E3280u;
    static constexpr ::std::uintptr_t kRva_ClearAllImages = 0xF1E33C0u;
    static constexpr ::std::uintptr_t kRva_BlockNotify = 0xF1E3450u;
    static constexpr ::std::uintptr_t kRva_m_InitDisplayWall = 0xF1E2CE0u;
    static constexpr ::std::uintptr_t kRva_m_OnDynamicItemStateChanged = 0xF1E3620u;
    static constexpr ::std::uintptr_t kRva_m_OnPhotoWallPreview = 0xF1E3790u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xF1E39A0u;
    static constexpr ::std::uintptr_t kRva_m_InitSlotToIndexMap = 0xF1E3490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildPhotoWallManager_TypeDefinitionIndex = 82824u;
#pragma pack(push, 1)
class TrainPartyBuildPhotoWallManager : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::RPG::Client::Prop::TrainPartyBuildPhotoWallItem*>* PhotoWallItems; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_SLOT_TO_INDEX_MAP; // 0x20
    ::System::Boolean m_BlockingNotify; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1E3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF1E2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF1E3010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowImage = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowImage { static constexpr ::std::uintptr_t rva = 0xF1E3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowImage"; using Fn = Fn_ShowImage; };
    ::System::Void ShowImage(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_SHOWIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_SHOWIMAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearImage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ClearImage { static constexpr ::std::uintptr_t rva = 0xF1E3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearImage"; using Fn = Fn_ClearImage; };
    ::System::Void ClearImage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_CLEARIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_CLEARIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllImages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllImages { static constexpr ::std::uintptr_t rva = 0xF1E33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllImages"; using Fn = Fn_ClearAllImages; };
    ::System::Void ClearAllImages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_CLEARALLIMAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_CLEARALLIMAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BlockNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BlockNotify { static constexpr ::std::uintptr_t rva = 0xF1E3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockNotify"; using Fn = Fn_BlockNotify; };
    ::System::Void BlockNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_BLOCKNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_BLOCKNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitDisplayWall = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDisplayWall { static constexpr ::std::uintptr_t rva = 0xF1E2CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDisplayWall"; using Fn = Fn_m_InitDisplayWall; };
    ::System::Void m_InitDisplayWall(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_INITDISPLAYWALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_INITDISPLAYWALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDynamicItemStateChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDynamicItemStateChanged { static constexpr ::std::uintptr_t rva = 0xF1E3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDynamicItemStateChanged"; using Fn = Fn_m_OnDynamicItemStateChanged; };
    ::System::Void m_OnDynamicItemStateChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_ONDYNAMICITEMSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_ONDYNAMICITEMSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPhotoWallPreview = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPhotoWallPreview { static constexpr ::std::uintptr_t rva = 0xF1E3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPhotoWallPreview"; using Fn = Fn_m_OnPhotoWallPreview; };
    ::System::Void m_OnPhotoWallPreview(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_ONPHOTOWALLPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_ONPHOTOWALLPREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xF1E39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSlotToIndexMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSlotToIndexMap { static constexpr ::std::uintptr_t rva = 0xF1E3490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSlotToIndexMap"; using Fn = Fn_m_InitSlotToIndexMap; };
    ::System::Void m_InitSlotToIndexMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_INITSLOTTOINDEXMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLMANAGER_INITSLOTTOINDEXMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildPhotoWallManager) == 0x30, "TrainPartyBuildPhotoWallManager size mismatch");
static_assert(offsetof(TrainPartyBuildPhotoWallManager, PhotoWallItems) == 0x18, "TrainPartyBuildPhotoWallManager.PhotoWallItems offset mismatch");
static_assert(offsetof(TrainPartyBuildPhotoWallManager, m_SLOT_TO_INDEX_MAP) == 0x20, "TrainPartyBuildPhotoWallManager.m_SLOT_TO_INDEX_MAP offset mismatch");
static_assert(offsetof(TrainPartyBuildPhotoWallManager, m_BlockingNotify) == 0x28, "TrainPartyBuildPhotoWallManager.m_BlockingNotify offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
