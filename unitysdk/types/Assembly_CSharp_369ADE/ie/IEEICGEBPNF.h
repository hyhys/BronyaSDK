#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ph/PhotoGraphAimUnitType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IEEICGEBPNF_CTOR_OFFSET UNITYSDK_OFFSET(0x179E49E0)
#define IEEICGEBPNF_GET_SHOWTIPANGLE_OFFSET UNITYSDK_OFFSET(0x179E3AB0)
#define IEEICGEBPNF_SET_SHOWTIPANGLE_OFFSET UNITYSDK_OFFSET(0x179E3AC0)
#define IEEICGEBPNF_GET_IGNORECOLLIDER_OFFSET UNITYSDK_OFFSET(0x179E3AD0)
#define IEEICGEBPNF_SET_IGNORECOLLIDER_OFFSET UNITYSDK_OFFSET(0x179E3AE0)
#define IEEICGEBPNF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179E3AF0)
#define IEEICGEBPNF_DKIJFBMCPOC_OFFSET UNITYSDK_OFFSET(0x179E3B50)
#define IEEICGEBPNF_LCIJKPKFHCG_OFFSET UNITYSDK_OFFSET(0x179E3ED0)
#define IEEICGEBPNF_EIDAFLCAGOG_OFFSET UNITYSDK_OFFSET(0x179E4000)
#define IEEICGEBPNF_OBANHKDFDLN_OFFSET UNITYSDK_OFFSET(0x179E4290)
#define IEEICGEBPNF_DFMGFGLEKBJ_OFFSET UNITYSDK_OFFSET(0x179E4340)
#define IEEICGEBPNF_DPPIHMDLBEL_OFFSET UNITYSDK_OFFSET(0x179E4610)
#define IEEICGEBPNF_KIPCCBPMCEN_OFFSET UNITYSDK_OFFSET(0x179E3D80)
#define IEEICGEBPNF_PNIFFBOPPAK_OFFSET UNITYSDK_OFFSET(0x179E48D0)

namespace offsets {
struct IEEICGEBPNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72594u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_NGOPIKCKJMA = 0x18u;
    static constexpr ::std::size_t kField_PEKFHKFKONB = 0x20u;
    static constexpr ::std::size_t kField_LJHHCNINPKG = 0x28u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x30u;
    static constexpr ::std::size_t kField_KPHKGBGMLNN = 0x38u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x40u;
    static constexpr ::std::size_t kField_MNDJCEFFCIC = 0x48u;
    static constexpr ::std::size_t kField_DOEFKPCDIIP = 0x4Cu;
    static constexpr ::std::size_t kField_ILLOBAKBDPB = 0x50u;
    static constexpr ::std::size_t kField_IDFIOEBNPJF = 0x54u;
    static constexpr ::std::size_t kField_KMONLGNFDMC = 0x58u;
    static constexpr ::std::size_t kField_DDNMNEIGGND = 0x64u;
    static constexpr ::std::size_t kField_PFKKPAPFEKE = 0x68u;
    static constexpr ::std::size_t kField_NJHMFDPILDI = 0x69u;
    static constexpr ::std::size_t kField_DMLFAFMGPMH = 0x6Au;
    static constexpr ::std::size_t kField_m_IgnoreCollider_k_u_BackingField = 0x6Bu;
    static constexpr ::std::size_t kField_KCELONKJELI = 0x6Cu;
    static constexpr ::std::size_t kField_m_ShowTipAngle_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_HIBKMEDOBKG = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179E49E0u;
    static constexpr ::std::uintptr_t kRva_get_ShowTipAngle = 0x179E3AB0u;
    static constexpr ::std::uintptr_t kRva_set_ShowTipAngle = 0x179E3AC0u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreCollider = 0x179E3AD0u;
    static constexpr ::std::uintptr_t kRva_set_IgnoreCollider = 0x179E3AE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179E3AF0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DKIJFBMCPOC = 0x179E3B50u;
    static constexpr ::std::uintptr_t kRva_LCIJKPKFHCG = 0x179E3ED0u;
    static constexpr ::std::uintptr_t kRva_EIDAFLCAGOG = 0x179E4000u;
    static constexpr ::std::uintptr_t kRva_OBANHKDFDLN = 0x179E4290u;
    static constexpr ::std::uintptr_t kRva_DFMGFGLEKBJ = 0x179E4340u;
    static constexpr ::std::uintptr_t kRva_DPPIHMDLBEL = 0x179E4610u;
    static constexpr ::std::uintptr_t kRva_KIPCCBPMCEN = 0x179E3D80u;
    static constexpr ::std::uintptr_t kRva_PNIFFBOPPAK = 0x179E48D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEEICGEBPNF_TypeDefinitionIndex = 72594u;
#pragma pack(push, 1)
class IEEICGEBPNF : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x10
    ::UnityEngine::Transform* NGOPIKCKJMA; // 0x18
    ::UnityEngine::Collider* PEKFHKFKONB; // 0x20
    ::System::String* LJHHCNINPKG; // 0x28
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x30
    ::UnityEngine::Transform* KPHKGBGMLNN; // 0x38
    ::RPG::GameCore::PhotoGraphAimContainerConfig* IGHAHBNLIJA; // 0x40
    ::System::Int32 MNDJCEFFCIC; // 0x48
    ::System::Int32 DOEFKPCDIIP; // 0x4C
    ::RPG::Client::PhotoGraphAimUnitType ILLOBAKBDPB; // 0x50
    ::System::Int32 IDFIOEBNPJF; // 0x54
    ::UnityEngine::Vector3 KMONLGNFDMC; // 0x58
    ::System::Single DDNMNEIGGND; // 0x64
    ::System::Boolean PFKKPAPFEKE; // 0x68
    ::System::Boolean NJHMFDPILDI; // 0x69
    ::System::Boolean DMLFAFMGPMH; // 0x6A
    ::System::Boolean m_IgnoreCollider_k_u_BackingField; // 0x6B
    ::System::Int32 KCELONKJELI; // 0x6C
    ::System::Single m_ShowTipAngle_k_u_BackingField; // 0x70
    ::System::Int32 HIBKMEDOBKG; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179E49E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEICGEBPNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEICGEBPNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowTipAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowTipAngle { static constexpr ::std::uintptr_t rva = 0x179E3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowTipAngle"; using Fn = Fn_get_ShowTipAngle; };
    ::System::Single get_ShowTipAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEICGEBPNF_GET_SHOWTIPANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEICGEBPNF_GET_SHOWTIPANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowTipAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ShowTipAngle { static constexpr ::std::uintptr_t rva = 0x179E3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowTipAngle"; using Fn = Fn_set_ShowTipAngle; };
    ::System::Void set_ShowTipAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEICGEBPNF_SET_SHOWTIPANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEICGEBPNF_SET_SHOWTIPANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IgnoreCollider = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreCollider { static constexpr ::std::uintptr_t rva = 0x179E3AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreCollider"; using Fn = Fn_get_IgnoreCollider; };
    ::System::Boolean get_IgnoreCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEICGEBPNF_GET_IGNORECOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEICGEBPNF_GET_IGNORECOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IgnoreCollider = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IgnoreCollider { static constexpr ::std::uintptr_t rva = 0x179E3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IgnoreCollider"; using Fn = Fn_set_IgnoreCollider; };
    ::System::Void set_IgnoreCollider(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEICGEBPNF_SET_IGNORECOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEICGEBPNF_SET_IGNORECOLLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179E3AF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEICGEBPNF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEICGEBPNF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DKIJFBMCPOC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_DKIJFBMCPOC { static constexpr ::std::uintptr_t rva = 0x179E3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKIJFBMCPOC"; using Fn = Fn_DKIJFBMCPOC; };
    ::UnityEngine::Vector3 DKIJFBMCPOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEICGEBPNF_DKIJFBMCPOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEICGEBPNF_DKIJFBMCPOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCIJKPKFHCG = ::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, const ::MethodInfo*);
    struct Hook_LCIJKPKFHCG { static constexpr ::std::uintptr_t rva = 0x179E3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCIJKPKFHCG"; using Fn = Fn_LCIJKPKFHCG; };
    ::System::Void LCIJKPKFHCG(::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEICGEBPNF_LCIJKPKFHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEICGEBPNF_LCIJKPKFHCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIDAFLCAGOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIDAFLCAGOG { static constexpr ::std::uintptr_t rva = 0x179E4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIDAFLCAGOG"; using Fn = Fn_EIDAFLCAGOG; };
    ::System::Void EIDAFLCAGOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEICGEBPNF_EIDAFLCAGOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEICGEBPNF_EIDAFLCAGOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBANHKDFDLN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, const ::MethodInfo*);
    struct Hook_OBANHKDFDLN { static constexpr ::std::uintptr_t rva = 0x179E4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBANHKDFDLN"; using Fn = Fn_OBANHKDFDLN; };
    ::System::Void OBANHKDFDLN(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PhotoGraphAimContainerConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEICGEBPNF_OBANHKDFDLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEICGEBPNF_OBANHKDFDLN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DFMGFGLEKBJ = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, const ::MethodInfo*);
    struct Hook_DFMGFGLEKBJ { static constexpr ::std::uintptr_t rva = 0x179E4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFMGFGLEKBJ"; using Fn = Fn_DFMGFGLEKBJ; };
    ::System::Void DFMGFGLEKBJ(::UnityEngine::GameObject* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PhotoGraphAimContainerConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEICGEBPNF_DFMGFGLEKBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEICGEBPNF_DFMGFGLEKBJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DPPIHMDLBEL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, const ::MethodInfo*);
    struct Hook_DPPIHMDLBEL { static constexpr ::std::uintptr_t rva = 0x179E4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPPIHMDLBEL"; using Fn = Fn_DPPIHMDLBEL; };
    ::System::Void DPPIHMDLBEL(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PhotoGraphAimContainerConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEICGEBPNF_DPPIHMDLBEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEICGEBPNF_DPPIHMDLBEL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KIPCCBPMCEN = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_KIPCCBPMCEN { static constexpr ::std::uintptr_t rva = 0x179E3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIPCCBPMCEN"; using Fn = Fn_KIPCCBPMCEN; };
    ::UnityEngine::Transform* KIPCCBPMCEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEICGEBPNF_KIPCCBPMCEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEICGEBPNF_KIPCCBPMCEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNIFFBOPPAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNIFFBOPPAK { static constexpr ::std::uintptr_t rva = 0x179E48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNIFFBOPPAK"; using Fn = Fn_PNIFFBOPPAK; };
    ::System::Void PNIFFBOPPAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEICGEBPNF_PNIFFBOPPAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEICGEBPNF_PNIFFBOPPAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEEICGEBPNF) == 0x78, "IEEICGEBPNF size mismatch");
static_assert(offsetof(IEEICGEBPNF, EEFMDEHLLFI) == 0x10, "IEEICGEBPNF.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(IEEICGEBPNF, NGOPIKCKJMA) == 0x18, "IEEICGEBPNF.NGOPIKCKJMA offset mismatch");
static_assert(offsetof(IEEICGEBPNF, PEKFHKFKONB) == 0x20, "IEEICGEBPNF.PEKFHKFKONB offset mismatch");
static_assert(offsetof(IEEICGEBPNF, LJHHCNINPKG) == 0x28, "IEEICGEBPNF.LJHHCNINPKG offset mismatch");
static_assert(offsetof(IEEICGEBPNF, GGKGFABFGFE) == 0x30, "IEEICGEBPNF.GGKGFABFGFE offset mismatch");
static_assert(offsetof(IEEICGEBPNF, KPHKGBGMLNN) == 0x38, "IEEICGEBPNF.KPHKGBGMLNN offset mismatch");
static_assert(offsetof(IEEICGEBPNF, IGHAHBNLIJA) == 0x40, "IEEICGEBPNF.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(IEEICGEBPNF, MNDJCEFFCIC) == 0x48, "IEEICGEBPNF.MNDJCEFFCIC offset mismatch");
static_assert(offsetof(IEEICGEBPNF, DOEFKPCDIIP) == 0x4C, "IEEICGEBPNF.DOEFKPCDIIP offset mismatch");
static_assert(offsetof(IEEICGEBPNF, ILLOBAKBDPB) == 0x50, "IEEICGEBPNF.ILLOBAKBDPB offset mismatch");
static_assert(offsetof(IEEICGEBPNF, IDFIOEBNPJF) == 0x54, "IEEICGEBPNF.IDFIOEBNPJF offset mismatch");
static_assert(offsetof(IEEICGEBPNF, KMONLGNFDMC) == 0x58, "IEEICGEBPNF.KMONLGNFDMC offset mismatch");
static_assert(offsetof(IEEICGEBPNF, DDNMNEIGGND) == 0x64, "IEEICGEBPNF.DDNMNEIGGND offset mismatch");
static_assert(offsetof(IEEICGEBPNF, PFKKPAPFEKE) == 0x68, "IEEICGEBPNF.PFKKPAPFEKE offset mismatch");
static_assert(offsetof(IEEICGEBPNF, NJHMFDPILDI) == 0x69, "IEEICGEBPNF.NJHMFDPILDI offset mismatch");
static_assert(offsetof(IEEICGEBPNF, DMLFAFMGPMH) == 0x6A, "IEEICGEBPNF.DMLFAFMGPMH offset mismatch");
static_assert(offsetof(IEEICGEBPNF, m_IgnoreCollider_k_u_BackingField) == 0x6B, "IEEICGEBPNF.m_IgnoreCollider_k_u_BackingField offset mismatch");
static_assert(offsetof(IEEICGEBPNF, KCELONKJELI) == 0x6C, "IEEICGEBPNF.KCELONKJELI offset mismatch");
static_assert(offsetof(IEEICGEBPNF, m_ShowTipAngle_k_u_BackingField) == 0x70, "IEEICGEBPNF.m_ShowTipAngle_k_u_BackingField offset mismatch");
static_assert(offsetof(IEEICGEBPNF, HIBKMEDOBKG) == 0x74, "IEEICGEBPNF.HIBKMEDOBKG offset mismatch");
UNITYSDK_DIAG_POP
