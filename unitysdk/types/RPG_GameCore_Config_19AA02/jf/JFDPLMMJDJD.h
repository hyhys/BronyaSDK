#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JFDPLMMJDJD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F09DBF0)
#define JFDPLMMJDJD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F09D8F0)

namespace offsets {
struct JFDPLMMJDJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12438u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOLEAPLDIEA = 0x10u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::size_t kField_BEDKAABCNDD = 0x28u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x2Cu;
    static constexpr ::std::size_t kField_BNLCCCCMABF = 0x30u;
    static constexpr ::std::size_t kField_JMBJBDDMNLO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F09DBF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F09D8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFDPLMMJDJD_TypeDefinitionIndex = 12438u;
#pragma pack(push, 1)
class JFDPLMMJDJD : public ::Il2CppObject {
public:
    ::System::String* OOLEAPLDIEA; // 0x10
    ::RPG::Client::TextID OENAMINOLLF; // 0x18
    ::System::Boolean BEDKAABCNDD; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 PHFMCACHFIJ; // 0x2C
    ::System::UInt32 BNLCCCCMABF; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID JMBJBDDMNLO; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F09DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDPLMMJDJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDPLMMJDJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JFDPLMMJDJD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F09D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JFDPLMMJDJD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDPLMMJDJD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JFDPLMMJDJD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDPLMMJDJD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFDPLMMJDJD) == 0x48, "JFDPLMMJDJD size mismatch");
static_assert(offsetof(JFDPLMMJDJD, OOLEAPLDIEA) == 0x10, "JFDPLMMJDJD.OOLEAPLDIEA offset mismatch");
static_assert(offsetof(JFDPLMMJDJD, OENAMINOLLF) == 0x18, "JFDPLMMJDJD.OENAMINOLLF offset mismatch");
static_assert(offsetof(JFDPLMMJDJD, BEDKAABCNDD) == 0x28, "JFDPLMMJDJD.BEDKAABCNDD offset mismatch");
static_assert(offsetof(JFDPLMMJDJD, PHFMCACHFIJ) == 0x2C, "JFDPLMMJDJD.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(JFDPLMMJDJD, BNLCCCCMABF) == 0x30, "JFDPLMMJDJD.BNLCCCCMABF offset mismatch");
static_assert(offsetof(JFDPLMMJDJD, JMBJBDDMNLO) == 0x38, "JFDPLMMJDJD.JMBJBDDMNLO offset mismatch");
UNITYSDK_DIAG_POP
