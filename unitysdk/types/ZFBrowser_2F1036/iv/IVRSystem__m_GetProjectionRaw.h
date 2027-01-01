#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETPROJECTIONRAW_CTOR_OFFSET UNITYSDK_OFFSET(0x21831B60)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETPROJECTIONRAW_INVOKE_OFFSET UNITYSDK_OFFSET(0x21831BD0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETPROJECTIONRAW_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x21831C00)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETPROJECTIONRAW_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x21831D00)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRSystem__m_GetProjectionRaw_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40480u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21831B60u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x21831BD0u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x21831C00u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x21831D00u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRSystem__m_GetProjectionRaw_TypeDefinitionIndex = 40480u;
#pragma pack(push, 1)
class IVRSystem__m_GetProjectionRaw : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21831B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETPROJECTIONRAW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETPROJECTIONRAW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x21831BD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETPROJECTIONRAW_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETPROJECTIONRAW_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4, a5);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x21831C00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, ::System::AsyncCallback* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETPROJECTIONRAW_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETPROJECTIONRAW_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, ::System::AsyncCallback* a6, ::Il2CppObject* a7) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_EndInvoke = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x21831D00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::Void EndInvoke(::System::Single* a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, ::System::IAsyncResult* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETPROJECTIONRAW_ENDINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETPROJECTIONRAW_ENDINVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_EndInvoke(::System::Single* a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, ::System::IAsyncResult* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3, a4, a5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRSystem__m_GetProjectionRaw) == 0x70, "IVRSystem__m_GetProjectionRaw size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
