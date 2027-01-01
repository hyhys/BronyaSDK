#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C3540)
#define RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_CCMFJEKBGKI_OFFSET UNITYSDK_OFFSET(0xF0C2B30)
#define RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_JEGBKNENIBI_OFFSET UNITYSDK_OFFSET(0xF0C3050)
#define RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_JEGBKNENIBI_OFFSET_2 UNITYSDK_OFFSET(0xF0C30E0)
#define RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_IAMIKNPODNM_OFFSET UNITYSDK_OFFSET(0xF0C3170)
#define RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_IAMIKNPODNM_OFFSET_2 UNITYSDK_OFFSET(0xF0C32D0)
#define RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_CFECFFHGJGF_OFFSET UNITYSDK_OFFSET(0xF0C3260)
#define RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_CFECFFHGJGF_OFFSET_2 UNITYSDK_OFFSET(0xF0C3490)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82954u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainCamera = 0x10u;
    static constexpr ::std::size_t kField_m_CandidateConfigs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C3540u;
    static constexpr ::std::uintptr_t kRva_CCMFJEKBGKI = 0xF0C2B30u;
    static constexpr ::std::uintptr_t kRva_JEGBKNENIBI = 0xF0C3050u;
    static constexpr ::std::uintptr_t kRva_JEGBKNENIBI_2 = 0xF0C30E0u;
    static constexpr ::std::uintptr_t kRva_IAMIKNPODNM = 0xF0C3170u;
    static constexpr ::std::uintptr_t kRva_IAMIKNPODNM_2 = 0xF0C32D0u;
    static constexpr ::std::uintptr_t kRva_CFECFFHGJGF = 0xF0C3260u;
    static constexpr ::std::uintptr_t kRva_CFECFFHGJGF_2 = 0xF0C3490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet_TypeDefinitionIndex = 82954u;
#pragma pack(push, 1)
class ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet : public ::Il2CppObject {
public:
    using Entry = ::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__Entry;
    using u_u_c = ::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__u_u_c_u_DisplayClass3_0;
    ::Cinemachine::CinemachineVirtualCamera* MainCamera; // 0x10
    ::Il2CppList<::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__Entry*>* m_CandidateConfigs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCMFJEKBGKI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CCMFJEKBGKI { static constexpr ::std::uintptr_t rva = 0xF0C2B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCMFJEKBGKI"; using Fn = Fn_CCMFJEKBGKI; };
    ::System::Void CCMFJEKBGKI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_CCMFJEKBGKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_CCMFJEKBGKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEGBKNENIBI = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_JEGBKNENIBI { static constexpr ::std::uintptr_t rva = 0xF0C3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEGBKNENIBI"; using Fn = Fn_JEGBKNENIBI; };
    ::System::Void JEGBKNENIBI(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_JEGBKNENIBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_JEGBKNENIBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEGBKNENIBI_2 = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineVirtualCamera*, ::System::Single, const ::MethodInfo*);
    struct Hook_JEGBKNENIBI_2 { static constexpr ::std::uintptr_t rva = 0xF0C30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEGBKNENIBI"; using Fn = Fn_JEGBKNENIBI_2; };
    ::System::Void JEGBKNENIBI_2(::Cinemachine::CinemachineVirtualCamera* a1, ::Cinemachine::CinemachineVirtualCamera* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_JEGBKNENIBI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineVirtualCamera*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_JEGBKNENIBI_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IAMIKNPODNM = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_IAMIKNPODNM { static constexpr ::std::uintptr_t rva = 0xF0C3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMIKNPODNM"; using Fn = Fn_IAMIKNPODNM; };
    ::System::Void IAMIKNPODNM(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_IAMIKNPODNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_IAMIKNPODNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAMIKNPODNM_2 = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineVirtualCamera*, ::System::Single, const ::MethodInfo*);
    struct Hook_IAMIKNPODNM_2 { static constexpr ::std::uintptr_t rva = 0xF0C32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMIKNPODNM"; using Fn = Fn_IAMIKNPODNM_2; };
    ::System::Void IAMIKNPODNM_2(::Cinemachine::CinemachineVirtualCamera* a1, ::Cinemachine::CinemachineVirtualCamera* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_IAMIKNPODNM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineVirtualCamera*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_IAMIKNPODNM_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CFECFFHGJGF = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_CFECFFHGJGF { static constexpr ::std::uintptr_t rva = 0xF0C3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFECFFHGJGF"; using Fn = Fn_CFECFFHGJGF; };
    ::System::Void CFECFFHGJGF(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_CFECFFHGJGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_CFECFFHGJGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFECFFHGJGF_2 = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineVirtualCamera*, ::System::Single, const ::MethodInfo*);
    struct Hook_CFECFFHGJGF_2 { static constexpr ::std::uintptr_t rva = 0xF0C3490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFECFFHGJGF"; using Fn = Fn_CFECFFHGJGF_2; };
    ::System::Void CFECFFHGJGF_2(::Cinemachine::CinemachineVirtualCamera* a1, ::Cinemachine::CinemachineVirtualCamera* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_CFECFFHGJGF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineVirtualCamera*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_CFECFFHGJGF_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet) == 0x20, "ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet size mismatch");
static_assert(offsetof(ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet, MainCamera) == 0x10, "ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet.MainCamera offset mismatch");
static_assert(offsetof(ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet, m_CandidateConfigs) == 0x18, "ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet.m_CandidateConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
