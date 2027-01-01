#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ATTACHPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xD8F3DA0)
#define RPG_CLIENT_ATTACHPOINT_GET_ISDYNAMIC_OFFSET UNITYSDK_OFFSET(0xD8F3A90)
#define RPG_CLIENT_ATTACHPOINT_SET_ISDYNAMIC_OFFSET UNITYSDK_OFFSET(0xD8F3AF0)
#define RPG_CLIENT_ATTACHPOINT_GET_LOCALSCALE_OFFSET UNITYSDK_OFFSET(0xD8F3B40)
#define RPG_CLIENT_ATTACHPOINT_SET_LOCALSCALE_OFFSET UNITYSDK_OFFSET(0xD8F3C10)
#define RPG_CLIENT_ATTACHPOINT_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD8F3CD0)
#define RPG_CLIENT_ATTACHPOINT_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD8F3D10)

namespace RPG::Client {
namespace offsets {
struct AttachPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71507u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_PointTransform = 0x18u;
    static constexpr ::std::size_t kField_BindPath = 0x20u;
    static constexpr ::std::size_t kField_DynamicBindTransform = 0x28u;
    static constexpr ::std::size_t kField_PersistentLocalScale = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8F3DA0u;
    static constexpr ::std::uintptr_t kRva_get_IsDynamic = 0xD8F3A90u;
    static constexpr ::std::uintptr_t kRva_set_IsDynamic = 0xD8F3AF0u;
    static constexpr ::std::uintptr_t kRva_get_LocalScale = 0xD8F3B40u;
    static constexpr ::std::uintptr_t kRva_set_LocalScale = 0xD8F3C10u;
    static constexpr ::std::uintptr_t kRva_OnBeforeSerialize = 0xD8F3CD0u;
    static constexpr int kSlot_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_OnAfterDeserialize = 0xD8F3D10u;
    static constexpr int kSlot_OnAfterDeserialize = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachPoint_TypeDefinitionIndex = 71507u;
#pragma pack(push, 1)
class AttachPoint : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::UnityEngine::Transform* PointTransform; // 0x18
    ::System::String* BindPath; // 0x20
    ::UnityEngine::Transform* DynamicBindTransform; // 0x28
    ::std::uint8_t PersistentLocalScale[0x10]; // 0x30 (opaque: System.Nullable<UnityEngine.Vector3>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8F3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDynamic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDynamic { static constexpr ::std::uintptr_t rva = 0xD8F3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDynamic"; using Fn = Fn_get_IsDynamic; };
    ::System::Boolean get_IsDynamic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINT_GET_ISDYNAMIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINT_GET_ISDYNAMIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDynamic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDynamic { static constexpr ::std::uintptr_t rva = 0xD8F3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDynamic"; using Fn = Fn_set_IsDynamic; };
    ::System::Void set_IsDynamic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINT_SET_ISDYNAMIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINT_SET_ISDYNAMIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalScale { static constexpr ::std::uintptr_t rva = 0xD8F3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalScale"; using Fn = Fn_get_LocalScale; };
    ::UnityEngine::Vector3 get_LocalScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINT_GET_LOCALSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINT_GET_LOCALSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalScale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_LocalScale { static constexpr ::std::uintptr_t rva = 0xD8F3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalScale"; using Fn = Fn_set_LocalScale; };
    ::System::Void set_LocalScale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINT_SET_LOCALSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINT_SET_LOCALSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0xD8F3CD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeforeSerialize"; using Fn = Fn_OnBeforeSerialize; };
    ::System::Void OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINT_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINT_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0xD8F3D10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAfterDeserialize"; using Fn = Fn_OnAfterDeserialize; };
    ::System::Void OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINT_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINT_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachPoint) == 0x40, "AttachPoint size mismatch");
static_assert(offsetof(AttachPoint, Name) == 0x10, "AttachPoint.Name offset mismatch");
static_assert(offsetof(AttachPoint, PointTransform) == 0x18, "AttachPoint.PointTransform offset mismatch");
static_assert(offsetof(AttachPoint, BindPath) == 0x20, "AttachPoint.BindPath offset mismatch");
static_assert(offsetof(AttachPoint, DynamicBindTransform) == 0x28, "AttachPoint.DynamicBindTransform offset mismatch");
static_assert(offsetof(AttachPoint, PersistentLocalScale) == 0x30, "AttachPoint.PersistentLocalScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
