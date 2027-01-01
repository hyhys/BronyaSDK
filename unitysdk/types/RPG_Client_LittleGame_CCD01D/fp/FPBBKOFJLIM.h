#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"

#define FPBBKOFJLIM_CTOR_OFFSET UNITYSDK_OFFSET(0x3ECEBE0)
#define FPBBKOFJLIM_OKGNLJPFCPC_OFFSET UNITYSDK_OFFSET(0x3ECEC00)
#define FPBBKOFJLIM_CFJJINNAACG_OFFSET UNITYSDK_OFFSET(0x3ECEC60)
#define FPBBKOFJLIM_KMJDCAGFIAJ_OFFSET UNITYSDK_OFFSET(0x3ECECB0)
#define FPBBKOFJLIM_JHNGGOAGNBF_OFFSET UNITYSDK_OFFSET(0x3ECED10)

namespace offsets {
struct FPBBKOFJLIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43895u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLBOCCNGGGF = 0x0u;
    static constexpr ::std::size_t kField_ADIJMBHBFAG = 0x4u;
    static constexpr ::std::size_t kField_HCHPPFMICDN = 0x8u;
    static constexpr ::std::size_t kField_IPJIDOBCFPO = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ECEBE0u;
    static constexpr ::std::uintptr_t kRva_OKGNLJPFCPC = 0x3ECEC00u;
    static constexpr ::std::uintptr_t kRva_CFJJINNAACG = 0x3ECEC60u;
    static constexpr ::std::uintptr_t kRva_KMJDCAGFIAJ = 0x3ECECB0u;
    static constexpr ::std::uintptr_t kRva_JHNGGOAGNBF = 0x3ECED10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPBBKOFJLIM_TypeDefinitionIndex = 43895u;
#pragma pack(push, 1)
struct FPBBKOFJLIM {
    ::RPG::Client::LittleGame::Match3::OpponentRole KLBOCCNGGGF; // 0x0
    ::RPG::Client::LittleGame::Match3::OpponentRole ADIJMBHBFAG; // 0x4
    ::System::UInt32 HCHPPFMICDN; // 0x8
    ::System::UInt32 IPJIDOBCFPO; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ECEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::Match3::OpponentRole a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBKOFJLIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Match3::OpponentRole, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBKOFJLIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OKGNLJPFCPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKGNLJPFCPC { static constexpr ::std::uintptr_t rva = 0x3ECEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKGNLJPFCPC"; using Fn = Fn_OKGNLJPFCPC; };
    ::System::Boolean OKGNLJPFCPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBKOFJLIM_OKGNLJPFCPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBKOFJLIM_OKGNLJPFCPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CFJJINNAACG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CFJJINNAACG { static constexpr ::std::uintptr_t rva = 0x3ECEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFJJINNAACG"; using Fn = Fn_CFJJINNAACG; };
    ::System::Boolean CFJJINNAACG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBKOFJLIM_CFJJINNAACG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBKOFJLIM_CFJJINNAACG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMJDCAGFIAJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KMJDCAGFIAJ { static constexpr ::std::uintptr_t rva = 0x3ECECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJDCAGFIAJ"; using Fn = Fn_KMJDCAGFIAJ; };
    ::System::Boolean KMJDCAGFIAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBKOFJLIM_KMJDCAGFIAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBKOFJLIM_KMJDCAGFIAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JHNGGOAGNBF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JHNGGOAGNBF { static constexpr ::std::uintptr_t rva = 0x3ECED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHNGGOAGNBF"; using Fn = Fn_JHNGGOAGNBF; };
    ::System::Boolean JHNGGOAGNBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBKOFJLIM_JHNGGOAGNBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBKOFJLIM_JHNGGOAGNBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPBBKOFJLIM) == 0x10, "FPBBKOFJLIM size mismatch");
static_assert(offsetof(FPBBKOFJLIM, KLBOCCNGGGF) == 0x0, "FPBBKOFJLIM.KLBOCCNGGGF offset mismatch");
static_assert(offsetof(FPBBKOFJLIM, ADIJMBHBFAG) == 0x4, "FPBBKOFJLIM.ADIJMBHBFAG offset mismatch");
static_assert(offsetof(FPBBKOFJLIM, HCHPPFMICDN) == 0x8, "FPBBKOFJLIM.HCHPPFMICDN offset mismatch");
static_assert(offsetof(FPBBKOFJLIM, IPJIDOBCFPO) == 0xC, "FPBBKOFJLIM.IPJIDOBCFPO offset mismatch");
UNITYSDK_DIAG_POP
