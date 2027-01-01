#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ELHDFFLAFGN_CTOR_OFFSET UNITYSDK_OFFSET(0x16F2B5D0)
#define ELHDFFLAFGN_JCFLAJGGMIG_OFFSET UNITYSDK_OFFSET(0x16F2B690)
#define ELHDFFLAFGN_KANANOBDGKH_OFFSET UNITYSDK_OFFSET(0x16F2BCD0)
#define ELHDFFLAFGN_INLLMMHBNKC_OFFSET UNITYSDK_OFFSET(0x16F2BD30)
#define ELHDFFLAFGN_ICNAGNCGLAH_OFFSET UNITYSDK_OFFSET(0x16F2BD80)
#define ELHDFFLAFGN_PBGIAFPAKCI_OFFSET UNITYSDK_OFFSET(0x16F2BEF0)
#define ELHDFFLAFGN_BJBBEBMAJJN_OFFSET UNITYSDK_OFFSET(0x16F2C2E0)
#define ELHDFFLAFGN_PJGJNCKLIGL_OFFSET UNITYSDK_OFFSET(0x16F2C340)
#define ELHDFFLAFGN_NFIFONCBMBN_OFFSET UNITYSDK_OFFSET(0x16F2C390)
#define ELHDFFLAFGN_JCBNMOOHJLH_OFFSET UNITYSDK_OFFSET(0x16F2C110)
#define ELHDFFLAFGN_GCFBHJOFHAO_OFFSET UNITYSDK_OFFSET(0x16F2BC20)
#define ELHDFFLAFGN_LHEGIBFBDHG_OFFSET UNITYSDK_OFFSET(0x16F2B7E0)
#define ELHDFFLAFGN_OGCKMMKLBPI_OFFSET UNITYSDK_OFFSET(0x16F2B950)
#define ELHDFFLAFGN_MOOENEIANFA_OFFSET UNITYSDK_OFFSET(0x16F2C630)
#define ELHDFFLAFGN_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x16F2C6E0)
#define ELHDFFLAFGN_IHLCKDJPLCF_OFFSET UNITYSDK_OFFSET(0x16F2C610)
#define ELHDFFLAFGN_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16F2C700)
#define ELHDFFLAFGN_GET_VOLUMEGROUPID_OFFSET UNITYSDK_OFFSET(0x16F2C710)
#define ELHDFFLAFGN_GET_VOLUMEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x16F2C720)

namespace offsets {
struct ELHDFFLAFGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63154u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_JDBBLDPCOMP = 0x18u;
    static constexpr ::std::size_t kField_MGNLFBEKGPH = 0x20u;
    static constexpr ::std::size_t kField_GMAOIINKPNC = 0x2Cu;
    static constexpr ::std::size_t kField_AOBCMALLLJH = 0x30u;
    static constexpr ::std::size_t kField_EFDAGHOJAKN = 0x3Cu;
    static constexpr ::std::size_t kField_m_VolumeGroupID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_PNIPHACKBNB = 0x50u;
    static constexpr ::std::size_t kField_NMHMGGEAHFA = 0x54u;
    static constexpr ::std::size_t kField_m_VolumeInstanceID_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F2B5D0u;
    static constexpr ::std::uintptr_t kRva_JCFLAJGGMIG = 0x16F2B690u;
    static constexpr ::std::uintptr_t kRva_KANANOBDGKH = 0x16F2BCD0u;
    static constexpr ::std::uintptr_t kRva_INLLMMHBNKC = 0x16F2BD30u;
    static constexpr ::std::uintptr_t kRva_ICNAGNCGLAH = 0x16F2BD80u;
    static constexpr ::std::uintptr_t kRva_PBGIAFPAKCI = 0x16F2BEF0u;
    static constexpr ::std::uintptr_t kRva_BJBBEBMAJJN = 0x16F2C2E0u;
    static constexpr ::std::uintptr_t kRva_PJGJNCKLIGL = 0x16F2C340u;
    static constexpr ::std::uintptr_t kRva_NFIFONCBMBN = 0x16F2C390u;
    static constexpr ::std::uintptr_t kRva_JCBNMOOHJLH = 0x16F2C110u;
    static constexpr ::std::uintptr_t kRva_GCFBHJOFHAO = 0x16F2BC20u;
    static constexpr ::std::uintptr_t kRva_LHEGIBFBDHG = 0x16F2B7E0u;
    static constexpr ::std::uintptr_t kRva_OGCKMMKLBPI = 0x16F2B950u;
    static constexpr ::std::uintptr_t kRva_MOOENEIANFA = 0x16F2C630u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x16F2C6E0u;
    static constexpr ::std::uintptr_t kRva_IHLCKDJPLCF = 0x16F2C610u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0x16F2C700u;
    static constexpr ::std::uintptr_t kRva_get_VolumeGroupID = 0x16F2C710u;
    static constexpr ::std::uintptr_t kRva_get_VolumeInstanceID = 0x16F2C720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELHDFFLAFGN_TypeDefinitionIndex = 63154u;
#pragma pack(push, 1)
class ELHDFFLAFGN : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::RPG::Client::MonoMapPoseSwitcher* JDBBLDPCOMP; // 0x18
    ::UnityEngine::Vector3 MGNLFBEKGPH; // 0x20
    ::System::UInt32 GMAOIINKPNC; // 0x2C
    ::UnityEngine::Vector3 AOBCMALLLJH; // 0x30
    ::UnityEngine::Vector3 EFDAGHOJAKN; // 0x3C
    ::System::UInt32 m_VolumeGroupID_k_u_BackingField; // 0x48
    ::System::UInt32 m_RuntimeID_k_u_BackingField; // 0x4C
    ::System::UInt32 PNIPHACKBNB; // 0x50
    ::UnityEngine::Vector3 NMHMGGEAHFA; // 0x54
    ::System::UInt32 m_VolumeInstanceID_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F2B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JCFLAJGGMIG = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JCFLAJGGMIG { static constexpr ::std::uintptr_t rva = 0x16F2B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCFLAJGGMIG"; using Fn = Fn_JCFLAJGGMIG; };
    ::System::Boolean JCFLAJGGMIG(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_JCFLAJGGMIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_JCFLAJGGMIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANANOBDGKH = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KANANOBDGKH { static constexpr ::std::uintptr_t rva = 0x16F2BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANANOBDGKH"; using Fn = Fn_KANANOBDGKH; };
    ::System::Boolean KANANOBDGKH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_KANANOBDGKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_KANANOBDGKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INLLMMHBNKC = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_INLLMMHBNKC { static constexpr ::std::uintptr_t rva = 0x16F2BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INLLMMHBNKC"; using Fn = Fn_INLLMMHBNKC; };
    ::System::UInt32 INLLMMHBNKC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_INLLMMHBNKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_INLLMMHBNKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICNAGNCGLAH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ICNAGNCGLAH { static constexpr ::std::uintptr_t rva = 0x16F2BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICNAGNCGLAH"; using Fn = Fn_ICNAGNCGLAH; };
    ::System::Single ICNAGNCGLAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_ICNAGNCGLAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_ICNAGNCGLAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBGIAFPAKCI = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBGIAFPAKCI { static constexpr ::std::uintptr_t rva = 0x16F2BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBGIAFPAKCI"; using Fn = Fn_PBGIAFPAKCI; };
    ::System::Single PBGIAFPAKCI(::UnityEngine::Vector3 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_PBGIAFPAKCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_PBGIAFPAKCI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BJBBEBMAJJN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MonoMapPoseSwitcher*, const ::MethodInfo*);
    struct Hook_BJBBEBMAJJN { static constexpr ::std::uintptr_t rva = 0x16F2C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJBBEBMAJJN"; using Fn = Fn_BJBBEBMAJJN; };
    ::System::Void BJBBEBMAJJN(::RPG::GameCore::GameEntity* a1, ::RPG::Client::MonoMapPoseSwitcher* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_BJBBEBMAJJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MonoMapPoseSwitcher*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_BJBBEBMAJJN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJGJNCKLIGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJGJNCKLIGL { static constexpr ::std::uintptr_t rva = 0x16F2C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJGJNCKLIGL"; using Fn = Fn_PJGJNCKLIGL; };
    ::System::Void PJGJNCKLIGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_PJGJNCKLIGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_PJGJNCKLIGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFIFONCBMBN = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_NFIFONCBMBN { static constexpr ::std::uintptr_t rva = 0x16F2C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFIFONCBMBN"; using Fn = Fn_NFIFONCBMBN; };
    ::System::Void NFIFONCBMBN(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_NFIFONCBMBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_NFIFONCBMBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCBNMOOHJLH = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JCBNMOOHJLH { static constexpr ::std::uintptr_t rva = 0x16F2C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCBNMOOHJLH"; using Fn = Fn_JCBNMOOHJLH; };
    ::System::Single JCBNMOOHJLH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_JCBNMOOHJLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_JCBNMOOHJLH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCFBHJOFHAO = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GCFBHJOFHAO { static constexpr ::std::uintptr_t rva = 0x16F2BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCFBHJOFHAO"; using Fn = Fn_GCFBHJOFHAO; };
    ::System::Boolean GCFBHJOFHAO(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_GCFBHJOFHAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_GCFBHJOFHAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHEGIBFBDHG = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LHEGIBFBDHG { static constexpr ::std::uintptr_t rva = 0x16F2B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHEGIBFBDHG"; using Fn = Fn_LHEGIBFBDHG; };
    ::System::Boolean LHEGIBFBDHG(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_LHEGIBFBDHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_LHEGIBFBDHG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGCKMMKLBPI = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OGCKMMKLBPI { static constexpr ::std::uintptr_t rva = 0x16F2B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGCKMMKLBPI"; using Fn = Fn_OGCKMMKLBPI; };
    ::UnityEngine::Vector3 OGCKMMKLBPI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_OGCKMMKLBPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_OGCKMMKLBPI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOOENEIANFA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_MOOENEIANFA { static constexpr ::std::uintptr_t rva = 0x16F2C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOENEIANFA"; using Fn = Fn_MOOENEIANFA; };
    ::UnityEngine::Vector3 MOOENEIANFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_MOOENEIANFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_MOOENEIANFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::Client::PoseSwitcherType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x16F2C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::Client::PoseSwitcherType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PoseSwitcherType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHLCKDJPLCF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IHLCKDJPLCF { static constexpr ::std::uintptr_t rva = 0x16F2C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHLCKDJPLCF"; using Fn = Fn_IHLCKDJPLCF; };
    ::System::Single IHLCKDJPLCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_IHLCKDJPLCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_IHLCKDJPLCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0x16F2C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::UInt32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VolumeGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VolumeGroupID { static constexpr ::std::uintptr_t rva = 0x16F2C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VolumeGroupID"; using Fn = Fn_get_VolumeGroupID; };
    ::System::UInt32 get_VolumeGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_GET_VOLUMEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_GET_VOLUMEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VolumeInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VolumeInstanceID { static constexpr ::std::uintptr_t rva = 0x16F2C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VolumeInstanceID"; using Fn = Fn_get_VolumeInstanceID; };
    ::System::UInt32 get_VolumeInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHDFFLAFGN_GET_VOLUMEINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHDFFLAFGN_GET_VOLUMEINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELHDFFLAFGN) == 0x68, "ELHDFFLAFGN size mismatch");
static_assert(offsetof(ELHDFFLAFGN, GGKGFABFGFE) == 0x10, "ELHDFFLAFGN.GGKGFABFGFE offset mismatch");
static_assert(offsetof(ELHDFFLAFGN, JDBBLDPCOMP) == 0x18, "ELHDFFLAFGN.JDBBLDPCOMP offset mismatch");
static_assert(offsetof(ELHDFFLAFGN, MGNLFBEKGPH) == 0x20, "ELHDFFLAFGN.MGNLFBEKGPH offset mismatch");
static_assert(offsetof(ELHDFFLAFGN, GMAOIINKPNC) == 0x2C, "ELHDFFLAFGN.GMAOIINKPNC offset mismatch");
static_assert(offsetof(ELHDFFLAFGN, AOBCMALLLJH) == 0x30, "ELHDFFLAFGN.AOBCMALLLJH offset mismatch");
static_assert(offsetof(ELHDFFLAFGN, EFDAGHOJAKN) == 0x3C, "ELHDFFLAFGN.EFDAGHOJAKN offset mismatch");
static_assert(offsetof(ELHDFFLAFGN, m_VolumeGroupID_k_u_BackingField) == 0x48, "ELHDFFLAFGN.m_VolumeGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(ELHDFFLAFGN, m_RuntimeID_k_u_BackingField) == 0x4C, "ELHDFFLAFGN.m_RuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(ELHDFFLAFGN, PNIPHACKBNB) == 0x50, "ELHDFFLAFGN.PNIPHACKBNB offset mismatch");
static_assert(offsetof(ELHDFFLAFGN, NMHMGGEAHFA) == 0x54, "ELHDFFLAFGN.NMHMGGEAHFA offset mismatch");
static_assert(offsetof(ELHDFFLAFGN, m_VolumeInstanceID_k_u_BackingField) == 0x60, "ELHDFFLAFGN.m_VolumeInstanceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
