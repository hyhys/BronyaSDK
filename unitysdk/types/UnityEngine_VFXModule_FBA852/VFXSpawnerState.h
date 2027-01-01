#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_VFX_VFXSPAWNERSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x21711D30)
#define UNITYENGINE_VFX_VFXSPAWNERSTATE_CREATESPAWNERSTATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x21711D40)
#define UNITYENGINE_VFX_VFXSPAWNERSTATE_SETWRAPVALUE_OFFSET UNITYSDK_OFFSET(0x21711D80)
#define UNITYENGINE_VFX_VFXSPAWNERSTATE_RELEASE_OFFSET UNITYSDK_OFFSET(0x21711DF0)
#define UNITYENGINE_VFX_VFXSPAWNERSTATE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21711E30)
#define UNITYENGINE_VFX_VFXSPAWNERSTATE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21711EB0)
#define UNITYENGINE_VFX_VFXSPAWNERSTATE_INTERNAL_DESTROY_OFFSET UNITYSDK_OFFSET(0x21711E20)

namespace UnityEngine::VFX {
namespace offsets {
struct VFXSpawnerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6063u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::size_t kField_m_Owner = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21711D30u;
    static constexpr ::std::uintptr_t kRva_CreateSpawnerStateWrapper = 0x21711D40u;
    static constexpr ::std::uintptr_t kRva_SetWrapValue = 0x21711D80u;
    static constexpr ::std::uintptr_t kRva_Release = 0x21711DF0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21711E30u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21711EB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Internal_Destroy = 0x21711E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXSpawnerState_TypeDefinitionIndex = 6063u;
#pragma pack(push, 1)
class VFXSpawnerState : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
    ::System::Boolean m_Owner; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21711D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VFX_VFXSPAWNERSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VFX_VFXSPAWNERSTATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateSpawnerStateWrapper = ::UnityEngine::VFX::VFXSpawnerState* (*)(const ::MethodInfo*);
    struct Hook_CreateSpawnerStateWrapper { static constexpr ::std::uintptr_t rva = 0x21711D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSpawnerStateWrapper"; using Fn = Fn_CreateSpawnerStateWrapper; };
    static ::UnityEngine::VFX::VFXSpawnerState* CreateSpawnerStateWrapper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VFX_VFXSPAWNERSTATE_CREATESPAWNERSTATEWRAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::VFX::VFXSpawnerState* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VFX_VFXSPAWNERSTATE_CREATESPAWNERSTATEWRAPPER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetWrapValue = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetWrapValue { static constexpr ::std::uintptr_t rva = 0x21711D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWrapValue"; using Fn = Fn_SetWrapValue; };
    ::System::Void SetWrapValue(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VFX_VFXSPAWNERSTATE_SETWRAPVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VFX_VFXSPAWNERSTATE_SETWRAPVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x21711DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VFX_VFXSPAWNERSTATE_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VFX_VFXSPAWNERSTATE_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21711E30u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VFX_VFXSPAWNERSTATE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VFX_VFXSPAWNERSTATE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21711EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VFX_VFXSPAWNERSTATE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VFX_VFXSPAWNERSTATE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Internal_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_Destroy { static constexpr ::std::uintptr_t rva = 0x21711E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Destroy"; using Fn = Fn_Internal_Destroy; };
    static ::System::Void Internal_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VFX_VFXSPAWNERSTATE_INTERNAL_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VFX_VFXSPAWNERSTATE_INTERNAL_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXSpawnerState) == 0x20, "VFXSpawnerState size mismatch");
static_assert(offsetof(VFXSpawnerState, m_Ptr) == 0x10, "VFXSpawnerState.m_Ptr offset mismatch");
static_assert(offsetof(VFXSpawnerState, m_Owner) == 0x18, "VFXSpawnerState.m_Owner offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::VFX
