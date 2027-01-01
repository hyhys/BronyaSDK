#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PNIHHKFGKPN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3B7FE0)
#define PNIHHKFGKPN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3B7D30)

namespace offsets {
struct PNIHHKFGKPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14699u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x10u;
    static constexpr ::std::size_t kField_NFNILIEFKHJ = 0x18u;
    static constexpr ::std::size_t kField_ANLGHKHLFDE = 0x20u;
    static constexpr ::std::size_t kField_OHLBMAGECPM = 0x28u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3B7FE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3B7D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNIHHKFGKPN_TypeDefinitionIndex = 14699u;
#pragma pack(push, 1)
class PNIHHKFGKPN : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x10
    ::RPG::GameCore::FixPoint NFNILIEFKHJ; // 0x18
    ::RPG::GameCore::FixPoint ANLGHKHLFDE; // 0x20
    ::RPG::Client::TextID OHLBMAGECPM; // 0x28
    ::System::UInt32 BOKJJKFCFME; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3B7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIHHKFGKPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIHHKFGKPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PNIHHKFGKPN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3B7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PNIHHKFGKPN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIHHKFGKPN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PNIHHKFGKPN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIHHKFGKPN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNIHHKFGKPN) == 0x40, "PNIHHKFGKPN size mismatch");
static_assert(offsetof(PNIHHKFGKPN, PBLPLDJKPEI) == 0x10, "PNIHHKFGKPN.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(PNIHHKFGKPN, NFNILIEFKHJ) == 0x18, "PNIHHKFGKPN.NFNILIEFKHJ offset mismatch");
static_assert(offsetof(PNIHHKFGKPN, ANLGHKHLFDE) == 0x20, "PNIHHKFGKPN.ANLGHKHLFDE offset mismatch");
static_assert(offsetof(PNIHHKFGKPN, OHLBMAGECPM) == 0x28, "PNIHHKFGKPN.OHLBMAGECPM offset mismatch");
static_assert(offsetof(PNIHHKFGKPN, BOKJJKFCFME) == 0x38, "PNIHHKFGKPN.BOKJJKFCFME offset mismatch");
UNITYSDK_DIAG_POP
