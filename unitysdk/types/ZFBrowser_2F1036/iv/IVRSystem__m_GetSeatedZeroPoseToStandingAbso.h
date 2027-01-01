#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdMatrix34_t.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_CTOR_OFFSET UNITYSDK_OFFSET(0x21832090)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_INVOKE_OFFSET UNITYSDK_OFFSET(0x21832100)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x21832120)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x21832150)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRSystem__m_GetSeatedZeroPoseToStandingAbsoluteTrackingPose_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40491u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21832090u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x21832100u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x21832120u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x21832150u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRSystem__m_GetSeatedZeroPoseToStandingAbsoluteTrackingPose_TypeDefinitionIndex = 40491u;
#pragma pack(push, 1)
class IVRSystem__m_GetSeatedZeroPoseToStandingAbsoluteTrackingPose : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21832090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t (*)(void*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x21832100u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t Invoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_INVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_INVOKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t CallVirtual_Invoke() {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x21832120u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::System::AsyncCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_EndInvoke = ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x21832150u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_ENDINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM_M_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRSystem__m_GetSeatedZeroPoseToStandingAbsoluteTrackingPose) == 0x70, "IVRSystem__m_GetSeatedZeroPoseToStandingAbsoluteTrackingPose size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
