#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define BEHKFEIHCDG_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED15800)
#define BEHKFEIHCDG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED156D0)
#define BEHKFEIHCDG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED15900)

namespace offsets {
struct BEHKFEIHCDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23208u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFAHJNIEMEM = 0x18u;
    static constexpr ::std::size_t kField_IGJJKEHKJOI = 0x20u;
    static constexpr ::std::size_t kField_MAIMGNJKMEJ = 0x28u;
    static constexpr ::std::size_t kField_JODPHBJFOPL = 0x30u;
    static constexpr ::std::size_t kField_EALNBEBALJM = 0x38u;
    static constexpr ::std::size_t kField_KCFICHILJEM = 0x40u;
    static constexpr ::std::size_t kField_OPBKCOJPOPI = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED15800u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED156D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED15900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEHKFEIHCDG_TypeDefinitionIndex = 23208u;
#pragma pack(push, 1)
class BEHKFEIHCDG : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* CFAHJNIEMEM; // 0x18
    ::RPG::GameCore::DynamicFloat* IGJJKEHKJOI; // 0x20
    ::RPG::GameCore::DynamicFloat* MAIMGNJKMEJ; // 0x28
    ::RPG::GameCore::DynamicFloat* JODPHBJFOPL; // 0x30
    ::RPG::GameCore::DynamicString* EALNBEBALJM; // 0x38
    ::RPG::MVector3 KCFICHILJEM; // 0x40
    ::System::Boolean OPBKCOJPOPI; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED15800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHKFEIHCDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHKFEIHCDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BEHKFEIHCDG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED156D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BEHKFEIHCDG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHKFEIHCDG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BEHKFEIHCDG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHKFEIHCDG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BEHKFEIHCDG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED15900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BEHKFEIHCDG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHKFEIHCDG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BEHKFEIHCDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHKFEIHCDG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEHKFEIHCDG) == 0x50, "BEHKFEIHCDG size mismatch");
static_assert(offsetof(BEHKFEIHCDG, CFAHJNIEMEM) == 0x18, "BEHKFEIHCDG.CFAHJNIEMEM offset mismatch");
static_assert(offsetof(BEHKFEIHCDG, IGJJKEHKJOI) == 0x20, "BEHKFEIHCDG.IGJJKEHKJOI offset mismatch");
static_assert(offsetof(BEHKFEIHCDG, MAIMGNJKMEJ) == 0x28, "BEHKFEIHCDG.MAIMGNJKMEJ offset mismatch");
static_assert(offsetof(BEHKFEIHCDG, JODPHBJFOPL) == 0x30, "BEHKFEIHCDG.JODPHBJFOPL offset mismatch");
static_assert(offsetof(BEHKFEIHCDG, EALNBEBALJM) == 0x38, "BEHKFEIHCDG.EALNBEBALJM offset mismatch");
static_assert(offsetof(BEHKFEIHCDG, KCFICHILJEM) == 0x40, "BEHKFEIHCDG.KCFICHILJEM offset mismatch");
static_assert(offsetof(BEHKFEIHCDG, OPBKCOJPOPI) == 0x4C, "BEHKFEIHCDG.OPBKCOJPOPI offset mismatch");
UNITYSDK_DIAG_POP
