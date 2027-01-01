#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vc/VCameraChangeDataState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define OMJJNKHHKPG_CTOR_OFFSET UNITYSDK_OFFSET(0xD02EDB0)
#define OMJJNKHHKPG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD02EDC0)
#define OMJJNKHHKPG_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD02EEC0)
#define OMJJNKHHKPG_JKHOBGMGIHJ_OFFSET UNITYSDK_OFFSET(0xD02EF10)
#define OMJJNKHHKPG_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xD02F040)
#define OMJJNKHHKPG_BEMELOPJLIK_OFFSET UNITYSDK_OFFSET(0xD02F7D0)
#define OMJJNKHHKPG_DJCAMHDDDLJ_OFFSET UNITYSDK_OFFSET(0xD02F880)
#define OMJJNKHHKPG_LIHCGMDBMEO_OFFSET UNITYSDK_OFFSET(0xD02F8D0)
#define OMJJNKHHKPG_IPNLBFBLNMD_OFFSET UNITYSDK_OFFSET(0xD02F930)
#define OMJJNKHHKPG_LOPNJPMFEEJ_OFFSET UNITYSDK_OFFSET(0xD02F990)
#define OMJJNKHHKPG_JBNIJHDLPGA_OFFSET UNITYSDK_OFFSET(0xD02F9F0)
#define OMJJNKHHKPG_JAMHIBAPEBG_OFFSET UNITYSDK_OFFSET(0xD02F460)
#define OMJJNKHHKPG_MAOFJHICOHP_OFFSET UNITYSDK_OFFSET(0xD02F240)
#define OMJJNKHHKPG_GGHLLKBOMGL_OFFSET UNITYSDK_OFFSET(0xD02F690)
#define OMJJNKHHKPG_JEJLPHKIHLB_OFFSET UNITYSDK_OFFSET(0xD02F700)
#define OMJJNKHHKPG_GET_STATE_OFFSET UNITYSDK_OFFSET(0xD02FA60)
#define OMJJNKHHKPG_SET_STATE_OFFSET UNITYSDK_OFFSET(0xD02FA70)
#define OMJJNKHHKPG_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0xD02FA80)
#define OMJJNKHHKPG_GET_TRANSITINTIME_OFFSET UNITYSDK_OFFSET(0xD02FA90)
#define OMJJNKHHKPG_SET_TRANSITINTIME_OFFSET UNITYSDK_OFFSET(0xD02FAA0)
#define OMJJNKHHKPG_GET_TRANSITOUTTIME_OFFSET UNITYSDK_OFFSET(0xD02FAB0)
#define OMJJNKHHKPG_SET_TRANSITOUTTIME_OFFSET UNITYSDK_OFFSET(0xD02FAC0)
#define OMJJNKHHKPG_GET_KEEPDURATION_OFFSET UNITYSDK_OFFSET(0xD02FAD0)
#define OMJJNKHHKPG_SET_KEEPDURATION_OFFSET UNITYSDK_OFFSET(0xD02FAE0)

namespace offsets {
struct OMJJNKHHKPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72706u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGKJBNDABEP = 0x10u;
    static constexpr ::std::size_t kField_GEGCJHJJGBG = 0x18u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_KeepDuration_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_TransitInTime_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_DNPHGOELBMH = 0x2Cu;
    static constexpr ::std::size_t kField_EJNMGLJJEOO = 0x6Cu;
    static constexpr ::std::size_t kField_GDAHOGKBPCP = 0xACu;
    static constexpr ::std::size_t kField_m_TransitOutTime_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_GDFKMHHCGMJ = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD02EDB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD02EDC0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD02EEC0u;
    static constexpr ::std::uintptr_t kRva_JKHOBGMGIHJ = 0xD02EF10u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xD02F040u;
    static constexpr ::std::uintptr_t kRva_BEMELOPJLIK = 0xD02F7D0u;
    static constexpr ::std::uintptr_t kRva_DJCAMHDDDLJ = 0xD02F880u;
    static constexpr ::std::uintptr_t kRva_LIHCGMDBMEO = 0xD02F8D0u;
    static constexpr ::std::uintptr_t kRva_IPNLBFBLNMD = 0xD02F930u;
    static constexpr ::std::uintptr_t kRva_LOPNJPMFEEJ = 0xD02F990u;
    static constexpr ::std::uintptr_t kRva_JBNIJHDLPGA = 0xD02F9F0u;
    static constexpr ::std::uintptr_t kRva_JAMHIBAPEBG = 0xD02F460u;
    static constexpr ::std::uintptr_t kRva_MAOFJHICOHP = 0xD02F240u;
    static constexpr ::std::uintptr_t kRva_GGHLLKBOMGL = 0xD02F690u;
    static constexpr ::std::uintptr_t kRva_JEJLPHKIHLB = 0xD02F700u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xD02FA60u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xD02FA70u;
    static constexpr ::std::uintptr_t kRva_GCCAABJLGIG = 0xD02FA80u;
    static constexpr ::std::uintptr_t kRva_get_TransitInTime = 0xD02FA90u;
    static constexpr ::std::uintptr_t kRva_set_TransitInTime = 0xD02FAA0u;
    static constexpr ::std::uintptr_t kRva_get_TransitOutTime = 0xD02FAB0u;
    static constexpr ::std::uintptr_t kRva_set_TransitOutTime = 0xD02FAC0u;
    static constexpr ::std::uintptr_t kRva_get_KeepDuration = 0xD02FAD0u;
    static constexpr ::std::uintptr_t kRva_set_KeepDuration = 0xD02FAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMJJNKHHKPG_TypeDefinitionIndex = 72706u;
#pragma pack(push, 1)
class OMJJNKHHKPG : public ::Il2CppObject {
public:
    ::RPG::Client::CameraBlendCurve* NGKJBNDABEP; // 0x10
    ::RPG::Client::CameraBlendCurve* GEGCJHJJGBG; // 0x18
    ::RPG::Client::VCameraChangeDataState m_State_k_u_BackingField; // 0x20
    ::System::Single m_KeepDuration_k_u_BackingField; // 0x24
    ::System::Single m_TransitInTime_k_u_BackingField; // 0x28
    ::UnityEngine::Matrix4x4 DNPHGOELBMH; // 0x2C
    ::UnityEngine::Matrix4x4 EJNMGLJJEOO; // 0x6C
    ::System::Single GDAHOGKBPCP; // 0xAC
    ::System::Single m_TransitOutTime_k_u_BackingField; // 0xB0
    ::UnityEngine::Matrix4x4 GDFKMHHCGMJ; // 0xB4
    ::std::uint8_t _tail_pad_0xF4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD02EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD02EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD02EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKHOBGMGIHJ = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_JKHOBGMGIHJ { static constexpr ::std::uintptr_t rva = 0xD02EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHOBGMGIHJ"; using Fn = Fn_JKHOBGMGIHJ; };
    ::System::Void JKHOBGMGIHJ(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_JKHOBGMGIHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_JKHOBGMGIHJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::UnityEngine::Matrix4x4 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xD02F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::UnityEngine::Matrix4x4 KFGJEKJHIMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEMELOPJLIK = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_BEMELOPJLIK { static constexpr ::std::uintptr_t rva = 0xD02F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMELOPJLIK"; using Fn = Fn_BEMELOPJLIK; };
    ::System::Void BEMELOPJLIK(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_BEMELOPJLIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_BEMELOPJLIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJCAMHDDDLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJCAMHDDDLJ { static constexpr ::std::uintptr_t rva = 0xD02F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJCAMHDDDLJ"; using Fn = Fn_DJCAMHDDDLJ; };
    ::System::Void DJCAMHDDDLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_DJCAMHDDDLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_DJCAMHDDDLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIHCGMDBMEO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LIHCGMDBMEO { static constexpr ::std::uintptr_t rva = 0xD02F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIHCGMDBMEO"; using Fn = Fn_LIHCGMDBMEO; };
    ::System::Void LIHCGMDBMEO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_LIHCGMDBMEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_LIHCGMDBMEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPNLBFBLNMD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IPNLBFBLNMD { static constexpr ::std::uintptr_t rva = 0xD02F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPNLBFBLNMD"; using Fn = Fn_IPNLBFBLNMD; };
    ::System::Void IPNLBFBLNMD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_IPNLBFBLNMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_IPNLBFBLNMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOPNJPMFEEJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LOPNJPMFEEJ { static constexpr ::std::uintptr_t rva = 0xD02F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOPNJPMFEEJ"; using Fn = Fn_LOPNJPMFEEJ; };
    ::System::Void LOPNJPMFEEJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_LOPNJPMFEEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_LOPNJPMFEEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBNIJHDLPGA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JBNIJHDLPGA { static constexpr ::std::uintptr_t rva = 0xD02F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBNIJHDLPGA"; using Fn = Fn_JBNIJHDLPGA; };
    ::System::Void JBNIJHDLPGA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_JBNIJHDLPGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_JBNIJHDLPGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAMHIBAPEBG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JAMHIBAPEBG { static constexpr ::std::uintptr_t rva = 0xD02F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAMHIBAPEBG"; using Fn = Fn_JAMHIBAPEBG; };
    ::System::Void JAMHIBAPEBG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_JAMHIBAPEBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_JAMHIBAPEBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAOFJHICOHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MAOFJHICOHP { static constexpr ::std::uintptr_t rva = 0xD02F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAOFJHICOHP"; using Fn = Fn_MAOFJHICOHP; };
    ::System::Void MAOFJHICOHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_MAOFJHICOHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_MAOFJHICOHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGHLLKBOMGL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GGHLLKBOMGL { static constexpr ::std::uintptr_t rva = 0xD02F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHLLKBOMGL"; using Fn = Fn_GGHLLKBOMGL; };
    ::System::Void GGHLLKBOMGL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_GGHLLKBOMGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_GGHLLKBOMGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEJLPHKIHLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEJLPHKIHLB { static constexpr ::std::uintptr_t rva = 0xD02F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJLPHKIHLB"; using Fn = Fn_JEJLPHKIHLB; };
    ::System::Void JEJLPHKIHLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_JEJLPHKIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_JEJLPHKIHLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::VCameraChangeDataState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xD02FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::VCameraChangeDataState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VCameraChangeDataState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::VCameraChangeDataState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xD02FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::VCameraChangeDataState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::VCameraChangeDataState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCCAABJLGIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCCAABJLGIG { static constexpr ::std::uintptr_t rva = 0xD02FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCAABJLGIG"; using Fn = Fn_GCCAABJLGIG; };
    ::System::Boolean GCCAABJLGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_GCCAABJLGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_GCCAABJLGIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TransitInTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransitInTime { static constexpr ::std::uintptr_t rva = 0xD02FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransitInTime"; using Fn = Fn_get_TransitInTime; };
    ::System::Single get_TransitInTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_GET_TRANSITINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_GET_TRANSITINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransitInTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TransitInTime { static constexpr ::std::uintptr_t rva = 0xD02FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransitInTime"; using Fn = Fn_set_TransitInTime; };
    ::System::Void set_TransitInTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_SET_TRANSITINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_SET_TRANSITINTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransitOutTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransitOutTime { static constexpr ::std::uintptr_t rva = 0xD02FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransitOutTime"; using Fn = Fn_get_TransitOutTime; };
    ::System::Single get_TransitOutTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_GET_TRANSITOUTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_GET_TRANSITOUTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransitOutTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TransitOutTime { static constexpr ::std::uintptr_t rva = 0xD02FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransitOutTime"; using Fn = Fn_set_TransitOutTime; };
    ::System::Void set_TransitOutTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_SET_TRANSITOUTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_SET_TRANSITOUTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KeepDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeepDuration { static constexpr ::std::uintptr_t rva = 0xD02FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeepDuration"; using Fn = Fn_get_KeepDuration; };
    ::System::Single get_KeepDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_GET_KEEPDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_GET_KEEPDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KeepDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_KeepDuration { static constexpr ::std::uintptr_t rva = 0xD02FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KeepDuration"; using Fn = Fn_set_KeepDuration; };
    ::System::Void set_KeepDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJNKHHKPG_SET_KEEPDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJNKHHKPG_SET_KEEPDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMJJNKHHKPG) == 0xF8, "OMJJNKHHKPG size mismatch");
static_assert(offsetof(OMJJNKHHKPG, NGKJBNDABEP) == 0x10, "OMJJNKHHKPG.NGKJBNDABEP offset mismatch");
static_assert(offsetof(OMJJNKHHKPG, GEGCJHJJGBG) == 0x18, "OMJJNKHHKPG.GEGCJHJJGBG offset mismatch");
static_assert(offsetof(OMJJNKHHKPG, m_State_k_u_BackingField) == 0x20, "OMJJNKHHKPG.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(OMJJNKHHKPG, m_KeepDuration_k_u_BackingField) == 0x24, "OMJJNKHHKPG.m_KeepDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(OMJJNKHHKPG, m_TransitInTime_k_u_BackingField) == 0x28, "OMJJNKHHKPG.m_TransitInTime_k_u_BackingField offset mismatch");
static_assert(offsetof(OMJJNKHHKPG, DNPHGOELBMH) == 0x2C, "OMJJNKHHKPG.DNPHGOELBMH offset mismatch");
static_assert(offsetof(OMJJNKHHKPG, EJNMGLJJEOO) == 0x6C, "OMJJNKHHKPG.EJNMGLJJEOO offset mismatch");
static_assert(offsetof(OMJJNKHHKPG, GDAHOGKBPCP) == 0xAC, "OMJJNKHHKPG.GDAHOGKBPCP offset mismatch");
static_assert(offsetof(OMJJNKHHKPG, m_TransitOutTime_k_u_BackingField) == 0xB0, "OMJJNKHHKPG.m_TransitOutTime_k_u_BackingField offset mismatch");
static_assert(offsetof(OMJJNKHHKPG, GDFKMHHCGMJ) == 0xB4, "OMJJNKHHKPG.GDFKMHHCGMJ offset mismatch");
UNITYSDK_DIAG_POP
