#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define UNITYENGINE_RENDERING_VOLUMESTACK_CTOR_OFFSET UNITYSDK_OFFSET(0x21487FA0)
#define UNITYENGINE_RENDERING_VOLUMESTACK_CCTOR_OFFSET UNITYSDK_OFFSET(0x2148CB40)
#define UNITYENGINE_RENDERING_VOLUMESTACK_RELOAD_OFFSET UNITYSDK_OFFSET(0x21488720)
#define UNITYENGINE_RENDERING_VOLUMESTACK_GETCOMPONENT_OFFSET_3 UNITYSDK_OFFSET(0x2148A200)
#define UNITYENGINE_RENDERING_VOLUMESTACK_ISVALID_OFFSET UNITYSDK_OFFSET(0x2148CAF0)
#define UNITYENGINE_RENDERING_VOLUMESTACK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21489750)
#define UNITYENGINE_RENDERING_VOLUMESTACK_CHECKORUPDATEVERSION_OFFSET UNITYSDK_OFFSET(0x2148CB10)
#define UNITYENGINE_RENDERING_VOLUMESTACK_CHECKVERSION_OFFSET UNITYSDK_OFFSET(0x2148CB30)

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumeStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37353u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_components = 0x10u;
    static constexpr ::std::size_t kField__version = 0x18u;
    static constexpr ::std::uint32_t kStatic__typeHandleComparer = 0x3D810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21487FA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2148CB40u;
    static constexpr ::std::uintptr_t kRva_Reload = 0x21488720u;
    static constexpr ::std::uintptr_t kRva_GetComponent_3 = 0x2148A200u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x2148CAF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21489750u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CheckOrUpdateVersion = 0x2148CB10u;
    static constexpr ::std::uintptr_t kRva_CheckVersion = 0x2148CB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeStack_TypeDefinitionIndex = 37353u;
#pragma pack(push, 1)
class VolumeStack : public ::Il2CppObject {
public:
    using RuntimeTypeHandleComparer = ::UnityEngine::Rendering::VolumeStack__RuntimeTypeHandleComparer;
    ::Il2CppDictionary<::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeComponent*>* components; // 0x10
    ::System::Int32 _version; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::VolumeStack__RuntimeTypeHandleComparer** StaticGet__typeHandleComparer() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::VolumeStack__RuntimeTypeHandleComparer**>(::Il2CppClass::GetStaticFieldFromIndex(VolumeStack_TypeDefinitionIndex, 0x3D810u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21487FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMESTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMESTACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2148CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMESTACK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMESTACK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Reload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Reload { static constexpr ::std::uintptr_t rva = 0x21488720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reload"; using Fn = Fn_Reload; };
    ::System::Void Reload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMESTACK_RELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMESTACK_RELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponent_3 = ::UnityEngine::Rendering::VolumeComponent* (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GetComponent_3 { static constexpr ::std::uintptr_t rva = 0x2148A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponent"; using Fn = Fn_GetComponent_3; };
    ::UnityEngine::Rendering::VolumeComponent* GetComponent_3(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMESTACK_GETCOMPONENT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeComponent* (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMESTACK_GETCOMPONENT_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x2148CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMESTACK_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMESTACK_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21489750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMESTACK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMESTACK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CheckOrUpdateVersion = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CheckOrUpdateVersion { static constexpr ::std::uintptr_t rva = 0x2148CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOrUpdateVersion"; using Fn = Fn_CheckOrUpdateVersion; };
    ::System::Boolean CheckOrUpdateVersion(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMESTACK_CHECKORUPDATEVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMESTACK_CHECKORUPDATEVERSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckVersion = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckVersion { static constexpr ::std::uintptr_t rva = 0x2148CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckVersion"; using Fn = Fn_CheckVersion; };
    ::System::Boolean CheckVersion(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMESTACK_CHECKVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMESTACK_CHECKVERSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeStack) == 0x20, "VolumeStack size mismatch");
static_assert(offsetof(VolumeStack, components) == 0x10, "VolumeStack.components offset mismatch");
static_assert(offsetof(VolumeStack, _version) == 0x18, "VolumeStack._version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
