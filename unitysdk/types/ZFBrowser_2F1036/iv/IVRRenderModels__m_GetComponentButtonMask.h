#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETCOMPONENTBUTTONMASK_CTOR_OFFSET UNITYSDK_OFFSET(0x2182CEC0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETCOMPONENTBUTTONMASK_INVOKE_OFFSET UNITYSDK_OFFSET(0x2182CF40)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETCOMPONENTBUTTONMASK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x2182CF50)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETCOMPONENTBUTTONMASK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x2182CF90)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRRenderModels__m_GetComponentButtonMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40740u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2182CEC0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x2182CF40u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x2182CF50u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x2182CF90u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRRenderModels__m_GetComponentButtonMask_TypeDefinitionIndex = 40740u;
#pragma pack(push, 1)
class IVRRenderModels__m_GetComponentButtonMask : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2182CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETCOMPONENTBUTTONMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETCOMPONENTBUTTONMASK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::UInt64 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x2182CF40u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::UInt64 Invoke(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETCOMPONENTBUTTONMASK_INVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETCOMPONENTBUTTONMASK_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_Invoke(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::System::String*, ::System::String*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x2182CF50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::System::String* a1, ::System::String* a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETCOMPONENTBUTTONMASK_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::String*, ::System::String*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETCOMPONENTBUTTONMASK_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::System::String* a1, ::System::String* a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4);
    }
    using Fn_EndInvoke = ::System::UInt64 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x2182CF90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::UInt64 EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETCOMPONENTBUTTONMASK_ENDINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETCOMPONENTBUTTONMASK_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRRenderModels__m_GetComponentButtonMask) == 0x70, "IVRRenderModels__m_GetComponentButtonMask size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
