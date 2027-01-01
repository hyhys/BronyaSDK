#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GHFPPJFOAGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEA3170)
#define GHFPPJFOAGI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEA3140)
#define GHFPPJFOAGI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEA3180)

namespace offsets {
struct GHFPPJFOAGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23209u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNFMNLPOMNK = 0x18u;
    static constexpr ::std::size_t kField_PKBDBFBPLEN = 0x20u;
    static constexpr ::std::size_t kField_LKDLEDLIANP = 0x28u;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEA3170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEA3140u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEA3180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHFPPJFOAGI_TypeDefinitionIndex = 23209u;
#pragma pack(push, 1)
class GHFPPJFOAGI : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::DynamicString*>* HNFMNLPOMNK; // 0x18
    ::RPG::GameCore::DynamicString* PKBDBFBPLEN; // 0x20
    ::RPG::GameCore::DynamicString* LKDLEDLIANP; // 0x28
    ::RPG::GameCore::DynamicString* BFLIFKBEOPJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEA3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFPPJFOAGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFPPJFOAGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GHFPPJFOAGI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEA3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GHFPPJFOAGI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFPPJFOAGI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GHFPPJFOAGI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFPPJFOAGI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GHFPPJFOAGI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEA3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GHFPPJFOAGI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFPPJFOAGI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GHFPPJFOAGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFPPJFOAGI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHFPPJFOAGI) == 0x38, "GHFPPJFOAGI size mismatch");
static_assert(offsetof(GHFPPJFOAGI, HNFMNLPOMNK) == 0x18, "GHFPPJFOAGI.HNFMNLPOMNK offset mismatch");
static_assert(offsetof(GHFPPJFOAGI, PKBDBFBPLEN) == 0x20, "GHFPPJFOAGI.PKBDBFBPLEN offset mismatch");
static_assert(offsetof(GHFPPJFOAGI, LKDLEDLIANP) == 0x28, "GHFPPJFOAGI.LKDLEDLIANP offset mismatch");
static_assert(offsetof(GHFPPJFOAGI, BFLIFKBEOPJ) == 0x30, "GHFPPJFOAGI.BFLIFKBEOPJ offset mismatch");
UNITYSDK_DIAG_POP
