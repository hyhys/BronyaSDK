#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKJPPAEPLOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3A30E0)
#define PKJPPAEPLOM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3A2DB0)

namespace offsets {
struct PKJPPAEPLOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11904u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLNNCPNNDOO = 0x10u;
    static constexpr ::std::size_t kField_LKJNMGCBCAK = 0x18u;
    static constexpr ::std::size_t kField_JAKDNHOHINO = 0x20u;
    static constexpr ::std::size_t kField_HFGNHCDNPHL = 0x28u;
    static constexpr ::std::size_t kField_COPIFAPBMJH = 0x2Cu;
    static constexpr ::std::size_t kField_AENCLGAIGMD = 0x30u;
    static constexpr ::std::size_t kField_MKPCBHODIFB = 0x34u;
    static constexpr ::std::size_t kField_LOEPLBPFMEN = 0x38u;
    static constexpr ::std::size_t kField_POCKPDCKPMA = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3A30E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3A2DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKJPPAEPLOM_TypeDefinitionIndex = 11904u;
#pragma pack(push, 1)
class PKJPPAEPLOM : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FateRoundType>* MLNNCPNNDOO; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* LKJNMGCBCAK; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* JAKDNHOHINO; // 0x20
    ::System::UInt32 HFGNHCDNPHL; // 0x28
    ::System::UInt32 COPIFAPBMJH; // 0x2C
    ::System::UInt32 AENCLGAIGMD; // 0x30
    ::System::UInt32 MKPCBHODIFB; // 0x34
    ::System::UInt32 LOEPLBPFMEN; // 0x38
    ::System::UInt32 POCKPDCKPMA; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3A30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJPPAEPLOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJPPAEPLOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PKJPPAEPLOM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3A2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PKJPPAEPLOM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJPPAEPLOM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PKJPPAEPLOM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJPPAEPLOM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKJPPAEPLOM) == 0x40, "PKJPPAEPLOM size mismatch");
static_assert(offsetof(PKJPPAEPLOM, MLNNCPNNDOO) == 0x10, "PKJPPAEPLOM.MLNNCPNNDOO offset mismatch");
static_assert(offsetof(PKJPPAEPLOM, LKJNMGCBCAK) == 0x18, "PKJPPAEPLOM.LKJNMGCBCAK offset mismatch");
static_assert(offsetof(PKJPPAEPLOM, JAKDNHOHINO) == 0x20, "PKJPPAEPLOM.JAKDNHOHINO offset mismatch");
static_assert(offsetof(PKJPPAEPLOM, HFGNHCDNPHL) == 0x28, "PKJPPAEPLOM.HFGNHCDNPHL offset mismatch");
static_assert(offsetof(PKJPPAEPLOM, COPIFAPBMJH) == 0x2C, "PKJPPAEPLOM.COPIFAPBMJH offset mismatch");
static_assert(offsetof(PKJPPAEPLOM, AENCLGAIGMD) == 0x30, "PKJPPAEPLOM.AENCLGAIGMD offset mismatch");
static_assert(offsetof(PKJPPAEPLOM, MKPCBHODIFB) == 0x34, "PKJPPAEPLOM.MKPCBHODIFB offset mismatch");
static_assert(offsetof(PKJPPAEPLOM, LOEPLBPFMEN) == 0x38, "PKJPPAEPLOM.LOEPLBPFMEN offset mismatch");
static_assert(offsetof(PKJPPAEPLOM, POCKPDCKPMA) == 0x3C, "PKJPPAEPLOM.POCKPDCKPMA offset mismatch");
UNITYSDK_DIAG_POP
