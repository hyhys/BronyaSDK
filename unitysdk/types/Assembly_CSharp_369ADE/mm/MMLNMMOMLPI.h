#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define MMLNMMOMLPI_CTOR_OFFSET UNITYSDK_OFFSET(0xCA29FC0)
#define MMLNMMOMLPI_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCA28C30)
#define MMLNMMOMLPI_ONBIND_OFFSET UNITYSDK_OFFSET(0xCA28CA0)
#define MMLNMMOMLPI_IPKLEHABJDF_OFFSET UNITYSDK_OFFSET(0xCA28E00)
#define MMLNMMOMLPI_FDHEMNOCOMJ_OFFSET UNITYSDK_OFFSET(0xCA28E80)
#define MMLNMMOMLPI_IIILMOPLGGH_OFFSET UNITYSDK_OFFSET(0xCA28FB0)
#define MMLNMMOMLPI_NKKOKPKHCGD_OFFSET UNITYSDK_OFFSET(0xCA29CE0)
#define MMLNMMOMLPI_CEFFMAKBAGG_OFFSET UNITYSDK_OFFSET(0xCA29500)
#define MMLNMMOMLPI_ONKHABDIMME_OFFSET UNITYSDK_OFFSET(0xCA29720)
#define MMLNMMOMLPI_DMIHNLJANPG_OFFSET UNITYSDK_OFFSET(0xCA28F20)
#define MMLNMMOMLPI_LNLJDDJNPPH_OFFSET UNITYSDK_OFFSET(0xCA29D60)

namespace offsets {
struct MMLNMMOMLPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74866u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMEHKAHEKPA = 0x68u;
    static constexpr ::std::size_t kField_OHJCABBKJHA = 0x70u;
    static constexpr ::std::size_t kField_CNMNFOIDLBL = 0x78u;
    static constexpr ::std::size_t kField_CCKCPODGIKP = 0x80u;
    static constexpr ::std::size_t kField_ACFLJIOGAFJ = 0x88u;
    static constexpr ::std::size_t kField_CLAFNOAIFCF = 0x90u;
    static constexpr ::std::size_t kField_KICAHMGNMED = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA29FC0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xCA28C30u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCA28CA0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_IPKLEHABJDF = 0xCA28E00u;
    static constexpr int kSlot_IPKLEHABJDF = 23;
    static constexpr ::std::uintptr_t kRva_FDHEMNOCOMJ = 0xCA28E80u;
    static constexpr ::std::uintptr_t kRva_IIILMOPLGGH = 0xCA28FB0u;
    static constexpr ::std::uintptr_t kRva_NKKOKPKHCGD = 0xCA29CE0u;
    static constexpr ::std::uintptr_t kRva_CEFFMAKBAGG = 0xCA29500u;
    static constexpr ::std::uintptr_t kRva_ONKHABDIMME = 0xCA29720u;
    static constexpr ::std::uintptr_t kRva_DMIHNLJANPG = 0xCA28F20u;
    static constexpr ::std::uintptr_t kRva_LNLJDDJNPPH = 0xCA29D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMLNMMOMLPI_TypeDefinitionIndex = 74866u;
#pragma pack(push, 1)
class MMLNMMOMLPI : public ::FMPCODLIOLG {
public:
    using GPCPCGKENOL = ::MMLNMMOMLPI__GPCPCGKENOL;
    ::MJNKFBGOEBK* GMEHKAHEKPA; // 0x68
    ::UnityEngine::Transform* OHJCABBKJHA; // 0x70
    ::GLFJKDOINMH* CNMNFOIDLBL; // 0x78
    ::NAMMEJAABAM* CCKCPODGIKP; // 0x80
    ::Il2CppList<::NAMMEJAABAM*>* ACFLJIOGAFJ; // 0x88
    ::UnityEngine::Transform* CLAFNOAIFCF; // 0x90
    ::System::Boolean KICAHMGNMED; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA29FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLNMMOMLPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLNMMOMLPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xCA28C30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLNMMOMLPI_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLNMMOMLPI_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCA28CA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLNMMOMLPI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLNMMOMLPI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IPKLEHABJDF = ::System::Void (*)(void*, ::RPG::Client::ForceKillMarkDataProvider*, const ::MethodInfo*);
    struct Hook_IPKLEHABJDF { static constexpr ::std::uintptr_t rva = 0xCA28E00u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IPKLEHABJDF"; using Fn = Fn_IPKLEHABJDF; };
    ::System::Void IPKLEHABJDF(::RPG::Client::ForceKillMarkDataProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLNMMOMLPI_IPKLEHABJDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ForceKillMarkDataProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLNMMOMLPI_IPKLEHABJDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IPKLEHABJDF(::RPG::Client::ForceKillMarkDataProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_FDHEMNOCOMJ = ::System::Void (*)(void*, ::RPG::Client::ForceKillMarkDataProvider*, const ::MethodInfo*);
    struct Hook_FDHEMNOCOMJ { static constexpr ::std::uintptr_t rva = 0xCA28E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDHEMNOCOMJ"; using Fn = Fn_FDHEMNOCOMJ; };
    ::System::Void FDHEMNOCOMJ(::RPG::Client::ForceKillMarkDataProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLNMMOMLPI_FDHEMNOCOMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ForceKillMarkDataProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLNMMOMLPI_FDHEMNOCOMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIILMOPLGGH = ::System::Void (*)(void*, ::BBBFLEAFFBE*, const ::MethodInfo*);
    struct Hook_IIILMOPLGGH { static constexpr ::std::uintptr_t rva = 0xCA28FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIILMOPLGGH"; using Fn = Fn_IIILMOPLGGH; };
    ::System::Void IIILMOPLGGH(::BBBFLEAFFBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLNMMOMLPI_IIILMOPLGGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBBFLEAFFBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLNMMOMLPI_IIILMOPLGGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKKOKPKHCGD = ::System::String* (*)(void*, ::RPG::GameCore::ForceKillMarkType, const ::MethodInfo*);
    struct Hook_NKKOKPKHCGD { static constexpr ::std::uintptr_t rva = 0xCA29CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKKOKPKHCGD"; using Fn = Fn_NKKOKPKHCGD; };
    ::System::String* NKKOKPKHCGD(::RPG::GameCore::ForceKillMarkType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLNMMOMLPI_NKKOKPKHCGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::ForceKillMarkType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLNMMOMLPI_NKKOKPKHCGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEFFMAKBAGG = ::System::Void (*)(void*, ::RPG::Client::StageInvasionForceKillMarkData*, const ::MethodInfo*);
    struct Hook_CEFFMAKBAGG { static constexpr ::std::uintptr_t rva = 0xCA29500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEFFMAKBAGG"; using Fn = Fn_CEFFMAKBAGG; };
    ::System::Void CEFFMAKBAGG(::RPG::Client::StageInvasionForceKillMarkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLNMMOMLPI_CEFFMAKBAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::StageInvasionForceKillMarkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLNMMOMLPI_CEFFMAKBAGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONKHABDIMME = ::System::Void (*)(void*, ::RPG::Client::MechanicThresholdHPMarkDataContainer*, const ::MethodInfo*);
    struct Hook_ONKHABDIMME { static constexpr ::std::uintptr_t rva = 0xCA29720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONKHABDIMME"; using Fn = Fn_ONKHABDIMME; };
    ::System::Void ONKHABDIMME(::RPG::Client::MechanicThresholdHPMarkDataContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLNMMOMLPI_ONKHABDIMME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechanicThresholdHPMarkDataContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLNMMOMLPI_ONKHABDIMME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMIHNLJANPG = ::System::Void (*)(void*, ::RPG::Client::ForceKillMarkDataProvider*, const ::MethodInfo*);
    struct Hook_DMIHNLJANPG { static constexpr ::std::uintptr_t rva = 0xCA28F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMIHNLJANPG"; using Fn = Fn_DMIHNLJANPG; };
    ::System::Void DMIHNLJANPG(::RPG::Client::ForceKillMarkDataProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLNMMOMLPI_DMIHNLJANPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ForceKillMarkDataProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLNMMOMLPI_DMIHNLJANPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNLJDDJNPPH = ::System::Void (*)(void*, ::RPG::Client::NihiluxDirtyHPRatioMaskData*, const ::MethodInfo*);
    struct Hook_LNLJDDJNPPH { static constexpr ::std::uintptr_t rva = 0xCA29D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNLJDDJNPPH"; using Fn = Fn_LNLJDDJNPPH; };
    ::System::Void LNLJDDJNPPH(::RPG::Client::NihiluxDirtyHPRatioMaskData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLNMMOMLPI_LNLJDDJNPPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NihiluxDirtyHPRatioMaskData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLNMMOMLPI_LNLJDDJNPPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMLNMMOMLPI) == 0xA0, "MMLNMMOMLPI size mismatch");
static_assert(offsetof(MMLNMMOMLPI, GMEHKAHEKPA) == 0x68, "MMLNMMOMLPI.GMEHKAHEKPA offset mismatch");
static_assert(offsetof(MMLNMMOMLPI, OHJCABBKJHA) == 0x70, "MMLNMMOMLPI.OHJCABBKJHA offset mismatch");
static_assert(offsetof(MMLNMMOMLPI, CNMNFOIDLBL) == 0x78, "MMLNMMOMLPI.CNMNFOIDLBL offset mismatch");
static_assert(offsetof(MMLNMMOMLPI, CCKCPODGIKP) == 0x80, "MMLNMMOMLPI.CCKCPODGIKP offset mismatch");
static_assert(offsetof(MMLNMMOMLPI, ACFLJIOGAFJ) == 0x88, "MMLNMMOMLPI.ACFLJIOGAFJ offset mismatch");
static_assert(offsetof(MMLNMMOMLPI, CLAFNOAIFCF) == 0x90, "MMLNMMOMLPI.CLAFNOAIFCF offset mismatch");
static_assert(offsetof(MMLNMMOMLPI, KICAHMGNMED) == 0x98, "MMLNMMOMLPI.KICAHMGNMED offset mismatch");
UNITYSDK_DIAG_POP
