#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CRIWARE_CRIMONOBEHAVIOURMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E71AA0)
#define CRIWARE_CRIMONOBEHAVIOURMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E71AB0)
#define CRIWARE_CRIMONOBEHAVIOURMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x17E70D40)
#define CRIWARE_CRIMONOBEHAVIOURMANAGER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x17E71290)
#define CRIWARE_CRIMONOBEHAVIOURMANAGER_GETINDEX_OFFSET UNITYSDK_OFFSET(0x17E71380)
#define CRIWARE_CRIMONOBEHAVIOURMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0x17E70E50)
#define CRIWARE_CRIMONOBEHAVIOURMANAGER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x17E710B0)
#define CRIWARE_CRIMONOBEHAVIOURMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E71590)
#define CRIWARE_CRIMONOBEHAVIOURMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E71620)
#define CRIWARE_CRIMONOBEHAVIOURMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17E71860)

namespace CriWare {
namespace offsets {
struct CriMonoBehaviourManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41833u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_criMonoBehaviourList = 0x2A880u;
    static constexpr ::std::uint32_t kStatic__instance = 0x2A888u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E71AA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E71AB0u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x17E70D40u;
    static constexpr ::std::uintptr_t kRva_CreateInstance = 0x17E71290u;
    static constexpr ::std::uintptr_t kRva_GetIndex = 0x17E71380u;
    static constexpr ::std::uintptr_t kRva_Register = 0x17E70E50u;
    static constexpr ::std::uintptr_t kRva_UnRegister = 0x17E710B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E71590u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E71620u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x17E71860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriMonoBehaviourManager_TypeDefinitionIndex = 41833u;
#pragma pack(push, 1)
class CriMonoBehaviourManager : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::CriWare::CriMonoBehaviour*>** StaticGet_criMonoBehaviourList() noexcept {
        return reinterpret_cast<::Il2CppList<::CriWare::CriMonoBehaviour*>**>(::Il2CppClass::GetStaticFieldFromIndex(CriMonoBehaviourManager_TypeDefinitionIndex, 0x2A880u));
    }
    [[nodiscard]] static ::CriWare::CriMonoBehaviourManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::CriWare::CriMonoBehaviourManager**>(::Il2CppClass::GetStaticFieldFromIndex(CriMonoBehaviourManager_TypeDefinitionIndex, 0x2A888u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E71AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOURMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOURMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E71AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOURMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOURMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_instance = ::CriWare::CriMonoBehaviourManager* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x17E70D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::CriWare::CriMonoBehaviourManager* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOURMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriMonoBehaviourManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOURMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateInstance = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CreateInstance { static constexpr ::std::uintptr_t rva = 0x17E71290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance; };
    static ::System::Void CreateInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOURMANAGER_CREATEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOURMANAGER_CREATEINSTANCE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetIndex = ::System::Int32 (*)(::CriWare::CriMonoBehaviour*, const ::MethodInfo*);
    struct Hook_GetIndex { static constexpr ::std::uintptr_t rva = 0x17E71380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndex"; using Fn = Fn_GetIndex; };
    static ::System::Int32 GetIndex(::CriWare::CriMonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOURMANAGER_GETINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::CriWare::CriMonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOURMANAGER_GETINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Register = ::System::Boolean (*)(void*, ::CriWare::CriMonoBehaviour*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x17E70E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Boolean Register(::CriWare::CriMonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOURMANAGER_REGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CriWare::CriMonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOURMANAGER_REGISTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRegister = ::System::Boolean (*)(::CriWare::CriMonoBehaviour*, const ::MethodInfo*);
    struct Hook_UnRegister { static constexpr ::std::uintptr_t rva = 0x17E710B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegister"; using Fn = Fn_UnRegister; };
    static ::System::Boolean UnRegister(::CriWare::CriMonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOURMANAGER_UNREGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriMonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOURMANAGER_UNREGISTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E71590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOURMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOURMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E71620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOURMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOURMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x17E71860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOURMANAGER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOURMANAGER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriMonoBehaviourManager) == 0x18, "CriMonoBehaviourManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
