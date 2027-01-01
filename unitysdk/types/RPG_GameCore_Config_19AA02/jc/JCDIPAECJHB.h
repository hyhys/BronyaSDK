#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/kf/KFALMOOPPIP.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JCDIPAECJHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F091520)
#define JCDIPAECJHB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F091260)

namespace offsets {
struct JCDIPAECJHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11707u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFKPPONEECE = 0x10u;
    static constexpr ::std::size_t kField_CPMLJDEHOMG = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x1Cu;
    static constexpr ::std::size_t kField_OLKODILAAHP = 0x20u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x24u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x28u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F091520u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F091260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDIPAECJHB_TypeDefinitionIndex = 11707u;
#pragma pack(push, 1)
class JCDIPAECJHB : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BFKPPONEECE; // 0x10
    ::System::UInt32 CPMLJDEHOMG; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x1C
    ::System::UInt32 OLKODILAAHP; // 0x20
    ::System::UInt32 ACCJKGEKHKP; // 0x24
    ::RPG::Client::TextID OENAMINOLLF; // 0x28
    ::KFALMOOPPIP GMPGDEINODK; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F091520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDIPAECJHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDIPAECJHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JCDIPAECJHB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F091260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JCDIPAECJHB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDIPAECJHB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JCDIPAECJHB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDIPAECJHB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCDIPAECJHB) == 0x40, "JCDIPAECJHB size mismatch");
static_assert(offsetof(JCDIPAECJHB, BFKPPONEECE) == 0x10, "JCDIPAECJHB.BFKPPONEECE offset mismatch");
static_assert(offsetof(JCDIPAECJHB, CPMLJDEHOMG) == 0x18, "JCDIPAECJHB.CPMLJDEHOMG offset mismatch");
static_assert(offsetof(JCDIPAECJHB, PHFMCACHFIJ) == 0x1C, "JCDIPAECJHB.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(JCDIPAECJHB, OLKODILAAHP) == 0x20, "JCDIPAECJHB.OLKODILAAHP offset mismatch");
static_assert(offsetof(JCDIPAECJHB, ACCJKGEKHKP) == 0x24, "JCDIPAECJHB.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(JCDIPAECJHB, OENAMINOLLF) == 0x28, "JCDIPAECJHB.OENAMINOLLF offset mismatch");
static_assert(offsetof(JCDIPAECJHB, GMPGDEINODK) == 0x38, "JCDIPAECJHB.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
