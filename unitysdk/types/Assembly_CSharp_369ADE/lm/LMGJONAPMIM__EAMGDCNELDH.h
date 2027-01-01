#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMGJONAPMIM_EAMGDCNELDH_CTOR_OFFSET UNITYSDK_OFFSET(0xC78D750)
#define LMGJONAPMIM_EAMGDCNELDH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC78E1F0)
#define LMGJONAPMIM_EAMGDCNELDH_BPHEGGKDACG_OFFSET UNITYSDK_OFFSET(0xC78E2F0)
#define LMGJONAPMIM_EAMGDCNELDH_AMFEECFMKLF_OFFSET UNITYSDK_OFFSET(0xC78E350)
#define LMGJONAPMIM_EAMGDCNELDH_AIPIPNGKBDL_OFFSET UNITYSDK_OFFSET(0xC78E510)
#define LMGJONAPMIM_EAMGDCNELDH_NNDJGBKKPHO_OFFSET UNITYSDK_OFFSET(0xC78E2A0)
#define LMGJONAPMIM_EAMGDCNELDH_EKKKIGABICE_OFFSET UNITYSDK_OFFSET(0xC78E190)

namespace offsets {
struct LMGJONAPMIM__EAMGDCNELDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80116u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJFKOEKOEOK = 0x10u;
    static constexpr ::std::size_t kField_JCEICLMJAOF = 0x18u;
    static constexpr ::std::size_t kField_BHPAIEFIKDN = 0x1Cu;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x20u;
    static constexpr ::std::size_t kField_AMMFMEBLKDG = 0x24u;
    static constexpr ::std::size_t kField_FADKPLMMMCO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC78D750u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC78E1F0u;
    static constexpr ::std::uintptr_t kRva_BPHEGGKDACG = 0xC78E2F0u;
    static constexpr ::std::uintptr_t kRva_AMFEECFMKLF = 0xC78E350u;
    static constexpr ::std::uintptr_t kRva_AIPIPNGKBDL = 0xC78E510u;
    static constexpr ::std::uintptr_t kRva_NNDJGBKKPHO = 0xC78E2A0u;
    static constexpr ::std::uintptr_t kRva_EKKKIGABICE = 0xC78E190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMGJONAPMIM__EAMGDCNELDH_TypeDefinitionIndex = 80116u;
#pragma pack(push, 1)
class LMGJONAPMIM__EAMGDCNELDH : public ::Il2CppObject {
public:
    ::RPG::GameCore::ElfWaveConfig* OJFKOEKOEOK; // 0x10
    ::System::Single JCEICLMJAOF; // 0x18
    ::System::Single BHPAIEFIKDN; // 0x1C
    ::System::Single PGMIOKKLHIE; // 0x20
    ::System::Int32 AMMFMEBLKDG; // 0x24
    ::System::Int32 FADKPLMMMCO; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC78D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_EAMGDCNELDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_EAMGDCNELDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::ElfWaveConfig*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC78E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::System::Int32 a1, ::RPG::GameCore::ElfWaveConfig* a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_EAMGDCNELDH_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::ElfWaveConfig*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_EAMGDCNELDH_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPHEGGKDACG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPHEGGKDACG { static constexpr ::std::uintptr_t rva = 0xC78E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPHEGGKDACG"; using Fn = Fn_BPHEGGKDACG; };
    ::System::Void BPHEGGKDACG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_EAMGDCNELDH_BPHEGGKDACG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_EAMGDCNELDH_BPHEGGKDACG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMFEECFMKLF = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AMFEECFMKLF { static constexpr ::std::uintptr_t rva = 0xC78E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMFEECFMKLF"; using Fn = Fn_AMFEECFMKLF; };
    ::System::Boolean AMFEECFMKLF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_EAMGDCNELDH_AMFEECFMKLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_EAMGDCNELDH_AMFEECFMKLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIPIPNGKBDL = ::RPG::GameCore::ElfWaveConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_AIPIPNGKBDL { static constexpr ::std::uintptr_t rva = 0xC78E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIPIPNGKBDL"; using Fn = Fn_AIPIPNGKBDL; };
    ::RPG::GameCore::ElfWaveConfig* AIPIPNGKBDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_EAMGDCNELDH_AIPIPNGKBDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElfWaveConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_EAMGDCNELDH_AIPIPNGKBDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNDJGBKKPHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NNDJGBKKPHO { static constexpr ::std::uintptr_t rva = 0xC78E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDJGBKKPHO"; using Fn = Fn_NNDJGBKKPHO; };
    ::System::Boolean NNDJGBKKPHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_EAMGDCNELDH_NNDJGBKKPHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_EAMGDCNELDH_NNDJGBKKPHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKKKIGABICE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EKKKIGABICE { static constexpr ::std::uintptr_t rva = 0xC78E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKKKIGABICE"; using Fn = Fn_EKKKIGABICE; };
    ::System::Boolean EKKKIGABICE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_EAMGDCNELDH_EKKKIGABICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_EAMGDCNELDH_EKKKIGABICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMGJONAPMIM__EAMGDCNELDH) == 0x30, "LMGJONAPMIM__EAMGDCNELDH size mismatch");
static_assert(offsetof(LMGJONAPMIM__EAMGDCNELDH, OJFKOEKOEOK) == 0x10, "LMGJONAPMIM__EAMGDCNELDH.OJFKOEKOEOK offset mismatch");
static_assert(offsetof(LMGJONAPMIM__EAMGDCNELDH, JCEICLMJAOF) == 0x18, "LMGJONAPMIM__EAMGDCNELDH.JCEICLMJAOF offset mismatch");
static_assert(offsetof(LMGJONAPMIM__EAMGDCNELDH, BHPAIEFIKDN) == 0x1C, "LMGJONAPMIM__EAMGDCNELDH.BHPAIEFIKDN offset mismatch");
static_assert(offsetof(LMGJONAPMIM__EAMGDCNELDH, PGMIOKKLHIE) == 0x20, "LMGJONAPMIM__EAMGDCNELDH.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(LMGJONAPMIM__EAMGDCNELDH, AMMFMEBLKDG) == 0x24, "LMGJONAPMIM__EAMGDCNELDH.AMMFMEBLKDG offset mismatch");
static_assert(offsetof(LMGJONAPMIM__EAMGDCNELDH, FADKPLMMMCO) == 0x28, "LMGJONAPMIM__EAMGDCNELDH.FADKPLMMMCO offset mismatch");
UNITYSDK_DIAG_POP
