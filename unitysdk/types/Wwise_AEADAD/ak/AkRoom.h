#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkTriggerHandler.h"

#define AKROOM_CTOR_OFFSET UNITYSDK_OFFSET(0x217608B0)
#define AKROOM_GETAKROOMID_OFFSET UNITYSDK_OFFSET(0x2175DF80)
#define AKROOM_GET_ROOMCOUNT_OFFSET UNITYSDK_OFFSET(0x2175E190)
#define AKROOM_SET_ROOMCOUNT_OFFSET UNITYSDK_OFFSET(0x2175E1A0)
#define AKROOM_TRYENTER_OFFSET UNITYSDK_OFFSET(0x2175E1B0)
#define AKROOM_EXIT_OFFSET UNITYSDK_OFFSET(0x2175E390)
#define AKROOM_GETID_OFFSET UNITYSDK_OFFSET(0x2175E0B0)
#define AKROOM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x2175E450)
#define AKROOM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x2175FBE0)
#define AKROOM_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x21760410)
#define AKROOM_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x21760520)
#define AKROOM_POSTROOMTONE_OFFSET UNITYSDK_OFFSET(0x21760630)
#define AKROOM_HANDLEEVENT_OFFSET UNITYSDK_OFFSET(0x21760860)

namespace offsets {
struct AkRoom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46846u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_priority = 0x30u;
    static constexpr ::std::size_t kField_reverbAuxBusID = 0x34u;
    static constexpr ::std::size_t kField_reverbLevel = 0x38u;
    static constexpr ::std::size_t kField_wallOcclusion = 0x3Cu;
    static constexpr ::std::size_t kField_roomToneEvent = 0x40u;
    static constexpr ::std::size_t kField_roomToneAuxSend = 0x48u;
    static constexpr ::std::size_t kField_roomAwareObjectsEntered = 0x50u;
    static constexpr ::std::size_t kField_roomAwareObjectsDetectedWhileDisabled = 0x58u;
    static constexpr ::std::uint32_t kStatic_INVALID_ROOM_ID = 0x12760u;
    static constexpr ::std::uint32_t kStatic_m_RoomCount_k_u_BackingField = 0x12768u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217608B0u;
    static constexpr ::std::uintptr_t kRva_GetAkRoomID = 0x2175DF80u;
    static constexpr ::std::uintptr_t kRva_get_RoomCount = 0x2175E190u;
    static constexpr ::std::uintptr_t kRva_set_RoomCount = 0x2175E1A0u;
    static constexpr ::std::uintptr_t kRva_TryEnter = 0x2175E1B0u;
    static constexpr ::std::uintptr_t kRva_Exit = 0x2175E390u;
    static constexpr ::std::uintptr_t kRva_GetID = 0x2175E0B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x2175E450u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x2175FBE0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0x21760410u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0x21760520u;
    static constexpr ::std::uintptr_t kRva_PostRoomTone = 0x21760630u;
    static constexpr ::std::uintptr_t kRva_HandleEvent = 0x21760860u;
    static constexpr int kSlot_HandleEvent = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkRoom_TypeDefinitionIndex = 46846u;
#pragma pack(push, 1)
class AkRoom : public ::AkTriggerHandler {
public:
    using PriorityList = ::AkRoom__PriorityList;
    ::System::Int32 priority; // 0x30
    ::System::UInt32 reverbAuxBusID; // 0x34
    ::System::Single reverbLevel; // 0x38
    ::System::Single wallOcclusion; // 0x3C
    ::AK::Wwise::Event* roomToneEvent; // 0x40
    ::System::Single roomToneAuxSend; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppList<::AkRoomAwareObject*>* roomAwareObjectsEntered; // 0x50
    ::Il2CppList<::AkRoomAwareObject*>* roomAwareObjectsDetectedWhileDisabled; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt64* StaticGet_INVALID_ROOM_ID() noexcept {
        return reinterpret_cast<::System::UInt64*>(::Il2CppClass::GetStaticFieldFromIndex(AkRoom_TypeDefinitionIndex, 0x12760u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RoomCount_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AkRoom_TypeDefinitionIndex, 0x12768u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217608B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAkRoomID = ::System::UInt64 (*)(::AkRoom*, const ::MethodInfo*);
    struct Hook_GetAkRoomID { static constexpr ::std::uintptr_t rva = 0x2175DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAkRoomID"; using Fn = Fn_GetAkRoomID; };
    static ::System::UInt64 GetAkRoomID(::AkRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_GETAKROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_GETAKROOMID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RoomCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_RoomCount { static constexpr ::std::uintptr_t rva = 0x2175E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomCount"; using Fn = Fn_get_RoomCount; };
    static ::System::Int32 get_RoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_GET_ROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_GET_ROOMCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_RoomCount = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_RoomCount { static constexpr ::std::uintptr_t rva = 0x2175E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomCount"; using Fn = Fn_set_RoomCount; };
    static ::System::Void set_RoomCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_SET_ROOMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_SET_ROOMCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryEnter = ::System::Boolean (*)(void*, ::AkRoomAwareObject*, const ::MethodInfo*);
    struct Hook_TryEnter { static constexpr ::std::uintptr_t rva = 0x2175E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnter"; using Fn = Fn_TryEnter; };
    ::System::Boolean TryEnter(::AkRoomAwareObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_TRYENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkRoomAwareObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_TRYENTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Exit = ::System::Void (*)(void*, ::AkRoomAwareObject*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x2175E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(::AkRoomAwareObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkRoomAwareObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_EXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetID { static constexpr ::std::uintptr_t rva = 0x2175E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetID"; using Fn = Fn_GetID; };
    ::System::UInt64 GetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_GETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_GETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x2175E450u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x2175FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0x21760410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0x21760520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostRoomTone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostRoomTone { static constexpr ::std::uintptr_t rva = 0x21760630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostRoomTone"; using Fn = Fn_PostRoomTone; };
    ::System::Void PostRoomTone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_POSTROOMTONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_POSTROOMTONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleEvent = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HandleEvent { static constexpr ::std::uintptr_t rva = 0x21760860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HandleEvent"; using Fn = Fn_HandleEvent; };
    ::System::Void HandleEvent(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_HANDLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_HANDLEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleEvent(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkRoom) == 0x60, "AkRoom size mismatch");
static_assert(offsetof(AkRoom, priority) == 0x30, "AkRoom.priority offset mismatch");
static_assert(offsetof(AkRoom, reverbAuxBusID) == 0x34, "AkRoom.reverbAuxBusID offset mismatch");
static_assert(offsetof(AkRoom, reverbLevel) == 0x38, "AkRoom.reverbLevel offset mismatch");
static_assert(offsetof(AkRoom, wallOcclusion) == 0x3C, "AkRoom.wallOcclusion offset mismatch");
static_assert(offsetof(AkRoom, roomToneEvent) == 0x40, "AkRoom.roomToneEvent offset mismatch");
static_assert(offsetof(AkRoom, roomToneAuxSend) == 0x48, "AkRoom.roomToneAuxSend offset mismatch");
static_assert(offsetof(AkRoom, roomAwareObjectsEntered) == 0x50, "AkRoom.roomAwareObjectsEntered offset mismatch");
static_assert(offsetof(AkRoom, roomAwareObjectsDetectedWhileDisabled) == 0x58, "AkRoom.roomAwareObjectsDetectedWhileDisabled offset mismatch");
UNITYSDK_DIAG_POP
