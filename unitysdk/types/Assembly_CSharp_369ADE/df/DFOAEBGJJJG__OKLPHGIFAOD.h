#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFOAEBGJJJG_OKLPHGIFAOD_CTOR_OFFSET UNITYSDK_OFFSET(0xFE292E0)
#define DFOAEBGJJJG_OKLPHGIFAOD_IJJMIMJMNBN_OFFSET UNITYSDK_OFFSET(0xFE2B6A0)
#define DFOAEBGJJJG_OKLPHGIFAOD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xFE2AA50)

namespace offsets {
struct DFOAEBGJJJG__OKLPHGIFAOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80296u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKPJCMLPCKB = 0x10u;
    static constexpr ::std::size_t kField_NEAPJHEDMCI = 0x18u;
    static constexpr ::std::size_t kField_GOIEJJKDFAL = 0x20u;
    static constexpr ::std::size_t kField_OOMAMFDJJPM = 0x24u;
    static constexpr ::std::size_t kField_EPAGHFGAJCE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE292E0u;
    static constexpr ::std::uintptr_t kRva_IJJMIMJMNBN = 0xFE2B6A0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xFE2AA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFOAEBGJJJG__OKLPHGIFAOD_TypeDefinitionIndex = 80296u;
#pragma pack(push, 1)
class DFOAEBGJJJG__OKLPHGIFAOD : public ::Il2CppObject {
public:
    ::Il2CppList<::INMMPMDELKE*>* OKPJCMLPCKB; // 0x10
    ::Il2CppList<::INMMPMDELKE*>* NEAPJHEDMCI; // 0x18
    ::System::Int32 GOIEJJKDFAL; // 0x20
    ::System::Boolean OOMAMFDJJPM; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 EPAGHFGAJCE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE292E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFOAEBGJJJG_OKLPHGIFAOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFOAEBGJJJG_OKLPHGIFAOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJJMIMJMNBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IJJMIMJMNBN { static constexpr ::std::uintptr_t rva = 0xFE2B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJJMIMJMNBN"; using Fn = Fn_IJJMIMJMNBN; };
    ::System::Boolean IJJMIMJMNBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFOAEBGJJJG_OKLPHGIFAOD_IJJMIMJMNBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFOAEBGJJJG_OKLPHGIFAOD_IJJMIMJMNBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xFE2AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFOAEBGJJJG_OKLPHGIFAOD_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFOAEBGJJJG_OKLPHGIFAOD_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFOAEBGJJJG__OKLPHGIFAOD) == 0x30, "DFOAEBGJJJG__OKLPHGIFAOD size mismatch");
static_assert(offsetof(DFOAEBGJJJG__OKLPHGIFAOD, OKPJCMLPCKB) == 0x10, "DFOAEBGJJJG__OKLPHGIFAOD.OKPJCMLPCKB offset mismatch");
static_assert(offsetof(DFOAEBGJJJG__OKLPHGIFAOD, NEAPJHEDMCI) == 0x18, "DFOAEBGJJJG__OKLPHGIFAOD.NEAPJHEDMCI offset mismatch");
static_assert(offsetof(DFOAEBGJJJG__OKLPHGIFAOD, GOIEJJKDFAL) == 0x20, "DFOAEBGJJJG__OKLPHGIFAOD.GOIEJJKDFAL offset mismatch");
static_assert(offsetof(DFOAEBGJJJG__OKLPHGIFAOD, OOMAMFDJJPM) == 0x24, "DFOAEBGJJJG__OKLPHGIFAOD.OOMAMFDJJPM offset mismatch");
static_assert(offsetof(DFOAEBGJJJG__OKLPHGIFAOD, EPAGHFGAJCE) == 0x28, "DFOAEBGJJJG__OKLPHGIFAOD.EPAGHFGAJCE offset mismatch");
UNITYSDK_DIAG_POP
