#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FPDBNDHKGCH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE72EC0)
#define FPDBNDHKGCH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE72BE0)

namespace offsets {
struct FPDBNDHKGCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11312u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJIKMHCJMKH = 0x10u;
    static constexpr ::std::size_t kField_GINFOPOAKHK = 0x18u;
    static constexpr ::std::size_t kField_PFEKICDNALA = 0x20u;
    static constexpr ::std::size_t kField_BDCOFIOCJFO = 0x28u;
    static constexpr ::std::size_t kField_NGPFMPAAHIB = 0x2Cu;
    static constexpr ::std::size_t kField_OHLBMAGECPM = 0x30u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE72EC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE72BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPDBNDHKGCH_TypeDefinitionIndex = 11312u;
#pragma pack(push, 1)
class FPDBNDHKGCH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Single>* FJIKMHCJMKH; // 0x10
    ::System::String* GINFOPOAKHK; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PFEKICDNALA; // 0x20
    ::System::UInt32 BDCOFIOCJFO; // 0x28
    ::System::UInt32 NGPFMPAAHIB; // 0x2C
    ::RPG::Client::TextID OHLBMAGECPM; // 0x30
    ::System::UInt32 PHFMCACHFIJ; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE72EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPDBNDHKGCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPDBNDHKGCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FPDBNDHKGCH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE72BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FPDBNDHKGCH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPDBNDHKGCH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FPDBNDHKGCH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPDBNDHKGCH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPDBNDHKGCH) == 0x48, "FPDBNDHKGCH size mismatch");
static_assert(offsetof(FPDBNDHKGCH, FJIKMHCJMKH) == 0x10, "FPDBNDHKGCH.FJIKMHCJMKH offset mismatch");
static_assert(offsetof(FPDBNDHKGCH, GINFOPOAKHK) == 0x18, "FPDBNDHKGCH.GINFOPOAKHK offset mismatch");
static_assert(offsetof(FPDBNDHKGCH, PFEKICDNALA) == 0x20, "FPDBNDHKGCH.PFEKICDNALA offset mismatch");
static_assert(offsetof(FPDBNDHKGCH, BDCOFIOCJFO) == 0x28, "FPDBNDHKGCH.BDCOFIOCJFO offset mismatch");
static_assert(offsetof(FPDBNDHKGCH, NGPFMPAAHIB) == 0x2C, "FPDBNDHKGCH.NGPFMPAAHIB offset mismatch");
static_assert(offsetof(FPDBNDHKGCH, OHLBMAGECPM) == 0x30, "FPDBNDHKGCH.OHLBMAGECPM offset mismatch");
static_assert(offsetof(FPDBNDHKGCH, PHFMCACHFIJ) == 0x40, "FPDBNDHKGCH.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
