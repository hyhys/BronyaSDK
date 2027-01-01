#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PGFBPOEHOLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3868B0)
#define PGFBPOEHOLL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F37E290)

namespace offsets {
struct PGFBPOEHOLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14953u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KILFKBDMJGI = 0x10u;
    static constexpr ::std::size_t kField_ACECCFPKEHJ = 0x18u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x20u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x28u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x30u;
    static constexpr ::std::size_t kField_CANEJABOMFI = 0x40u;
    static constexpr ::std::size_t kField_HDFPMFOJCLD = 0x44u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3868B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F37E290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGFBPOEHOLL_TypeDefinitionIndex = 14953u;
#pragma pack(push, 1)
class PGFBPOEHOLL : public ::Il2CppObject {
public:
    ::System::String* KILFKBDMJGI; // 0x10
    ::Il2CppArray<::System::UInt32>* ACECCFPKEHJ; // 0x18
    ::System::String* OLOIFNNLKJP; // 0x20
    ::System::UInt32 PHFMCACHFIJ; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID NMAHGFAPENI; // 0x30
    ::System::UInt32 CANEJABOMFI; // 0x40
    ::System::UInt32 HDFPMFOJCLD; // 0x44
    ::RPG::Client::TextID OENAMINOLLF; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3868B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGFBPOEHOLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGFBPOEHOLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PGFBPOEHOLL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F37E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PGFBPOEHOLL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGFBPOEHOLL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PGFBPOEHOLL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGFBPOEHOLL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGFBPOEHOLL) == 0x58, "PGFBPOEHOLL size mismatch");
static_assert(offsetof(PGFBPOEHOLL, KILFKBDMJGI) == 0x10, "PGFBPOEHOLL.KILFKBDMJGI offset mismatch");
static_assert(offsetof(PGFBPOEHOLL, ACECCFPKEHJ) == 0x18, "PGFBPOEHOLL.ACECCFPKEHJ offset mismatch");
static_assert(offsetof(PGFBPOEHOLL, OLOIFNNLKJP) == 0x20, "PGFBPOEHOLL.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(PGFBPOEHOLL, PHFMCACHFIJ) == 0x28, "PGFBPOEHOLL.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(PGFBPOEHOLL, NMAHGFAPENI) == 0x30, "PGFBPOEHOLL.NMAHGFAPENI offset mismatch");
static_assert(offsetof(PGFBPOEHOLL, CANEJABOMFI) == 0x40, "PGFBPOEHOLL.CANEJABOMFI offset mismatch");
static_assert(offsetof(PGFBPOEHOLL, HDFPMFOJCLD) == 0x44, "PGFBPOEHOLL.HDFPMFOJCLD offset mismatch");
static_assert(offsetof(PGFBPOEHOLL, OENAMINOLLF) == 0x48, "PGFBPOEHOLL.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
