#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_AI_NAVMESHLINKINSTANCE_GET_VALID_OFFSET UNITYSDK_OFFSET(0x3F070D0)
#define UNITYENGINE_AI_NAVMESHLINKINSTANCE_GET_ATTACHED_OFFSET UNITYSDK_OFFSET(0x3F070F0)
#define UNITYENGINE_AI_NAVMESHLINKINSTANCE_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_AI_NAVMESHLINKINSTANCE_SET_ID_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_AI_NAVMESHLINKINSTANCE_REMOVE_OFFSET UNITYSDK_OFFSET(0x3F07100)
#define UNITYENGINE_AI_NAVMESHLINKINSTANCE_SET_OWNER_OFFSET UNITYSDK_OFFSET(0x3F07110)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshLinkInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5674u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__id_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva_get_valid = 0x3F070D0u;
    static constexpr ::std::uintptr_t kRva_get_attached = 0x3F070F0u;
    static constexpr ::std::uintptr_t kRva_get_id = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_id = 0xB540u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x3F07100u;
    static constexpr ::std::uintptr_t kRva_set_owner = 0x3F07110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshLinkInstance_TypeDefinitionIndex = 5674u;
#pragma pack(push, 1)
struct NavMeshLinkInstance {
    ::System::Int32 _id_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_valid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_valid { static constexpr ::std::uintptr_t rva = 0x3F070D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_valid"; using Fn = Fn_get_valid; };
    ::System::Boolean get_valid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKINSTANCE_GET_VALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKINSTANCE_GET_VALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_attached = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_attached { static constexpr ::std::uintptr_t rva = 0x3F070F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_attached"; using Fn = Fn_get_attached; };
    ::System::Boolean get_attached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKINSTANCE_GET_ATTACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKINSTANCE_GET_ATTACHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_id { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_id"; using Fn = Fn_get_id; };
    ::System::Int32 get_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKINSTANCE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKINSTANCE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_id = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_id { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_id"; using Fn = Fn_set_id; };
    ::System::Void set_id(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKINSTANCE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKINSTANCE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x3F07100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKINSTANCE_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKINSTANCE_REMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_owner = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_set_owner { static constexpr ::std::uintptr_t rva = 0x3F07110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_owner"; using Fn = Fn_set_owner; };
    ::System::Void set_owner(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKINSTANCE_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKINSTANCE_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshLinkInstance) == 0x4, "NavMeshLinkInstance size mismatch");
static_assert(offsetof(NavMeshLinkInstance, _id_k_u_BackingField) == 0x0, "NavMeshLinkInstance._id_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
