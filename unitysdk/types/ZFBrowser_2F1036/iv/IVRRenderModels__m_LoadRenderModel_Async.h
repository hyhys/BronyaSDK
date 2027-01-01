#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_LOADRENDERMODEL_ASYNC_CTOR_OFFSET UNITYSDK_OFFSET(0x2182DCA0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_LOADRENDERMODEL_ASYNC_INVOKE_OFFSET UNITYSDK_OFFSET(0x2182DD20)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_LOADRENDERMODEL_ASYNC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x2182DD30)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_LOADRENDERMODEL_ASYNC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x2182DD90)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRRenderModels__m_LoadRenderModel_Async_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40729u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2182DCA0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x2182DD20u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x2182DD30u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x2182DD90u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRRenderModels__m_LoadRenderModel_Async_TypeDefinitionIndex = 40729u;
#pragma pack(push, 1)
class IVRRenderModels__m_LoadRenderModel_Async : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2182DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_LOADRENDERMODEL_ASYNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_LOADRENDERMODEL_ASYNC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError (*)(void*, ::System::String*, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x2182DD20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError Invoke(::System::String* a1, ::System::IntPtr* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_LOADRENDERMODEL_ASYNC_INVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError (*)(void*, ::System::String*, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_LOADRENDERMODEL_ASYNC_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError CallVirtual_Invoke(::System::String* a1, ::System::IntPtr* a2) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::System::String*, ::System::IntPtr*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x2182DD30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::System::String* a1, ::System::IntPtr* a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_LOADRENDERMODEL_ASYNC_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::String*, ::System::IntPtr*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_LOADRENDERMODEL_ASYNC_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::System::String* a1, ::System::IntPtr* a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4);
    }
    using Fn_EndInvoke = ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError (*)(void*, ::System::IntPtr*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x2182DD90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError EndInvoke(::System::IntPtr* a1, ::System::IAsyncResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_LOADRENDERMODEL_ASYNC_ENDINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError (*)(void*, ::System::IntPtr*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_LOADRENDERMODEL_ASYNC_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError CallVirtual_EndInvoke(::System::IntPtr* a1, ::System::IAsyncResult* a2) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRRenderModels__m_LoadRenderModel_Async) == 0x70, "IVRRenderModels__m_LoadRenderModel_Async size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
