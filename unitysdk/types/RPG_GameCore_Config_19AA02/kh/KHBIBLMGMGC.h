#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHBIBLMGMGC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F111A80)
#define KHBIBLMGMGC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F111810)

namespace offsets {
struct KHBIBLMGMGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15663u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGNKFIIEICM = 0x10u;
    static constexpr ::std::size_t kField_BIEJJCIFBGA = 0x18u;
    static constexpr ::std::size_t kField_KACPIAGHKMN = 0x20u;
    static constexpr ::std::size_t kField_APNFMFEMPNI = 0x28u;
    static constexpr ::std::size_t kField_EOAHMJFOLHD = 0x30u;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x38u;
    static constexpr ::std::size_t kField_MEDEFCIKNLA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F111A80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F111810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHBIBLMGMGC_TypeDefinitionIndex = 15663u;
#pragma pack(push, 1)
class KHBIBLMGMGC : public ::Il2CppObject {
public:
    ::System::String* LGNKFIIEICM; // 0x10
    ::System::String* BIEJJCIFBGA; // 0x18
    ::System::String* KACPIAGHKMN; // 0x20
    ::System::String* APNFMFEMPNI; // 0x28
    ::System::String* EOAHMJFOLHD; // 0x30
    ::System::String* BFLIFKBEOPJ; // 0x38
    ::System::String* MEDEFCIKNLA; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F111A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBIBLMGMGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBIBLMGMGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KHBIBLMGMGC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F111810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KHBIBLMGMGC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBIBLMGMGC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KHBIBLMGMGC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBIBLMGMGC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHBIBLMGMGC) == 0x48, "KHBIBLMGMGC size mismatch");
static_assert(offsetof(KHBIBLMGMGC, LGNKFIIEICM) == 0x10, "KHBIBLMGMGC.LGNKFIIEICM offset mismatch");
static_assert(offsetof(KHBIBLMGMGC, BIEJJCIFBGA) == 0x18, "KHBIBLMGMGC.BIEJJCIFBGA offset mismatch");
static_assert(offsetof(KHBIBLMGMGC, KACPIAGHKMN) == 0x20, "KHBIBLMGMGC.KACPIAGHKMN offset mismatch");
static_assert(offsetof(KHBIBLMGMGC, APNFMFEMPNI) == 0x28, "KHBIBLMGMGC.APNFMFEMPNI offset mismatch");
static_assert(offsetof(KHBIBLMGMGC, EOAHMJFOLHD) == 0x30, "KHBIBLMGMGC.EOAHMJFOLHD offset mismatch");
static_assert(offsetof(KHBIBLMGMGC, BFLIFKBEOPJ) == 0x38, "KHBIBLMGMGC.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(KHBIBLMGMGC, MEDEFCIKNLA) == 0x40, "KHBIBLMGMGC.MEDEFCIKNLA offset mismatch");
UNITYSDK_DIAG_POP
