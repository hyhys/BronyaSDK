#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define AKROOMAWAREOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x21761F60)
#define AKROOMAWAREOBJECT_CCTOR_OFFSET UNITYSDK_OFFSET(0x21761FB0)
#define AKROOMAWAREOBJECT_GETAKROOMAWAREOBJECTFROMCOLLIDER_OFFSET UNITYSDK_OFFSET(0x21761230)
#define AKROOMAWAREOBJECT_AWAKE_OFFSET UNITYSDK_OFFSET(0x21761940)
#define AKROOMAWAREOBJECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21761A90)
#define AKROOMAWAREOBJECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x21761B90)
#define AKROOMAWAREOBJECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x21761EB0)
#define AKROOMAWAREOBJECT_SETGAMEOBJECTINHIGHESTPRIORITYACTIVEANDENABLEDROOM_OFFSET UNITYSDK_OFFSET(0x21761780)
#define AKROOMAWAREOBJECT_SETGAMEOBJECTINROOM_OFFSET UNITYSDK_OFFSET(0x21761D30)
#define AKROOMAWAREOBJECT_ENTEREDROOM_OFFSET UNITYSDK_OFFSET(0x21761360)
#define AKROOMAWAREOBJECT_EXITEDROOM_OFFSET UNITYSDK_OFFSET(0x217600D0)

namespace offsets {
struct AkRoomAwareObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46849u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Collider = 0x18u;
    static constexpr ::std::size_t kField_roomPriorityList = 0x20u;
    static constexpr ::std::uint32_t kStatic_ColliderToRoomAwareObjectMap = 0x56110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21761F60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21761FB0u;
    static constexpr ::std::uintptr_t kRva_GetAkRoomAwareObjectFromCollider = 0x21761230u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x21761940u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21761A90u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x21761B90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x21761EB0u;
    static constexpr ::std::uintptr_t kRva_SetGameObjectInHighestPriorityActiveAndEnabledRoom = 0x21761780u;
    static constexpr ::std::uintptr_t kRva_SetGameObjectInRoom = 0x21761D30u;
    static constexpr ::std::uintptr_t kRva_EnteredRoom = 0x21761360u;
    static constexpr ::std::uintptr_t kRva_ExitedRoom = 0x217600D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkRoomAwareObject_TypeDefinitionIndex = 46849u;
#pragma pack(push, 1)
class AkRoomAwareObject : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Collider* m_Collider; // 0x18
    ::AkRoom__PriorityList* roomPriorityList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Collider*, ::AkRoomAwareObject*>** StaticGet_ColliderToRoomAwareObjectMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Collider*, ::AkRoomAwareObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(AkRoomAwareObject_TypeDefinitionIndex, 0x56110u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21761F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21761FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREOBJECT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREOBJECT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetAkRoomAwareObjectFromCollider = ::AkRoomAwareObject* (*)(::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_GetAkRoomAwareObjectFromCollider { static constexpr ::std::uintptr_t rva = 0x21761230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAkRoomAwareObjectFromCollider"; using Fn = Fn_GetAkRoomAwareObjectFromCollider; };
    static ::AkRoomAwareObject* GetAkRoomAwareObjectFromCollider(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREOBJECT_GETAKROOMAWAREOBJECTFROMCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkRoomAwareObject* (*)(::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREOBJECT_GETAKROOMAWAREOBJECTFROMCOLLIDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x21761940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREOBJECT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREOBJECT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21761A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREOBJECT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREOBJECT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x21761B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREOBJECT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREOBJECT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x21761EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREOBJECT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREOBJECT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGameObjectInHighestPriorityActiveAndEnabledRoom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetGameObjectInHighestPriorityActiveAndEnabledRoom { static constexpr ::std::uintptr_t rva = 0x21761780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameObjectInHighestPriorityActiveAndEnabledRoom"; using Fn = Fn_SetGameObjectInHighestPriorityActiveAndEnabledRoom; };
    ::System::Void SetGameObjectInHighestPriorityActiveAndEnabledRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREOBJECT_SETGAMEOBJECTINHIGHESTPRIORITYACTIVEANDENABLEDROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREOBJECT_SETGAMEOBJECTINHIGHESTPRIORITYACTIVEANDENABLEDROOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGameObjectInRoom = ::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_SetGameObjectInRoom { static constexpr ::std::uintptr_t rva = 0x21761D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameObjectInRoom"; using Fn = Fn_SetGameObjectInRoom; };
    ::System::Void SetGameObjectInRoom(::AkRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREOBJECT_SETGAMEOBJECTINROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREOBJECT_SETGAMEOBJECTINROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnteredRoom = ::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_EnteredRoom { static constexpr ::std::uintptr_t rva = 0x21761360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnteredRoom"; using Fn = Fn_EnteredRoom; };
    ::System::Void EnteredRoom(::AkRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREOBJECT_ENTEREDROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREOBJECT_ENTEREDROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitedRoom = ::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_ExitedRoom { static constexpr ::std::uintptr_t rva = 0x217600D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitedRoom"; using Fn = Fn_ExitedRoom; };
    ::System::Void ExitedRoom(::AkRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREOBJECT_EXITEDROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREOBJECT_EXITEDROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkRoomAwareObject) == 0x28, "AkRoomAwareObject size mismatch");
static_assert(offsetof(AkRoomAwareObject, m_Collider) == 0x18, "AkRoomAwareObject.m_Collider offset mismatch");
static_assert(offsetof(AkRoomAwareObject, roomPriorityList) == 0x20, "AkRoomAwareObject.roomPriorityList offset mismatch");
UNITYSDK_DIAG_POP
