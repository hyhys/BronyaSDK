#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DesignDataShortNameHash.h"

#define FGAGLALEPJG_CTOR_OFFSET UNITYSDK_OFFSET(0x20D7D5A0)
#define FGAGLALEPJG_MAEFDIBBNGM_OFFSET UNITYSDK_OFFSET(0x20D87E20)
#define FGAGLALEPJG_POJJFMOKLJN_OFFSET UNITYSDK_OFFSET(0x20D87E90)
#define FGAGLALEPJG_LJCDKNLLBBF_OFFSET UNITYSDK_OFFSET(0x20D87FC0)
#define FGAGLALEPJG_NDMILLMLNIM_OFFSET UNITYSDK_OFFSET(0x20D88010)
#define FGAGLALEPJG_HFCBKCGKDIM_OFFSET UNITYSDK_OFFSET(0x20D7E570)
#define FGAGLALEPJG_BGNINLKAIDG_OFFSET UNITYSDK_OFFSET(0x20D88020)
#define FGAGLALEPJG_PCAEONDNMHB_OFFSET UNITYSDK_OFFSET(0x20D88030)
#define FGAGLALEPJG_CDADCDPPCLM_OFFSET UNITYSDK_OFFSET(0x20D7E640)
#define FGAGLALEPJG_FCGOADHGHMC_OFFSET UNITYSDK_OFFSET(0x20D88040)

namespace offsets {
struct FGAGLALEPJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36952u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BINMMOOLLGC = 0x10u;
    static constexpr ::std::size_t kField_EDGNGCFCNID = 0x18u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D7D5A0u;
    static constexpr ::std::uintptr_t kRva_MAEFDIBBNGM = 0x20D87E20u;
    static constexpr ::std::uintptr_t kRva_POJJFMOKLJN = 0x20D87E90u;
    static constexpr ::std::uintptr_t kRva_LJCDKNLLBBF = 0x20D87FC0u;
    static constexpr ::std::uintptr_t kRva_NDMILLMLNIM = 0x20D88010u;
    static constexpr ::std::uintptr_t kRva_HFCBKCGKDIM = 0x20D7E570u;
    static constexpr ::std::uintptr_t kRva_BGNINLKAIDG = 0x20D88020u;
    static constexpr ::std::uintptr_t kRva_PCAEONDNMHB = 0x20D88030u;
    static constexpr ::std::uintptr_t kRva_CDADCDPPCLM = 0x20D7E640u;
    static constexpr ::std::uintptr_t kRva_FCGOADHGHMC = 0x20D88040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGAGLALEPJG_TypeDefinitionIndex = 36952u;
#pragma pack(push, 1)
class FGAGLALEPJG : public ::Il2CppObject {
public:
    ::System::String* BINMMOOLLGC; // 0x10
    ::System::Int64 EDGNGCFCNID; // 0x18
    ::System::Int64 IKKNJMJCDOJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D7D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAGLALEPJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAGLALEPJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAEFDIBBNGM = ::RPG::Client::DesignDataShortNameHash (*)(void*, const ::MethodInfo*);
    struct Hook_MAEFDIBBNGM { static constexpr ::std::uintptr_t rva = 0x20D87E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAEFDIBBNGM"; using Fn = Fn_MAEFDIBBNGM; };
    ::RPG::Client::DesignDataShortNameHash MAEFDIBBNGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAGLALEPJG_MAEFDIBBNGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DesignDataShortNameHash (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAGLALEPJG_MAEFDIBBNGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POJJFMOKLJN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_POJJFMOKLJN { static constexpr ::std::uintptr_t rva = 0x20D87E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POJJFMOKLJN"; using Fn = Fn_POJJFMOKLJN; };
    ::System::UInt32 POJJFMOKLJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAGLALEPJG_POJJFMOKLJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAGLALEPJG_POJJFMOKLJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJCDKNLLBBF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LJCDKNLLBBF { static constexpr ::std::uintptr_t rva = 0x20D87FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJCDKNLLBBF"; using Fn = Fn_LJCDKNLLBBF; };
    ::System::String* LJCDKNLLBBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAGLALEPJG_LJCDKNLLBBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAGLALEPJG_LJCDKNLLBBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDMILLMLNIM = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_NDMILLMLNIM { static constexpr ::std::uintptr_t rva = 0x20D88010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDMILLMLNIM"; using Fn = Fn_NDMILLMLNIM; };
    ::System::Int64 NDMILLMLNIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAGLALEPJG_NDMILLMLNIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAGLALEPJG_NDMILLMLNIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFCBKCGKDIM = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_HFCBKCGKDIM { static constexpr ::std::uintptr_t rva = 0x20D7E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFCBKCGKDIM"; using Fn = Fn_HFCBKCGKDIM; };
    ::System::Void HFCBKCGKDIM(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAGLALEPJG_HFCBKCGKDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAGLALEPJG_HFCBKCGKDIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGNINLKAIDG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BGNINLKAIDG { static constexpr ::std::uintptr_t rva = 0x20D88020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGNINLKAIDG"; using Fn = Fn_BGNINLKAIDG; };
    ::System::UInt32 BGNINLKAIDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAGLALEPJG_BGNINLKAIDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAGLALEPJG_BGNINLKAIDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCAEONDNMHB = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_PCAEONDNMHB { static constexpr ::std::uintptr_t rva = 0x20D88030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCAEONDNMHB"; using Fn = Fn_PCAEONDNMHB; };
    ::System::Int64 PCAEONDNMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAGLALEPJG_PCAEONDNMHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAGLALEPJG_PCAEONDNMHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDADCDPPCLM = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_CDADCDPPCLM { static constexpr ::std::uintptr_t rva = 0x20D7E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDADCDPPCLM"; using Fn = Fn_CDADCDPPCLM; };
    ::System::Void CDADCDPPCLM(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAGLALEPJG_CDADCDPPCLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAGLALEPJG_CDADCDPPCLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCGOADHGHMC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FCGOADHGHMC { static constexpr ::std::uintptr_t rva = 0x20D88040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCGOADHGHMC"; using Fn = Fn_FCGOADHGHMC; };
    ::System::UInt32 FCGOADHGHMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAGLALEPJG_FCGOADHGHMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAGLALEPJG_FCGOADHGHMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGAGLALEPJG) == 0x28, "FGAGLALEPJG size mismatch");
static_assert(offsetof(FGAGLALEPJG, BINMMOOLLGC) == 0x10, "FGAGLALEPJG.BINMMOOLLGC offset mismatch");
static_assert(offsetof(FGAGLALEPJG, EDGNGCFCNID) == 0x18, "FGAGLALEPJG.EDGNGCFCNID offset mismatch");
static_assert(offsetof(FGAGLALEPJG, IKKNJMJCDOJ) == 0x20, "FGAGLALEPJG.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
