#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkRoomPortal__State.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkTriggerHandler.h"

#define AKROOMPORTAL_CTOR_OFFSET UNITYSDK_OFFSET(0x21765850)
#define AKROOMPORTAL_GET_PORTALACTIVE_OFFSET UNITYSDK_OFFSET(0x217637E0)
#define AKROOMPORTAL_SET_PORTALACTIVE_OFFSET UNITYSDK_OFFSET(0x217637F0)
#define AKROOMPORTAL_GET_FRONTROOMID_OFFSET UNITYSDK_OFFSET(0x21763840)
#define AKROOMPORTAL_GET_BACKROOMID_OFFSET UNITYSDK_OFFSET(0x21763B20)
#define AKROOMPORTAL_GETROOM_OFFSET UNITYSDK_OFFSET(0x21763D80)
#define AKROOMPORTAL_GET_FRONTROOM_OFFSET UNITYSDK_OFFSET(0x21762980)
#define AKROOMPORTAL_GET_BACKROOM_OFFSET UNITYSDK_OFFSET(0x217629E0)
#define AKROOMPORTAL_SETROOMPORTAL_OFFSET UNITYSDK_OFFSET(0x21763DF0)
#define AKROOMPORTAL_UPDATEROOMPORTAL_OFFSET UNITYSDK_OFFSET(0x21762D30)
#define AKROOMPORTAL_OVERLAPS_OFFSET UNITYSDK_OFFSET(0x21762A40)
#define AKROOMPORTAL_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x217645B0)
#define AKROOMPORTAL_GETID_OFFSET UNITYSDK_OFFSET(0x217645E0)
#define AKROOMPORTAL_AWAKE_OFFSET UNITYSDK_OFFSET(0x21764A60)
#define AKROOMPORTAL_START_OFFSET UNITYSDK_OFFSET(0x21764C70)
#define AKROOMPORTAL_HANDLEEVENT_OFFSET UNITYSDK_OFFSET(0x21764DE0)
#define AKROOMPORTAL_CLOSEPORTAL_OFFSET UNITYSDK_OFFSET(0x21764D90)
#define AKROOMPORTAL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x21764F30)
#define AKROOMPORTAL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21765020)
#define AKROOMPORTAL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x21765080)
#define AKROOMPORTAL_ISROOMACTIVE_OFFSET UNITYSDK_OFFSET(0x21763AB0)
#define AKROOMPORTAL_OPEN_OFFSET UNITYSDK_OFFSET(0x21764E30)
#define AKROOMPORTAL_CLOSE_OFFSET UNITYSDK_OFFSET(0x21764EB0)
#define AKROOMPORTAL_FINDOVERLAPPINGROOMS_OFFSET UNITYSDK_OFFSET(0x217648A0)
#define AKROOMPORTAL_FILLROOMLIST_OFFSET UNITYSDK_OFFSET(0x21765220)
#define AKROOMPORTAL_UPDATEROOMS_OFFSET UNITYSDK_OFFSET(0x21764650)
#define AKROOMPORTAL_SETROOM_OFFSET UNITYSDK_OFFSET(0x21765490)
#define AKROOMPORTAL_SETFRONTROOM_OFFSET UNITYSDK_OFFSET(0x21765590)
#define AKROOMPORTAL_SETBACKROOM_OFFSET UNITYSDK_OFFSET(0x21765690)
#define AKROOMPORTAL_UPDATESOUNDENGINEROOMIDS_OFFSET UNITYSDK_OFFSET(0x21765790)
#define AKROOMPORTAL_UPDATEOVERLAPPINGROOMS_OFFSET UNITYSDK_OFFSET(0x21765800)

namespace offsets {
struct AkRoomPortal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46850u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_initialState = 0x30u;
    static constexpr ::std::size_t kField_active = 0x34u;
    static constexpr ::std::size_t kField_closePortalTriggerList = 0x38u;
    static constexpr ::std::size_t kField_rooms = 0x40u;
    static constexpr ::std::size_t kField_roomList = 0x48u;
    static constexpr ::std::size_t kField_portalTransform = 0x50u;
    static constexpr ::std::size_t kField_portalCollider = 0x58u;
    static constexpr ::std::size_t kField_portalSet = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21765850u;
    static constexpr ::std::uintptr_t kRva_get_portalActive = 0x217637E0u;
    static constexpr ::std::uintptr_t kRva_set_portalActive = 0x217637F0u;
    static constexpr ::std::uintptr_t kRva_get_frontRoomID = 0x21763840u;
    static constexpr ::std::uintptr_t kRva_get_backRoomID = 0x21763B20u;
    static constexpr ::std::uintptr_t kRva_GetRoom = 0x21763D80u;
    static constexpr ::std::uintptr_t kRva_get_frontRoom = 0x21762980u;
    static constexpr ::std::uintptr_t kRva_get_backRoom = 0x217629E0u;
    static constexpr ::std::uintptr_t kRva_SetRoomPortal = 0x21763DF0u;
    static constexpr ::std::uintptr_t kRva_UpdateRoomPortal = 0x21762D30u;
    static constexpr ::std::uintptr_t kRva_Overlaps = 0x21762A40u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x217645B0u;
    static constexpr ::std::uintptr_t kRva_GetID = 0x217645E0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x21764A60u;
    static constexpr int kSlot_Awake = 5;
    static constexpr ::std::uintptr_t kRva_Start = 0x21764C70u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_HandleEvent = 0x21764DE0u;
    static constexpr int kSlot_HandleEvent = 4;
    static constexpr ::std::uintptr_t kRva_ClosePortal = 0x21764D90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x21764F30u;
    static constexpr int kSlot_OnDestroy = 7;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21765020u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x21765080u;
    static constexpr ::std::uintptr_t kRva_IsRoomActive = 0x21763AB0u;
    static constexpr ::std::uintptr_t kRva_Open = 0x21764E30u;
    static constexpr ::std::uintptr_t kRva_Close = 0x21764EB0u;
    static constexpr ::std::uintptr_t kRva_FindOverlappingRooms = 0x217648A0u;
    static constexpr ::std::uintptr_t kRva_FillRoomList = 0x21765220u;
    static constexpr ::std::uintptr_t kRva_UpdateRooms = 0x21764650u;
    static constexpr ::std::uintptr_t kRva_SetRoom = 0x21765490u;
    static constexpr ::std::uintptr_t kRva_SetFrontRoom = 0x21765590u;
    static constexpr ::std::uintptr_t kRva_SetBackRoom = 0x21765690u;
    static constexpr ::std::uintptr_t kRva_UpdateSoundEngineRoomIDs = 0x21765790u;
    static constexpr ::std::uintptr_t kRva_UpdateOverlappingRooms = 0x21765800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkRoomPortal_TypeDefinitionIndex = 46850u;
#pragma pack(push, 1)
class AkRoomPortal : public ::AkTriggerHandler {
public:
    using State = ::AkRoomPortal__State;
    ::AkRoomPortal__State initialState; // 0x30
    ::System::Boolean active; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::Il2CppList<::System::Int32>* closePortalTriggerList; // 0x38
    ::Il2CppArray<::AkRoom*>* rooms; // 0x40
    ::Il2CppArray<::AkRoom__PriorityList*>* roomList; // 0x48
    ::AkTransform* portalTransform; // 0x50
    ::UnityEngine::BoxCollider* portalCollider; // 0x58
    ::System::Boolean portalSet; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21765850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_portalActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_portalActive { static constexpr ::std::uintptr_t rva = 0x217637E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_portalActive"; using Fn = Fn_get_portalActive; };
    ::System::Boolean get_portalActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_GET_PORTALACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_GET_PORTALACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_portalActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_portalActive { static constexpr ::std::uintptr_t rva = 0x217637F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_portalActive"; using Fn = Fn_set_portalActive; };
    ::System::Void set_portalActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_SET_PORTALACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_SET_PORTALACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_frontRoomID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_frontRoomID { static constexpr ::std::uintptr_t rva = 0x21763840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_frontRoomID"; using Fn = Fn_get_frontRoomID; };
    ::System::UInt64 get_frontRoomID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_GET_FRONTROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_GET_FRONTROOMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_backRoomID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_backRoomID { static constexpr ::std::uintptr_t rva = 0x21763B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_backRoomID"; using Fn = Fn_get_backRoomID; };
    ::System::UInt64 get_backRoomID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_GET_BACKROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_GET_BACKROOMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRoom = ::AkRoom* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRoom { static constexpr ::std::uintptr_t rva = 0x21763D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoom"; using Fn = Fn_GetRoom; };
    ::AkRoom* GetRoom(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_GETROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkRoom* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_GETROOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_frontRoom = ::AkRoom* (*)(void*, const ::MethodInfo*);
    struct Hook_get_frontRoom { static constexpr ::std::uintptr_t rva = 0x21762980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_frontRoom"; using Fn = Fn_get_frontRoom; };
    ::AkRoom* get_frontRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_GET_FRONTROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkRoom* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_GET_FRONTROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_backRoom = ::AkRoom* (*)(void*, const ::MethodInfo*);
    struct Hook_get_backRoom { static constexpr ::std::uintptr_t rva = 0x217629E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_backRoom"; using Fn = Fn_get_backRoom; };
    ::AkRoom* get_backRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_GET_BACKROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkRoom* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_GET_BACKROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRoomPortal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetRoomPortal { static constexpr ::std::uintptr_t rva = 0x21763DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRoomPortal"; using Fn = Fn_SetRoomPortal; };
    ::System::Void SetRoomPortal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_SETROOMPORTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_SETROOMPORTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRoomPortal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRoomPortal { static constexpr ::std::uintptr_t rva = 0x21762D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRoomPortal"; using Fn = Fn_UpdateRoomPortal; };
    ::System::Void UpdateRoomPortal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_UPDATEROOMPORTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_UPDATEROOMPORTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Overlaps = ::System::Boolean (*)(void*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_Overlaps { static constexpr ::std::uintptr_t rva = 0x21762A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Overlaps"; using Fn = Fn_Overlaps; };
    ::System::Boolean Overlaps(::AkRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_OVERLAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_OVERLAPS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x217645B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetID { static constexpr ::std::uintptr_t rva = 0x217645E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetID"; using Fn = Fn_GetID; };
    ::System::UInt64 GetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_GETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_GETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x21764A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x21764C70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HandleEvent = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HandleEvent { static constexpr ::std::uintptr_t rva = 0x21764DE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HandleEvent"; using Fn = Fn_HandleEvent; };
    ::System::Void HandleEvent(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_HANDLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_HANDLEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleEvent(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ClosePortal = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ClosePortal { static constexpr ::std::uintptr_t rva = 0x21764D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosePortal"; using Fn = Fn_ClosePortal; };
    ::System::Void ClosePortal(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_CLOSEPORTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_CLOSEPORTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x21764F30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21765020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x21765080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRoomActive = ::System::Boolean (*)(void*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_IsRoomActive { static constexpr ::std::uintptr_t rva = 0x21763AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRoomActive"; using Fn = Fn_IsRoomActive; };
    ::System::Boolean IsRoomActive(::AkRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_ISROOMACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_ISROOMACTIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Open = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Open { static constexpr ::std::uintptr_t rva = 0x21764E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Open"; using Fn = Fn_Open; };
    ::System::Void Open(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_OPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_OPEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x21764EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindOverlappingRooms = ::System::Void (*)(void*, ::Il2CppArray<::AkRoom__PriorityList*>*, const ::MethodInfo*);
    struct Hook_FindOverlappingRooms { static constexpr ::std::uintptr_t rva = 0x217648A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindOverlappingRooms"; using Fn = Fn_FindOverlappingRooms; };
    ::System::Void FindOverlappingRooms(::Il2CppArray<::AkRoom__PriorityList*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_FINDOVERLAPPINGROOMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::AkRoom__PriorityList*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_FINDOVERLAPPINGROOMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillRoomList = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::AkRoom__PriorityList*, const ::MethodInfo*);
    struct Hook_FillRoomList { static constexpr ::std::uintptr_t rva = 0x21765220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillRoomList"; using Fn = Fn_FillRoomList; };
    ::System::Void FillRoomList(::UnityEngine::Vector3 a1, ::AkRoom__PriorityList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_FILLROOMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::AkRoom__PriorityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_FILLROOMLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateRooms = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRooms { static constexpr ::std::uintptr_t rva = 0x21764650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRooms"; using Fn = Fn_UpdateRooms; };
    ::System::Void UpdateRooms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_UPDATEROOMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_UPDATEROOMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRoom = ::System::Void (*)(void*, ::System::Int32, ::AkRoom*, const ::MethodInfo*);
    struct Hook_SetRoom { static constexpr ::std::uintptr_t rva = 0x21765490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRoom"; using Fn = Fn_SetRoom; };
    ::System::Void SetRoom(::System::Int32 a1, ::AkRoom* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_SETROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_SETROOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFrontRoom = ::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_SetFrontRoom { static constexpr ::std::uintptr_t rva = 0x21765590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrontRoom"; using Fn = Fn_SetFrontRoom; };
    ::System::Void SetFrontRoom(::AkRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_SETFRONTROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_SETFRONTROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBackRoom = ::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_SetBackRoom { static constexpr ::std::uintptr_t rva = 0x21765690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBackRoom"; using Fn = Fn_SetBackRoom; };
    ::System::Void SetBackRoom(::AkRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_SETBACKROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_SETBACKROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateSoundEngineRoomIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSoundEngineRoomIDs { static constexpr ::std::uintptr_t rva = 0x21765790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSoundEngineRoomIDs"; using Fn = Fn_UpdateSoundEngineRoomIDs; };
    ::System::Void UpdateSoundEngineRoomIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_UPDATESOUNDENGINEROOMIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_UPDATESOUNDENGINEROOMIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateOverlappingRooms = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateOverlappingRooms { static constexpr ::std::uintptr_t rva = 0x21765800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOverlappingRooms"; using Fn = Fn_UpdateOverlappingRooms; };
    ::System::Void UpdateOverlappingRooms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPORTAL_UPDATEOVERLAPPINGROOMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPORTAL_UPDATEOVERLAPPINGROOMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkRoomPortal) == 0x68, "AkRoomPortal size mismatch");
static_assert(offsetof(AkRoomPortal, initialState) == 0x30, "AkRoomPortal.initialState offset mismatch");
static_assert(offsetof(AkRoomPortal, active) == 0x34, "AkRoomPortal.active offset mismatch");
static_assert(offsetof(AkRoomPortal, closePortalTriggerList) == 0x38, "AkRoomPortal.closePortalTriggerList offset mismatch");
static_assert(offsetof(AkRoomPortal, rooms) == 0x40, "AkRoomPortal.rooms offset mismatch");
static_assert(offsetof(AkRoomPortal, roomList) == 0x48, "AkRoomPortal.roomList offset mismatch");
static_assert(offsetof(AkRoomPortal, portalTransform) == 0x50, "AkRoomPortal.portalTransform offset mismatch");
static_assert(offsetof(AkRoomPortal, portalCollider) == 0x58, "AkRoomPortal.portalCollider offset mismatch");
static_assert(offsetof(AkRoomPortal, portalSet) == 0x60, "AkRoomPortal.portalSet offset mismatch");
UNITYSDK_DIAG_POP
