#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_M_POLLNEXTEVENTPACKED_CTOR_OFFSET UNITYSDK_OFFSET(0x2181EF40)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_M_POLLNEXTEVENTPACKED_INVOKE_OFFSET UNITYSDK_OFFSET(0x2181E420)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_M_POLLNEXTEVENTPACKED_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x2181EFC0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_M_POLLNEXTEVENTPACKED_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x2181F050)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRSystem__m_PollNextEventPacked_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40778u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2181EF40u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x2181E420u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x2181EFC0u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x2181F050u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRSystem__m_PollNextEventPacked_TypeDefinitionIndex = 40778u;
#pragma pack(push, 1)
class CVRSystem__m_PollNextEventPacked : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2181EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_M_POLLNEXTEVENTPACKED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_M_POLLNEXTEVENTPACKED_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x2181E420u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Boolean Invoke(::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_M_POLLNEXTEVENTPACKED_INVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_M_POLLNEXTEVENTPACKED_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Invoke(::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed*, ::System::UInt32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x2181EFC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed* a1, ::System::UInt32 a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_M_POLLNEXTEVENTPACKED_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed*, ::System::UInt32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_M_POLLNEXTEVENTPACKED_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed* a1, ::System::UInt32 a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4);
    }
    using Fn_EndInvoke = ::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x2181F050u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::Boolean EndInvoke(::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed* a1, ::System::IAsyncResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_M_POLLNEXTEVENTPACKED_ENDINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_M_POLLNEXTEVENTPACKED_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EndInvoke(::ZenFulcrum::VR::OpenVRBinding::VREvent_t_Packed* a1, ::System::IAsyncResult* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRSystem__m_PollNextEventPacked) == 0x70, "CVRSystem__m_PollNextEventPacked size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
