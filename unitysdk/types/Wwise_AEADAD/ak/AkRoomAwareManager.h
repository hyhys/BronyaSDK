#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKROOMAWAREMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x217617E0)
#define AKROOMAWAREMANAGER_REGISTERROOMAWAREOBJECT_OFFSET UNITYSDK_OFFSET(0x217610B0)
#define AKROOMAWAREMANAGER_UNREGISTERROOMAWAREOBJECT_OFFSET UNITYSDK_OFFSET(0x21761170)
#define AKROOMAWAREMANAGER_REGISTERROOMAWAREOBJECTFORUPDATE_OFFSET UNITYSDK_OFFSET(0x21760180)
#define AKROOMAWAREMANAGER_OBJECTENTEREDROOM_OFFSET UNITYSDK_OFFSET(0x21760480)
#define AKROOMAWAREMANAGER_OBJECTENTEREDROOM_OFFSET_2 UNITYSDK_OFFSET(0x2175FAF0)
#define AKROOMAWAREMANAGER_OBJECTEXITEDROOM_OFFSET UNITYSDK_OFFSET(0x21760590)
#define AKROOMAWAREMANAGER_OBJECTEXITEDROOM_OFFSET_2 UNITYSDK_OFFSET(0x217613C0)
#define AKROOMAWAREMANAGER_UPDATEROOMAWAREOBJECTS_OFFSET UNITYSDK_OFFSET(0x21761540)

namespace offsets {
struct AkRoomAwareManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46752u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_RoomAwareObjects = 0x560E0u;
    static constexpr ::std::uint32_t kStatic_m_RoomAwareObjectToUpdate = 0x560E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217617E0u;
    static constexpr ::std::uintptr_t kRva_RegisterRoomAwareObject = 0x217610B0u;
    static constexpr ::std::uintptr_t kRva_UnregisterRoomAwareObject = 0x21761170u;
    static constexpr ::std::uintptr_t kRva_RegisterRoomAwareObjectForUpdate = 0x21760180u;
    static constexpr ::std::uintptr_t kRva_ObjectEnteredRoom = 0x21760480u;
    static constexpr ::std::uintptr_t kRva_ObjectEnteredRoom_2 = 0x2175FAF0u;
    static constexpr ::std::uintptr_t kRva_ObjectExitedRoom = 0x21760590u;
    static constexpr ::std::uintptr_t kRva_ObjectExitedRoom_2 = 0x217613C0u;
    static constexpr ::std::uintptr_t kRva_UpdateRoomAwareObjects = 0x21761540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkRoomAwareManager_TypeDefinitionIndex = 46752u;
#pragma pack(push, 1)
class AkRoomAwareManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_RoomAwareObjects() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AkRoomAwareManager_TypeDefinitionIndex, 0x560E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_RoomAwareObjectToUpdate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AkRoomAwareManager_TypeDefinitionIndex, 0x560E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217617E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterRoomAwareObject = ::System::Void (*)(::AkRoomAwareObject*, const ::MethodInfo*);
    struct Hook_RegisterRoomAwareObject { static constexpr ::std::uintptr_t rva = 0x217610B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRoomAwareObject"; using Fn = Fn_RegisterRoomAwareObject; };
    static ::System::Void RegisterRoomAwareObject(::AkRoomAwareObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREMANAGER_REGISTERROOMAWAREOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkRoomAwareObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREMANAGER_REGISTERROOMAWAREOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterRoomAwareObject = ::System::Void (*)(::AkRoomAwareObject*, const ::MethodInfo*);
    struct Hook_UnregisterRoomAwareObject { static constexpr ::std::uintptr_t rva = 0x21761170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterRoomAwareObject"; using Fn = Fn_UnregisterRoomAwareObject; };
    static ::System::Void UnregisterRoomAwareObject(::AkRoomAwareObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREMANAGER_UNREGISTERROOMAWAREOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkRoomAwareObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREMANAGER_UNREGISTERROOMAWAREOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterRoomAwareObjectForUpdate = ::System::Void (*)(::AkRoomAwareObject*, const ::MethodInfo*);
    struct Hook_RegisterRoomAwareObjectForUpdate { static constexpr ::std::uintptr_t rva = 0x21760180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRoomAwareObjectForUpdate"; using Fn = Fn_RegisterRoomAwareObjectForUpdate; };
    static ::System::Void RegisterRoomAwareObjectForUpdate(::AkRoomAwareObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREMANAGER_REGISTERROOMAWAREOBJECTFORUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkRoomAwareObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREMANAGER_REGISTERROOMAWAREOBJECTFORUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ObjectEnteredRoom = ::System::Void (*)(::UnityEngine::Collider*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_ObjectEnteredRoom { static constexpr ::std::uintptr_t rva = 0x21760480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjectEnteredRoom"; using Fn = Fn_ObjectEnteredRoom; };
    static ::System::Void ObjectEnteredRoom(::UnityEngine::Collider* a1, ::AkRoom* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREMANAGER_OBJECTENTEREDROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Collider*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREMANAGER_OBJECTENTEREDROOM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ObjectEnteredRoom_2 = ::System::Void (*)(::AkRoomAwareObject*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_ObjectEnteredRoom_2 { static constexpr ::std::uintptr_t rva = 0x2175FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjectEnteredRoom"; using Fn = Fn_ObjectEnteredRoom_2; };
    static ::System::Void ObjectEnteredRoom_2(::AkRoomAwareObject* a1, ::AkRoom* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREMANAGER_OBJECTENTEREDROOM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkRoomAwareObject*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREMANAGER_OBJECTENTEREDROOM_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ObjectExitedRoom = ::System::Void (*)(::UnityEngine::Collider*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_ObjectExitedRoom { static constexpr ::std::uintptr_t rva = 0x21760590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjectExitedRoom"; using Fn = Fn_ObjectExitedRoom; };
    static ::System::Void ObjectExitedRoom(::UnityEngine::Collider* a1, ::AkRoom* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREMANAGER_OBJECTEXITEDROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Collider*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREMANAGER_OBJECTEXITEDROOM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ObjectExitedRoom_2 = ::System::Void (*)(::AkRoomAwareObject*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_ObjectExitedRoom_2 { static constexpr ::std::uintptr_t rva = 0x217613C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjectExitedRoom"; using Fn = Fn_ObjectExitedRoom_2; };
    static ::System::Void ObjectExitedRoom_2(::AkRoomAwareObject* a1, ::AkRoom* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREMANAGER_OBJECTEXITEDROOM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkRoomAwareObject*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREMANAGER_OBJECTEXITEDROOM_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateRoomAwareObjects = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateRoomAwareObjects { static constexpr ::std::uintptr_t rva = 0x21761540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRoomAwareObjects"; using Fn = Fn_UpdateRoomAwareObjects; };
    static ::System::Void UpdateRoomAwareObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMAWAREMANAGER_UPDATEROOMAWAREOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMAWAREMANAGER_UPDATEROOMAWAREOBJECTS_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkRoomAwareManager) == 0x10, "AkRoomAwareManager size mismatch");
UNITYSDK_DIAG_POP
