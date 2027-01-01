#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sw/SwitchMascotSection.h"

#define JCDNNAFPNPL_AKNGAPBEEJE_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA2180)
#define JCDNNAFPNPL_AKNGAPBEEJE_NBHCMAPGMMM_OFFSET UNITYSDK_OFFSET(0xBFA2190)
#define JCDNNAFPNPL_AKNGAPBEEJE_EOMAGACMIPL_OFFSET UNITYSDK_OFFSET(0xBFA24E0)
#define JCDNNAFPNPL_AKNGAPBEEJE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBFA51E0)
#define JCDNNAFPNPL_AKNGAPBEEJE_EJOBKJGPJMO_OFFSET UNITYSDK_OFFSET(0xBFA5250)
#define JCDNNAFPNPL_AKNGAPBEEJE_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xBFA53C0)
#define JCDNNAFPNPL_AKNGAPBEEJE_NGHIJFHLNFH_OFFSET UNITYSDK_OFFSET(0xBFA5760)
#define JCDNNAFPNPL_AKNGAPBEEJE_ENMAHFHIFJO_OFFSET UNITYSDK_OFFSET(0xBFA57E0)

namespace offsets {
struct JCDNNAFPNPL__AKNGAPBEEJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62744u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_AMDLCBJOEDG = 0x20u;
    static constexpr ::std::size_t kField_DMAFEKFPOOE = 0x24u;
    static constexpr ::std::size_t kField_GEOPPFCKACN = 0x28u;
    static constexpr ::std::size_t kField_BFKENBEBJID = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFA2180u;
    static constexpr ::std::uintptr_t kRva_NBHCMAPGMMM = 0xBFA2190u;
    static constexpr ::std::uintptr_t kRva_EOMAGACMIPL = 0xBFA24E0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBFA51E0u;
    static constexpr ::std::uintptr_t kRva_EJOBKJGPJMO = 0xBFA5250u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xBFA53C0u;
    static constexpr ::std::uintptr_t kRva_NGHIJFHLNFH = 0xBFA5760u;
    static constexpr ::std::uintptr_t kRva_ENMAHFHIFJO = 0xBFA57E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDNNAFPNPL__AKNGAPBEEJE_TypeDefinitionIndex = 62744u;
#pragma pack(push, 1)
class JCDNNAFPNPL__AKNGAPBEEJE : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::KOJOJDPPIEO* EABKOHGCHFP; // 0x18
    ::System::Int32 AMDLCBJOEDG; // 0x20
    ::RPG::GameCore::SwitchMascotSection DMAFEKFPOOE; // 0x24
    ::System::Boolean GEOPPFCKACN; // 0x28
    ::System::Boolean BFKENBEBJID; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFA2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNNAFPNPL_AKNGAPBEEJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNNAFPNPL_AKNGAPBEEJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHCMAPGMMM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCMAPGMMM { static constexpr ::std::uintptr_t rva = 0xBFA2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCMAPGMMM"; using Fn = Fn_NBHCMAPGMMM; };
    ::System::Boolean NBHCMAPGMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNNAFPNPL_AKNGAPBEEJE_NBHCMAPGMMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNNAFPNPL_AKNGAPBEEJE_NBHCMAPGMMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOMAGACMIPL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EOMAGACMIPL { static constexpr ::std::uintptr_t rva = 0xBFA24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOMAGACMIPL"; using Fn = Fn_EOMAGACMIPL; };
    ::System::Boolean EOMAGACMIPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNNAFPNPL_AKNGAPBEEJE_EOMAGACMIPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNNAFPNPL_AKNGAPBEEJE_EOMAGACMIPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBFA51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNNAFPNPL_AKNGAPBEEJE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNNAFPNPL_AKNGAPBEEJE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJOBKJGPJMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJOBKJGPJMO { static constexpr ::std::uintptr_t rva = 0xBFA5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJOBKJGPJMO"; using Fn = Fn_EJOBKJGPJMO; };
    ::System::Void EJOBKJGPJMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNNAFPNPL_AKNGAPBEEJE_EJOBKJGPJMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNNAFPNPL_AKNGAPBEEJE_EJOBKJGPJMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xBFA53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNNAFPNPL_AKNGAPBEEJE_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNNAFPNPL_AKNGAPBEEJE_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGHIJFHLNFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGHIJFHLNFH { static constexpr ::std::uintptr_t rva = 0xBFA5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGHIJFHLNFH"; using Fn = Fn_NGHIJFHLNFH; };
    ::System::Void NGHIJFHLNFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNNAFPNPL_AKNGAPBEEJE_NGHIJFHLNFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNNAFPNPL_AKNGAPBEEJE_NGHIJFHLNFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENMAHFHIFJO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ENMAHFHIFJO { static constexpr ::std::uintptr_t rva = 0xBFA57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMAHFHIFJO"; using Fn = Fn_ENMAHFHIFJO; };
    ::System::Void ENMAHFHIFJO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDNNAFPNPL_AKNGAPBEEJE_ENMAHFHIFJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDNNAFPNPL_AKNGAPBEEJE_ENMAHFHIFJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCDNNAFPNPL__AKNGAPBEEJE) == 0x30, "JCDNNAFPNPL__AKNGAPBEEJE size mismatch");
static_assert(offsetof(JCDNNAFPNPL__AKNGAPBEEJE, GGKGFABFGFE) == 0x10, "JCDNNAFPNPL__AKNGAPBEEJE.GGKGFABFGFE offset mismatch");
static_assert(offsetof(JCDNNAFPNPL__AKNGAPBEEJE, EABKOHGCHFP) == 0x18, "JCDNNAFPNPL__AKNGAPBEEJE.EABKOHGCHFP offset mismatch");
static_assert(offsetof(JCDNNAFPNPL__AKNGAPBEEJE, AMDLCBJOEDG) == 0x20, "JCDNNAFPNPL__AKNGAPBEEJE.AMDLCBJOEDG offset mismatch");
static_assert(offsetof(JCDNNAFPNPL__AKNGAPBEEJE, DMAFEKFPOOE) == 0x24, "JCDNNAFPNPL__AKNGAPBEEJE.DMAFEKFPOOE offset mismatch");
static_assert(offsetof(JCDNNAFPNPL__AKNGAPBEEJE, GEOPPFCKACN) == 0x28, "JCDNNAFPNPL__AKNGAPBEEJE.GEOPPFCKACN offset mismatch");
static_assert(offsetof(JCDNNAFPNPL__AKNGAPBEEJE, BFKENBEBJID) == 0x29, "JCDNNAFPNPL__AKNGAPBEEJE.BFKENBEBJID offset mismatch");
UNITYSDK_DIAG_POP
