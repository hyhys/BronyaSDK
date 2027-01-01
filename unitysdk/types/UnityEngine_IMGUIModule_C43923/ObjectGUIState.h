#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_OBJECTGUISTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x21609A80)
#define UNITYENGINE_OBJECTGUISTATE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21609AB0)
#define UNITYENGINE_OBJECTGUISTATE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21609B60)
#define UNITYENGINE_OBJECTGUISTATE_DESTROY_OFFSET UNITYSDK_OFFSET(0x21609B30)
#define UNITYENGINE_OBJECTGUISTATE_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x21609AA0)
#define UNITYENGINE_OBJECTGUISTATE_INTERNAL_DESTROY_OFFSET UNITYSDK_OFFSET(0x21609BE0)

namespace UnityEngine {
namespace offsets {
struct ObjectGUIState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5211u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21609A80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21609AB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21609B60u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x21609B30u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x21609AA0u;
    static constexpr ::std::uintptr_t kRva_Internal_Destroy = 0x21609BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectGUIState_TypeDefinitionIndex = 5211u;
#pragma pack(push, 1)
class ObjectGUIState : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21609A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECTGUISTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECTGUISTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21609AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECTGUISTATE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECTGUISTATE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21609B60u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECTGUISTATE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECTGUISTATE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x21609B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECTGUISTATE_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECTGUISTATE_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x21609AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::IntPtr Internal_Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECTGUISTATE_INTERNAL_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECTGUISTATE_INTERNAL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Internal_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_Destroy { static constexpr ::std::uintptr_t rva = 0x21609BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Destroy"; using Fn = Fn_Internal_Destroy; };
    static ::System::Void Internal_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECTGUISTATE_INTERNAL_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECTGUISTATE_INTERNAL_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectGUIState) == 0x18, "ObjectGUIState size mismatch");
static_assert(offsetof(ObjectGUIState, m_Ptr) == 0x10, "ObjectGUIState.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
