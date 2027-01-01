#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/or/OrbitTargetPosType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NAFGDKPCCOA_CTOR_OFFSET UNITYSDK_OFFSET(0xCABAE70)
#define NAFGDKPCCOA_LGCBDNDLFCO_OFFSET UNITYSDK_OFFSET(0xCABB400)
#define NAFGDKPCCOA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCABB570)
#define NAFGDKPCCOA_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xCABB650)
#define NAFGDKPCCOA_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xCABB660)
#define NAFGDKPCCOA_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xCABB670)
#define NAFGDKPCCOA_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xCABB680)
#define NAFGDKPCCOA_GET_INITANGLE_OFFSET UNITYSDK_OFFSET(0xCABB690)
#define NAFGDKPCCOA_SET_INITANGLE_OFFSET UNITYSDK_OFFSET(0xCABB6A0)
#define NAFGDKPCCOA_HNPDGCJCBFO_OFFSET UNITYSDK_OFFSET(0xCABB6B0)
#define NAFGDKPCCOA_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xCABB730)
#define NAFGDKPCCOA_SET_SCALE_OFFSET UNITYSDK_OFFSET(0xCABB740)
#define NAFGDKPCCOA_GET_SOFTDEATHAREARATIO_OFFSET UNITYSDK_OFFSET(0xCABB750)
#define NAFGDKPCCOA_SET_SOFTDEATHAREARATIO_OFFSET UNITYSDK_OFFSET(0xCABB760)
#define NAFGDKPCCOA_GET_HARDDEATHAREARATIO_OFFSET UNITYSDK_OFFSET(0xCABB770)
#define NAFGDKPCCOA_SET_HARDDEATHAREARATIO_OFFSET UNITYSDK_OFFSET(0xCABB780)
#define NAFGDKPCCOA_GET_TARGETPOSTYPE_OFFSET UNITYSDK_OFFSET(0xCABB790)
#define NAFGDKPCCOA_SET_TARGETPOSTYPE_OFFSET UNITYSDK_OFFSET(0xCABB7A0)
#define NAFGDKPCCOA_HMOJPBBEMMD_OFFSET UNITYSDK_OFFSET(0xCABB7B0)
#define NAFGDKPCCOA_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0xCABB7C0)
#define NAFGDKPCCOA_PLANOOIMMJD_OFFSET UNITYSDK_OFFSET(0xCABB840)

namespace offsets {
struct NAFGDKPCCOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60005u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBNMHJBAFDD = 0x10u;
    static constexpr ::std::size_t kField_CLGHHEFMONA = 0x18u;
    static constexpr ::std::size_t kField_AMPJHFODIFL = 0x20u;
    static constexpr ::std::size_t kField_m_SoftDeathAreaRatio_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_TargetPosType_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Scale_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_HardDeathAreaRatio_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_InitAngle_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Radius_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Height_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_BIFIAIHOFGJ = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCABAE70u;
    static constexpr ::std::uintptr_t kRva_LGCBDNDLFCO = 0xCABB400u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCABB570u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0xCABB650u;
    static constexpr ::std::uintptr_t kRva_set_Height = 0xCABB660u;
    static constexpr ::std::uintptr_t kRva_get_Radius = 0xCABB670u;
    static constexpr ::std::uintptr_t kRva_set_Radius = 0xCABB680u;
    static constexpr ::std::uintptr_t kRva_get_InitAngle = 0xCABB690u;
    static constexpr ::std::uintptr_t kRva_set_InitAngle = 0xCABB6A0u;
    static constexpr ::std::uintptr_t kRva_HNPDGCJCBFO = 0xCABB6B0u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0xCABB730u;
    static constexpr ::std::uintptr_t kRva_set_Scale = 0xCABB740u;
    static constexpr ::std::uintptr_t kRva_get_SoftDeathAreaRatio = 0xCABB750u;
    static constexpr ::std::uintptr_t kRva_set_SoftDeathAreaRatio = 0xCABB760u;
    static constexpr ::std::uintptr_t kRva_get_HardDeathAreaRatio = 0xCABB770u;
    static constexpr ::std::uintptr_t kRva_set_HardDeathAreaRatio = 0xCABB780u;
    static constexpr ::std::uintptr_t kRva_get_TargetPosType = 0xCABB790u;
    static constexpr ::std::uintptr_t kRva_set_TargetPosType = 0xCABB7A0u;
    static constexpr ::std::uintptr_t kRva_HMOJPBBEMMD = 0xCABB7B0u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0xCABB7C0u;
    static constexpr ::std::uintptr_t kRva_PLANOOIMMJD = 0xCABB840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAFGDKPCCOA_TypeDefinitionIndex = 60005u;
#pragma pack(push, 1)
class NAFGDKPCCOA : public ::Il2CppObject {
public:
    ::IHKLFDPCFDB* BBNMHJBAFDD; // 0x10
    ::CruiseOrbitBGCurvePlugin* CLGHHEFMONA; // 0x18
    ::UnityEngine::Vector3 AMPJHFODIFL; // 0x20
    ::System::Single m_SoftDeathAreaRatio_k_u_BackingField; // 0x2C
    ::RPG::GameCore::OrbitTargetPosType m_TargetPosType_k_u_BackingField; // 0x30
    ::System::Single m_Scale_k_u_BackingField; // 0x34
    ::System::Single m_HardDeathAreaRatio_k_u_BackingField; // 0x38
    ::System::Single m_InitAngle_k_u_BackingField; // 0x3C
    ::System::Single m_Radius_k_u_BackingField; // 0x40
    ::System::Single m_Height_k_u_BackingField; // 0x44
    ::UnityEngine::Vector3 BIFIAIHOFGJ; // 0x48
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BHELCIBGKGA*, ::UnityEngine::Transform*, ::CruiseOrbitBGCurvePlugin*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCABAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BHELCIBGKGA* a2, ::UnityEngine::Transform* a3, ::CruiseOrbitBGCurvePlugin* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BHELCIBGKGA*, ::UnityEngine::Transform*, ::CruiseOrbitBGCurvePlugin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LGCBDNDLFCO = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::TaskContext*, ::OEPOKOJHKEL*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LGCBDNDLFCO { static constexpr ::std::uintptr_t rva = 0xCABB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGCBDNDLFCO"; using Fn = Fn_LGCBDNDLFCO; };
    ::System::Void LGCBDNDLFCO(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::TaskContext* a3, ::OEPOKOJHKEL* a4, ::RPG::GameCore::GameEntity* a5, ::UnityEngine::Vector3 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_LGCBDNDLFCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::TaskContext*, ::OEPOKOJHKEL*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_LGCBDNDLFCO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCABB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0xCABB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Single get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Height = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Height { static constexpr ::std::uintptr_t rva = 0xCABB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Height"; using Fn = Fn_set_Height; };
    ::System::Void set_Height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Radius { static constexpr ::std::uintptr_t rva = 0xCABB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Radius"; using Fn = Fn_get_Radius; };
    ::System::Single get_Radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Radius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Radius { static constexpr ::std::uintptr_t rva = 0xCABB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Radius"; using Fn = Fn_set_Radius; };
    ::System::Void set_Radius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_SET_RADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_SET_RADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitAngle { static constexpr ::std::uintptr_t rva = 0xCABB690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitAngle"; using Fn = Fn_get_InitAngle; };
    ::System::Single get_InitAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_GET_INITANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_GET_INITANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_InitAngle { static constexpr ::std::uintptr_t rva = 0xCABB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitAngle"; using Fn = Fn_set_InitAngle; };
    ::System::Void set_InitAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_SET_INITANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_SET_INITANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNPDGCJCBFO = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HNPDGCJCBFO { static constexpr ::std::uintptr_t rva = 0xCABB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPDGCJCBFO"; using Fn = Fn_HNPDGCJCBFO; };
    ::UnityEngine::Vector3 HNPDGCJCBFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_HNPDGCJCBFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_HNPDGCJCBFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0xCABB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::System::Single get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Scale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Scale { static constexpr ::std::uintptr_t rva = 0xCABB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Scale"; using Fn = Fn_set_Scale; };
    ::System::Void set_Scale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_SET_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_SET_SCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoftDeathAreaRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoftDeathAreaRatio { static constexpr ::std::uintptr_t rva = 0xCABB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoftDeathAreaRatio"; using Fn = Fn_get_SoftDeathAreaRatio; };
    ::System::Single get_SoftDeathAreaRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_GET_SOFTDEATHAREARATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_GET_SOFTDEATHAREARATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoftDeathAreaRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SoftDeathAreaRatio { static constexpr ::std::uintptr_t rva = 0xCABB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoftDeathAreaRatio"; using Fn = Fn_set_SoftDeathAreaRatio; };
    ::System::Void set_SoftDeathAreaRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_SET_SOFTDEATHAREARATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_SET_SOFTDEATHAREARATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HardDeathAreaRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HardDeathAreaRatio { static constexpr ::std::uintptr_t rva = 0xCABB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HardDeathAreaRatio"; using Fn = Fn_get_HardDeathAreaRatio; };
    ::System::Single get_HardDeathAreaRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_GET_HARDDEATHAREARATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_GET_HARDDEATHAREARATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HardDeathAreaRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_HardDeathAreaRatio { static constexpr ::std::uintptr_t rva = 0xCABB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HardDeathAreaRatio"; using Fn = Fn_set_HardDeathAreaRatio; };
    ::System::Void set_HardDeathAreaRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_SET_HARDDEATHAREARATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_SET_HARDDEATHAREARATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetPosType = ::RPG::GameCore::OrbitTargetPosType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetPosType { static constexpr ::std::uintptr_t rva = 0xCABB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetPosType"; using Fn = Fn_get_TargetPosType; };
    ::RPG::GameCore::OrbitTargetPosType get_TargetPosType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_GET_TARGETPOSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::OrbitTargetPosType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_GET_TARGETPOSTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetPosType = ::System::Void (*)(void*, ::RPG::GameCore::OrbitTargetPosType, const ::MethodInfo*);
    struct Hook_set_TargetPosType { static constexpr ::std::uintptr_t rva = 0xCABB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetPosType"; using Fn = Fn_set_TargetPosType; };
    ::System::Void set_TargetPosType(::RPG::GameCore::OrbitTargetPosType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_SET_TARGETPOSTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::OrbitTargetPosType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_SET_TARGETPOSTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMOJPBBEMMD = ::CruiseOrbitBGCurvePlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_HMOJPBBEMMD { static constexpr ::std::uintptr_t rva = 0xCABB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMOJPBBEMMD"; using Fn = Fn_HMOJPBBEMMD; };
    ::CruiseOrbitBGCurvePlugin* HMOJPBBEMMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_HMOJPBBEMMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CruiseOrbitBGCurvePlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_HMOJPBBEMMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0xCABB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::System::Boolean LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_LDKMIKEMHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLANOOIMMJD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_PLANOOIMMJD { static constexpr ::std::uintptr_t rva = 0xCABB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLANOOIMMJD"; using Fn = Fn_PLANOOIMMJD; };
    ::UnityEngine::Vector3 PLANOOIMMJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFGDKPCCOA_PLANOOIMMJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFGDKPCCOA_PLANOOIMMJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAFGDKPCCOA) == 0x58, "NAFGDKPCCOA size mismatch");
static_assert(offsetof(NAFGDKPCCOA, BBNMHJBAFDD) == 0x10, "NAFGDKPCCOA.BBNMHJBAFDD offset mismatch");
static_assert(offsetof(NAFGDKPCCOA, CLGHHEFMONA) == 0x18, "NAFGDKPCCOA.CLGHHEFMONA offset mismatch");
static_assert(offsetof(NAFGDKPCCOA, AMPJHFODIFL) == 0x20, "NAFGDKPCCOA.AMPJHFODIFL offset mismatch");
static_assert(offsetof(NAFGDKPCCOA, m_SoftDeathAreaRatio_k_u_BackingField) == 0x2C, "NAFGDKPCCOA.m_SoftDeathAreaRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(NAFGDKPCCOA, m_TargetPosType_k_u_BackingField) == 0x30, "NAFGDKPCCOA.m_TargetPosType_k_u_BackingField offset mismatch");
static_assert(offsetof(NAFGDKPCCOA, m_Scale_k_u_BackingField) == 0x34, "NAFGDKPCCOA.m_Scale_k_u_BackingField offset mismatch");
static_assert(offsetof(NAFGDKPCCOA, m_HardDeathAreaRatio_k_u_BackingField) == 0x38, "NAFGDKPCCOA.m_HardDeathAreaRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(NAFGDKPCCOA, m_InitAngle_k_u_BackingField) == 0x3C, "NAFGDKPCCOA.m_InitAngle_k_u_BackingField offset mismatch");
static_assert(offsetof(NAFGDKPCCOA, m_Radius_k_u_BackingField) == 0x40, "NAFGDKPCCOA.m_Radius_k_u_BackingField offset mismatch");
static_assert(offsetof(NAFGDKPCCOA, m_Height_k_u_BackingField) == 0x44, "NAFGDKPCCOA.m_Height_k_u_BackingField offset mismatch");
static_assert(offsetof(NAFGDKPCCOA, BIFIAIHOFGJ) == 0x48, "NAFGDKPCCOA.BIFIAIHOFGJ offset mismatch");
UNITYSDK_DIAG_POP
