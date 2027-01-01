#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AsyncOperation.h"

#define UNITYENGINE_OBJECTINSTANTIATEREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x215B3480)
#define UNITYENGINE_OBJECTINSTANTIATEREQUEST_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x215B3440)
#define UNITYENGINE_OBJECTINSTANTIATEREQUEST_SET_ORIGINAL_OFFSET UNITYSDK_OFFSET(0x215B3450)
#define UNITYENGINE_OBJECTINSTANTIATEREQUEST_GET_ORIGINAL_OFFSET UNITYSDK_OFFSET(0x215B3460)
#define UNITYENGINE_OBJECTINSTANTIATEREQUEST_ABORT_OFFSET UNITYSDK_OFFSET(0x215B3470)

namespace UnityEngine {
namespace offsets {
struct ObjectInstantiateRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4329u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Original_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B3480u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x215B3440u;
    static constexpr ::std::uintptr_t kRva_set_Original = 0x215B3450u;
    static constexpr ::std::uintptr_t kRva_get_Original = 0x215B3460u;
    static constexpr ::std::uintptr_t kRva_Abort = 0x215B3470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectInstantiateRequest_TypeDefinitionIndex = 4329u;
#pragma pack(push, 1)
class ObjectInstantiateRequest : public ::UnityEngine::AsyncOperation {
public:
    ::UnityEngine::Object* m_Original_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECTINSTANTIATEREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECTINSTANTIATEREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x215B3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    ::UnityEngine::Object* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECTINSTANTIATEREQUEST_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECTINSTANTIATEREQUEST_GET_INSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Original = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_set_Original { static constexpr ::std::uintptr_t rva = 0x215B3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Original"; using Fn = Fn_set_Original; };
    ::System::Void set_Original(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECTINSTANTIATEREQUEST_SET_ORIGINAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECTINSTANTIATEREQUEST_SET_ORIGINAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Original = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Original { static constexpr ::std::uintptr_t rva = 0x215B3460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Original"; using Fn = Fn_get_Original; };
    ::UnityEngine::Object* get_Original(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECTINSTANTIATEREQUEST_GET_ORIGINAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECTINSTANTIATEREQUEST_GET_ORIGINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Abort = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Abort { static constexpr ::std::uintptr_t rva = 0x215B3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abort"; using Fn = Fn_Abort; };
    ::System::Boolean Abort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECTINSTANTIATEREQUEST_ABORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECTINSTANTIATEREQUEST_ABORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectInstantiateRequest) == 0x30, "ObjectInstantiateRequest size mismatch");
static_assert(offsetof(ObjectInstantiateRequest, m_Original_k_u_BackingField) == 0x28, "ObjectInstantiateRequest.m_Original_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
