#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialBPDisplayStyle.h"

#define LJABAMCMDLI_CTOR_OFFSET UNITYSDK_OFFSET(0xC6DA9B0)
#define LJABAMCMDLI_NBNFDFKDBCI_OFFSET UNITYSDK_OFFSET(0xC6DA8A0)
#define LJABAMCMDLI_HCEMCBLDIFD_OFFSET UNITYSDK_OFFSET(0xC6DA900)
#define LJABAMCMDLI_MGKOOCKFANI_OFFSET UNITYSDK_OFFSET(0xC6DA960)

namespace offsets {
struct LJABAMCMDLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74692u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CONJNAGLPDO = 0x10u;
    static constexpr ::std::size_t kField_IFLBAAABKAI = 0x14u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x18u;
    static constexpr ::std::size_t kField_NCNEFLDKEHJ = 0x19u;
    static constexpr ::std::size_t kField_GBAKKEJICJO = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6DA9B0u;
    static constexpr ::std::uintptr_t kRva_NBNFDFKDBCI = 0xC6DA8A0u;
    static constexpr ::std::uintptr_t kRva_HCEMCBLDIFD = 0xC6DA900u;
    static constexpr ::std::uintptr_t kRva_MGKOOCKFANI = 0xC6DA960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJABAMCMDLI_TypeDefinitionIndex = 74692u;
#pragma pack(push, 1)
class LJABAMCMDLI : public ::Il2CppObject {
public:
    ::RPG::GameCore::SpecialBPDisplayStyle CONJNAGLPDO; // 0x10
    ::System::Int32 IFLBAAABKAI; // 0x14
    ::System::Boolean CAGCHKJHMPD; // 0x18
    ::System::Boolean NCNEFLDKEHJ; // 0x19
    ::System::Boolean GBAKKEJICJO; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6DA9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJABAMCMDLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJABAMCMDLI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBNFDFKDBCI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBNFDFKDBCI { static constexpr ::std::uintptr_t rva = 0xC6DA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBNFDFKDBCI"; using Fn = Fn_NBNFDFKDBCI; };
    ::System::Boolean NBNFDFKDBCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJABAMCMDLI_NBNFDFKDBCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJABAMCMDLI_NBNFDFKDBCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HCEMCBLDIFD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCEMCBLDIFD { static constexpr ::std::uintptr_t rva = 0xC6DA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCEMCBLDIFD"; using Fn = Fn_HCEMCBLDIFD; };
    ::System::Boolean HCEMCBLDIFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJABAMCMDLI_HCEMCBLDIFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJABAMCMDLI_HCEMCBLDIFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGKOOCKFANI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MGKOOCKFANI { static constexpr ::std::uintptr_t rva = 0xC6DA960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGKOOCKFANI"; using Fn = Fn_MGKOOCKFANI; };
    ::System::Boolean MGKOOCKFANI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJABAMCMDLI_MGKOOCKFANI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJABAMCMDLI_MGKOOCKFANI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJABAMCMDLI) == 0x20, "LJABAMCMDLI size mismatch");
static_assert(offsetof(LJABAMCMDLI, CONJNAGLPDO) == 0x10, "LJABAMCMDLI.CONJNAGLPDO offset mismatch");
static_assert(offsetof(LJABAMCMDLI, IFLBAAABKAI) == 0x14, "LJABAMCMDLI.IFLBAAABKAI offset mismatch");
static_assert(offsetof(LJABAMCMDLI, CAGCHKJHMPD) == 0x18, "LJABAMCMDLI.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(LJABAMCMDLI, NCNEFLDKEHJ) == 0x19, "LJABAMCMDLI.NCNEFLDKEHJ offset mismatch");
static_assert(offsetof(LJABAMCMDLI, GBAKKEJICJO) == 0x1A, "LJABAMCMDLI.GBAKKEJICJO offset mismatch");
UNITYSDK_DIAG_POP
