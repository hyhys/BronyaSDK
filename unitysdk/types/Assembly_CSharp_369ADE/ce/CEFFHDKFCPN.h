#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CEFFHDKFCPN_CTOR_OFFSET UNITYSDK_OFFSET(0xDB0E440)
#define CEFFHDKFCPN_HHPLMJPLDHE_OFFSET UNITYSDK_OFFSET(0xDB0E2E0)
#define CEFFHDKFCPN_MFDKJKMBHPD_OFFSET UNITYSDK_OFFSET(0xDB0E390)

namespace offsets {
struct CEFFHDKFCPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68963u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_KPBHKDHAOLD = 0x18u;
    static constexpr ::std::size_t kField_ODMPMJCAHPN = 0x28u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x2Cu;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB0E440u;
    static constexpr ::std::uintptr_t kRva_HHPLMJPLDHE = 0xDB0E2E0u;
    static constexpr ::std::uintptr_t kRva_MFDKJKMBHPD = 0xDB0E390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEFFHDKFCPN_TypeDefinitionIndex = 68963u;
#pragma pack(push, 1)
class CEFFHDKFCPN : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* MCLLALGABAB; // 0x10
    ::RPG::Client::TextID KPBHKDHAOLD; // 0x18
    ::System::UInt32 ODMPMJCAHPN; // 0x28
    ::System::Single NEMDKBKDFDN; // 0x2C
    ::System::Single IEHPFADHJFD; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB0E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFFHDKFCPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFFHDKFCPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHPLMJPLDHE = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HHPLMJPLDHE { static constexpr ::std::uintptr_t rva = 0xDB0E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHPLMJPLDHE"; using Fn = Fn_HHPLMJPLDHE; };
    static ::RPG::Client::TextID HHPLMJPLDHE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFFHDKFCPN_HHPLMJPLDHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFFHDKFCPN_HHPLMJPLDHE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MFDKJKMBHPD = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_MFDKJKMBHPD { static constexpr ::std::uintptr_t rva = 0xDB0E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFDKJKMBHPD"; using Fn = Fn_MFDKJKMBHPD; };
    static ::RPG::Client::TextID MFDKJKMBHPD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFFHDKFCPN_MFDKJKMBHPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFFHDKFCPN_MFDKJKMBHPD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEFFHDKFCPN) == 0x38, "CEFFHDKFCPN size mismatch");
static_assert(offsetof(CEFFHDKFCPN, MCLLALGABAB) == 0x10, "CEFFHDKFCPN.MCLLALGABAB offset mismatch");
static_assert(offsetof(CEFFHDKFCPN, KPBHKDHAOLD) == 0x18, "CEFFHDKFCPN.KPBHKDHAOLD offset mismatch");
static_assert(offsetof(CEFFHDKFCPN, ODMPMJCAHPN) == 0x28, "CEFFHDKFCPN.ODMPMJCAHPN offset mismatch");
static_assert(offsetof(CEFFHDKFCPN, NEMDKBKDFDN) == 0x2C, "CEFFHDKFCPN.NEMDKBKDFDN offset mismatch");
static_assert(offsetof(CEFFHDKFCPN, IEHPFADHJFD) == 0x30, "CEFFHDKFCPN.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
