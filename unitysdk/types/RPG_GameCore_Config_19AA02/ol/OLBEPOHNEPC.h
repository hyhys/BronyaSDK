#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OLBEPOHNEPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3350F0)
#define OLBEPOHNEPC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F335090)
#define OLBEPOHNEPC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F335120)

namespace offsets {
struct OLBEPOHNEPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21863u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLBAGBJGHMH = 0x18u;
    static constexpr ::std::size_t kField_IJHMIFMBKAI = 0x20u;
    static constexpr ::std::size_t kField_NPFOAIGHHJB = 0x28u;
    static constexpr ::std::size_t kField_DACJLKFGKBC = 0x30u;
    static constexpr ::std::size_t kField_ALEIEMPBHOM = 0x38u;
    static constexpr ::std::size_t kField_JMDAGIAEMBB = 0x3Cu;
    static constexpr ::std::size_t kField_MJHLOMMCIIJ = 0x40u;
    static constexpr ::std::size_t kField_MGMKBKFGPIH = 0x44u;
    static constexpr ::std::size_t kField_EPKNMGMCCCB = 0x48u;
    static constexpr ::std::size_t kField_BDNMINKICFK = 0x4Cu;
    static constexpr ::std::size_t kField_FFDBJJFAPOD = 0x50u;
    static constexpr ::std::size_t kField_KOECAJEKEIB = 0x51u;
    static constexpr ::std::size_t kField_CLANKALDLOP = 0x52u;
    static constexpr ::std::size_t kField_ECBCEHKNNJN = 0x53u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3350F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F335090u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F335120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLBEPOHNEPC_TypeDefinitionIndex = 21863u;
#pragma pack(push, 1)
class OLBEPOHNEPC : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* NLBAGBJGHMH; // 0x18
    ::System::String* IJHMIFMBKAI; // 0x20
    ::System::String* NPFOAIGHHJB; // 0x28
    ::System::String* DACJLKFGKBC; // 0x30
    ::System::Single ALEIEMPBHOM; // 0x38
    ::System::UInt32 JMDAGIAEMBB; // 0x3C
    ::System::UInt32 MJHLOMMCIIJ; // 0x40
    ::System::Single MGMKBKFGPIH; // 0x44
    ::System::Single EPKNMGMCCCB; // 0x48
    ::System::UInt32 BDNMINKICFK; // 0x4C
    ::System::Boolean FFDBJJFAPOD; // 0x50
    ::System::Boolean KOECAJEKEIB; // 0x51
    ::System::Boolean CLANKALDLOP; // 0x52
    ::System::Boolean ECBCEHKNNJN; // 0x53
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3350F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLBEPOHNEPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLBEPOHNEPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OLBEPOHNEPC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F335090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OLBEPOHNEPC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLBEPOHNEPC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OLBEPOHNEPC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLBEPOHNEPC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OLBEPOHNEPC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F335120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OLBEPOHNEPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLBEPOHNEPC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OLBEPOHNEPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLBEPOHNEPC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLBEPOHNEPC) == 0x58, "OLBEPOHNEPC size mismatch");
static_assert(offsetof(OLBEPOHNEPC, NLBAGBJGHMH) == 0x18, "OLBEPOHNEPC.NLBAGBJGHMH offset mismatch");
static_assert(offsetof(OLBEPOHNEPC, IJHMIFMBKAI) == 0x20, "OLBEPOHNEPC.IJHMIFMBKAI offset mismatch");
static_assert(offsetof(OLBEPOHNEPC, NPFOAIGHHJB) == 0x28, "OLBEPOHNEPC.NPFOAIGHHJB offset mismatch");
static_assert(offsetof(OLBEPOHNEPC, DACJLKFGKBC) == 0x30, "OLBEPOHNEPC.DACJLKFGKBC offset mismatch");
static_assert(offsetof(OLBEPOHNEPC, ALEIEMPBHOM) == 0x38, "OLBEPOHNEPC.ALEIEMPBHOM offset mismatch");
static_assert(offsetof(OLBEPOHNEPC, JMDAGIAEMBB) == 0x3C, "OLBEPOHNEPC.JMDAGIAEMBB offset mismatch");
static_assert(offsetof(OLBEPOHNEPC, MJHLOMMCIIJ) == 0x40, "OLBEPOHNEPC.MJHLOMMCIIJ offset mismatch");
static_assert(offsetof(OLBEPOHNEPC, MGMKBKFGPIH) == 0x44, "OLBEPOHNEPC.MGMKBKFGPIH offset mismatch");
static_assert(offsetof(OLBEPOHNEPC, EPKNMGMCCCB) == 0x48, "OLBEPOHNEPC.EPKNMGMCCCB offset mismatch");
static_assert(offsetof(OLBEPOHNEPC, BDNMINKICFK) == 0x4C, "OLBEPOHNEPC.BDNMINKICFK offset mismatch");
static_assert(offsetof(OLBEPOHNEPC, FFDBJJFAPOD) == 0x50, "OLBEPOHNEPC.FFDBJJFAPOD offset mismatch");
static_assert(offsetof(OLBEPOHNEPC, KOECAJEKEIB) == 0x51, "OLBEPOHNEPC.KOECAJEKEIB offset mismatch");
static_assert(offsetof(OLBEPOHNEPC, CLANKALDLOP) == 0x52, "OLBEPOHNEPC.CLANKALDLOP offset mismatch");
static_assert(offsetof(OLBEPOHNEPC, ECBCEHKNNJN) == 0x53, "OLBEPOHNEPC.ECBCEHKNNJN offset mismatch");
UNITYSDK_DIAG_POP
