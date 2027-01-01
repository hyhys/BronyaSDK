#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HNCGHAOHBPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF422B0)
#define HNCGHAOHBPP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF41DF0)

namespace offsets {
struct HNCGHAOHBPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12408u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKKJNOPADBO = 0x10u;
    static constexpr ::std::size_t kField_MEPGCJIPDON = 0x18u;
    static constexpr ::std::size_t kField_CLGNIABAHII = 0x20u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x24u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x28u;
    static constexpr ::std::size_t kField_KHPNJPFNHKN = 0x38u;
    static constexpr ::std::size_t kField_LNPNCKGNKID = 0x48u;
    static constexpr ::std::size_t kField_BLAJKCJIAPH = 0x58u;
    static constexpr ::std::size_t kField_ANCJFPFEGHA = 0x5Cu;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x60u;
    static constexpr ::std::size_t kField_KHIJNANHBFB = 0x64u;
    static constexpr ::std::size_t kField_GGBPEGPAGNJ = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF422B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF41DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNCGHAOHBPP_TypeDefinitionIndex = 12408u;
#pragma pack(push, 1)
class HNCGHAOHBPP : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* JKKJNOPADBO; // 0x10
    ::Il2CppArray<::System::UInt32>* MEPGCJIPDON; // 0x18
    ::System::UInt32 CLGNIABAHII; // 0x20
    ::System::UInt32 AAGKEBFHLMC; // 0x24
    ::RPG::Client::TextID NMAHGFAPENI; // 0x28
    ::RPG::Client::TextID KHPNJPFNHKN; // 0x38
    ::RPG::Client::TextID LNPNCKGNKID; // 0x48
    ::System::UInt32 BLAJKCJIAPH; // 0x58
    ::System::UInt32 ANCJFPFEGHA; // 0x5C
    ::System::UInt32 PHFMCACHFIJ; // 0x60
    ::System::UInt32 KHIJNANHBFB; // 0x64
    ::System::UInt32 GGBPEGPAGNJ; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF422B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNCGHAOHBPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNCGHAOHBPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HNCGHAOHBPP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF41DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HNCGHAOHBPP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNCGHAOHBPP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HNCGHAOHBPP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNCGHAOHBPP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNCGHAOHBPP) == 0x70, "HNCGHAOHBPP size mismatch");
static_assert(offsetof(HNCGHAOHBPP, JKKJNOPADBO) == 0x10, "HNCGHAOHBPP.JKKJNOPADBO offset mismatch");
static_assert(offsetof(HNCGHAOHBPP, MEPGCJIPDON) == 0x18, "HNCGHAOHBPP.MEPGCJIPDON offset mismatch");
static_assert(offsetof(HNCGHAOHBPP, CLGNIABAHII) == 0x20, "HNCGHAOHBPP.CLGNIABAHII offset mismatch");
static_assert(offsetof(HNCGHAOHBPP, AAGKEBFHLMC) == 0x24, "HNCGHAOHBPP.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(HNCGHAOHBPP, NMAHGFAPENI) == 0x28, "HNCGHAOHBPP.NMAHGFAPENI offset mismatch");
static_assert(offsetof(HNCGHAOHBPP, KHPNJPFNHKN) == 0x38, "HNCGHAOHBPP.KHPNJPFNHKN offset mismatch");
static_assert(offsetof(HNCGHAOHBPP, LNPNCKGNKID) == 0x48, "HNCGHAOHBPP.LNPNCKGNKID offset mismatch");
static_assert(offsetof(HNCGHAOHBPP, BLAJKCJIAPH) == 0x58, "HNCGHAOHBPP.BLAJKCJIAPH offset mismatch");
static_assert(offsetof(HNCGHAOHBPP, ANCJFPFEGHA) == 0x5C, "HNCGHAOHBPP.ANCJFPFEGHA offset mismatch");
static_assert(offsetof(HNCGHAOHBPP, PHFMCACHFIJ) == 0x60, "HNCGHAOHBPP.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(HNCGHAOHBPP, KHIJNANHBFB) == 0x64, "HNCGHAOHBPP.KHIJNANHBFB offset mismatch");
static_assert(offsetof(HNCGHAOHBPP, GGBPEGPAGNJ) == 0x68, "HNCGHAOHBPP.GGBPEGPAGNJ offset mismatch");
UNITYSDK_DIAG_POP
