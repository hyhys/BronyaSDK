#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS_M_GETAPPLICATIONPROPERTYUINT64_CTOR_OFFSET UNITYSDK_OFFSET(0x2181FF50)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS_M_GETAPPLICATIONPROPERTYUINT64_INVOKE_OFFSET UNITYSDK_OFFSET(0x218196C0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS_M_GETAPPLICATIONPROPERTYUINT64_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x2181FFD0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS_M_GETAPPLICATIONPROPERTYUINT64_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x21820070)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRApplications__m_GetApplicationPropertyUint64_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40557u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2181FF50u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x218196C0u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x2181FFD0u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x21820070u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRApplications__m_GetApplicationPropertyUint64_TypeDefinitionIndex = 40557u;
#pragma pack(push, 1)
class IVRApplications__m_GetApplicationPropertyUint64 : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2181FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS_M_GETAPPLICATIONPROPERTYUINT64_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS_M_GETAPPLICATIONPROPERTYUINT64_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::UInt64 (*)(void*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x218196C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::UInt64 Invoke(::System::String* a1, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty a2, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS_M_GETAPPLICATIONPROPERTYUINT64_INVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS_M_GETAPPLICATIONPROPERTYUINT64_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_Invoke(::System::String* a1, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty a2, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError* a3) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x2181FFD0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::System::String* a1, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty a2, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError* a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS_M_GETAPPLICATIONPROPERTYUINT64_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS_M_GETAPPLICATIONPROPERTYUINT64_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::System::String* a1, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty a2, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError* a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5);
    }
    using Fn_EndInvoke = ::System::UInt64 (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x21820070u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::UInt64 EndInvoke(::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError* a1, ::System::IAsyncResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS_M_GETAPPLICATIONPROPERTYUINT64_ENDINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRAPPLICATIONS_M_GETAPPLICATIONPROPERTYUINT64_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_EndInvoke(::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError* a1, ::System::IAsyncResult* a2) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRApplications__m_GetApplicationPropertyUint64) == 0x70, "IVRApplications__m_GetApplicationPropertyUint64 size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
