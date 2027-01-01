#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGCHPMCOENF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1F8430)
#define MGCHPMCOENF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1F82B0)

namespace offsets {
struct MGCHPMCOENF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11552u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIBPKPGDECO = 0x10u;
    static constexpr ::std::size_t kField_EBJKJAGJGPK = 0x14u;
    static constexpr ::std::size_t kField_GAOAMKBNDPN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1F8430u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1F82B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGCHPMCOENF_TypeDefinitionIndex = 11552u;
#pragma pack(push, 1)
class MGCHPMCOENF : public ::Il2CppObject {
public:
    ::System::Single KIBPKPGDECO; // 0x10
    ::System::Single EBJKJAGJGPK; // 0x14
    ::System::Single GAOAMKBNDPN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1F8430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHPMCOENF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHPMCOENF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MGCHPMCOENF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1F82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MGCHPMCOENF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHPMCOENF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MGCHPMCOENF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHPMCOENF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGCHPMCOENF) == 0x20, "MGCHPMCOENF size mismatch");
static_assert(offsetof(MGCHPMCOENF, KIBPKPGDECO) == 0x10, "MGCHPMCOENF.KIBPKPGDECO offset mismatch");
static_assert(offsetof(MGCHPMCOENF, EBJKJAGJGPK) == 0x14, "MGCHPMCOENF.EBJKJAGJGPK offset mismatch");
static_assert(offsetof(MGCHPMCOENF, GAOAMKBNDPN) == 0x18, "MGCHPMCOENF.GAOAMKBNDPN offset mismatch");
UNITYSDK_DIAG_POP
