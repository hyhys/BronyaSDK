#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOENTITYLOGICBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC2AEC0)
#define RPG_CLIENT_MONOENTITYLOGICBASE_CHANGEOBJECTREFTOPATHREF_OFFSET UNITYSDK_OFFSET(0xEC2AD90)
#define RPG_CLIENT_MONOENTITYLOGICBASE_REFRESHOBJECTREFBYPATHREF_OFFSET UNITYSDK_OFFSET(0xEC2ADE0)
#define RPG_CLIENT_MONOENTITYLOGICBASE_DISCONNECTEDOBJECTREF_OFFSET UNITYSDK_OFFSET(0xEC2AE20)
#define RPG_CLIENT_MONOENTITYLOGICBASE_GETRELATIVEPATH_OFFSET UNITYSDK_OFFSET(0xEC2AE60)

namespace RPG::Client {
namespace offsets {
struct MonoEntityLogicBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71737u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC2AEC0u;
    static constexpr ::std::uintptr_t kRva_ChangeObjectRefToPathRef = 0xEC2AD90u;
    static constexpr int kSlot_ChangeObjectRefToPathRef = 4;
    static constexpr ::std::uintptr_t kRva_RefreshObjectRefByPathRef = 0xEC2ADE0u;
    static constexpr int kSlot_RefreshObjectRefByPathRef = 5;
    static constexpr ::std::uintptr_t kRva_DisconnectedObjectRef = 0xEC2AE20u;
    static constexpr int kSlot_DisconnectedObjectRef = 6;
    static constexpr ::std::uintptr_t kRva_GetRelativePath = 0xEC2AE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEntityLogicBase_TypeDefinitionIndex = 71737u;
#pragma pack(push, 1)
class MonoEntityLogicBase : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC2AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYLOGICBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYLOGICBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeObjectRefToPathRef = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ChangeObjectRefToPathRef { static constexpr ::std::uintptr_t rva = 0xEC2AD90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ChangeObjectRefToPathRef"; using Fn = Fn_ChangeObjectRefToPathRef; };
    ::System::Void ChangeObjectRefToPathRef(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYLOGICBASE_CHANGEOBJECTREFTOPATHREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYLOGICBASE_CHANGEOBJECTREFTOPATHREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ChangeObjectRefToPathRef(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RefreshObjectRefByPathRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshObjectRefByPathRef { static constexpr ::std::uintptr_t rva = 0xEC2ADE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RefreshObjectRefByPathRef"; using Fn = Fn_RefreshObjectRefByPathRef; };
    ::System::Void RefreshObjectRefByPathRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYLOGICBASE_REFRESHOBJECTREFBYPATHREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYLOGICBASE_REFRESHOBJECTREFBYPATHREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshObjectRefByPathRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DisconnectedObjectRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisconnectedObjectRef { static constexpr ::std::uintptr_t rva = 0xEC2AE20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DisconnectedObjectRef"; using Fn = Fn_DisconnectedObjectRef; };
    ::System::Void DisconnectedObjectRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYLOGICBASE_DISCONNECTEDOBJECTREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYLOGICBASE_DISCONNECTEDOBJECTREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisconnectedObjectRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetRelativePath = ::System::String* (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRelativePath { static constexpr ::std::uintptr_t rva = 0xEC2AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelativePath"; using Fn = Fn_GetRelativePath; };
    ::System::String* GetRelativePath(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYLOGICBASE_GETRELATIVEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYLOGICBASE_GETRELATIVEPATH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEntityLogicBase) == 0x18, "MonoEntityLogicBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
