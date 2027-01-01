#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateGameStateType.h"

#define GIEJPMJGJMC_CTOR_OFFSET UNITYSDK_OFFSET(0x174C7140)
#define GIEJPMJGJMC_LIHJCMNPNAG_OFFSET UNITYSDK_OFFSET(0x174C7180)
#define GIEJPMJGJMC_LHHBFAAJHCI_OFFSET UNITYSDK_OFFSET(0x174C73C0)
#define GIEJPMJGJMC_LBBFHENODPH_OFFSET UNITYSDK_OFFSET(0x174C7500)

namespace offsets {
struct GIEJPMJGJMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66671u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_LLBADFLDEIA = 0x18u;
    static constexpr ::std::size_t kField_PEIFDOIPLIH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174C7140u;
    static constexpr ::std::uintptr_t kRva_LIHJCMNPNAG = 0x174C7180u;
    static constexpr ::std::uintptr_t kRva_LHHBFAAJHCI = 0x174C73C0u;
    static constexpr ::std::uintptr_t kRva_LBBFHENODPH = 0x174C7500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIEJPMJGJMC_TypeDefinitionIndex = 66671u;
#pragma pack(push, 1)
class GIEJPMJGJMC : public ::Il2CppObject {
public:
    ::OFKKIMABHJD* EEFMDEHLLFI; // 0x10
    ::JNECDENNOOB* LLBADFLDEIA; // 0x18
    ::RPG::Client::FateGameStateType PEIFDOIPLIH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateGameData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174C7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateGameData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIEJPMJGJMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIEJPMJGJMC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIHJCMNPNAG = ::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*);
    struct Hook_LIHJCMNPNAG { static constexpr ::std::uintptr_t rva = 0x174C7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIHJCMNPNAG"; using Fn = Fn_LIHJCMNPNAG; };
    ::System::Void LIHJCMNPNAG(::RPG::Client::FateGameStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIEJPMJGJMC_LIHJCMNPNAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIEJPMJGJMC_LIHJCMNPNAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHHBFAAJHCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHHBFAAJHCI { static constexpr ::std::uintptr_t rva = 0x174C73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHBFAAJHCI"; using Fn = Fn_LHHBFAAJHCI; };
    ::System::Void LHHBFAAJHCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIEJPMJGJMC_LHHBFAAJHCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIEJPMJGJMC_LHHBFAAJHCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBBFHENODPH = ::RPG::Client::FateGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_LBBFHENODPH { static constexpr ::std::uintptr_t rva = 0x174C7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBBFHENODPH"; using Fn = Fn_LBBFHENODPH; };
    ::RPG::Client::FateGameStateType LBBFHENODPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIEJPMJGJMC_LBBFHENODPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIEJPMJGJMC_LBBFHENODPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIEJPMJGJMC) == 0x28, "GIEJPMJGJMC size mismatch");
static_assert(offsetof(GIEJPMJGJMC, EEFMDEHLLFI) == 0x10, "GIEJPMJGJMC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GIEJPMJGJMC, LLBADFLDEIA) == 0x18, "GIEJPMJGJMC.LLBADFLDEIA offset mismatch");
static_assert(offsetof(GIEJPMJGJMC, PEIFDOIPLIH) == 0x20, "GIEJPMJGJMC.PEIFDOIPLIH offset mismatch");
UNITYSDK_DIAG_POP
