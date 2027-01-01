#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersPlayerModifierType.h"

#define NPCJAJABFIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2E0860)
#define NPCJAJABFIB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2E0830)
#define NPCJAJABFIB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2E0870)

namespace offsets {
struct NPCJAJABFIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22603u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHHCNGAGFCJ = 0x18u;
    static constexpr ::std::size_t kField_JMNJLFACCLM = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2E0860u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2E0830u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2E0870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCJAJABFIB_TypeDefinitionIndex = 22603u;
#pragma pack(push, 1)
class NPCJAJABFIB : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean FHHCNGAGFCJ; // 0x18
    ::RPG::GameCore::TeamTowersPlayerModifierType JMNJLFACCLM; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2E0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPCJAJABFIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPCJAJABFIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NPCJAJABFIB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2E0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NPCJAJABFIB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPCJAJABFIB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NPCJAJABFIB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPCJAJABFIB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NPCJAJABFIB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2E0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NPCJAJABFIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPCJAJABFIB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NPCJAJABFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPCJAJABFIB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCJAJABFIB) == 0x20, "NPCJAJABFIB size mismatch");
static_assert(offsetof(NPCJAJABFIB, FHHCNGAGFCJ) == 0x18, "NPCJAJABFIB.FHHCNGAGFCJ offset mismatch");
static_assert(offsetof(NPCJAJABFIB, JMNJLFACCLM) == 0x19, "NPCJAJABFIB.JMNJLFACCLM offset mismatch");
UNITYSDK_DIAG_POP
