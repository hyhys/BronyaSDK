#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BKNKICGINJA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F82D370)
#define BKNKICGINJA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F82D310)
#define BKNKICGINJA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F82D3B0)

namespace offsets {
struct BKNKICGINJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22071u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_GONACCPIJOO = 0x20u;
    static constexpr ::std::size_t kField_HAOKIGJPEII = 0x24u;
    static constexpr ::std::size_t kField_BDEFACKEMPD = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F82D370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F82D310u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F82D3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKNKICGINJA_TypeDefinitionIndex = 22071u;
#pragma pack(push, 1)
class BKNKICGINJA : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::System::Single GONACCPIJOO; // 0x20
    ::System::Boolean HAOKIGJPEII; // 0x24
    ::System::Boolean BDEFACKEMPD; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F82D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNKICGINJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNKICGINJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BKNKICGINJA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F82D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BKNKICGINJA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNKICGINJA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BKNKICGINJA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNKICGINJA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BKNKICGINJA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F82D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BKNKICGINJA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNKICGINJA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BKNKICGINJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNKICGINJA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKNKICGINJA) == 0x28, "BKNKICGINJA size mismatch");
static_assert(offsetof(BKNKICGINJA, HILNFHCPEAD) == 0x18, "BKNKICGINJA.HILNFHCPEAD offset mismatch");
static_assert(offsetof(BKNKICGINJA, GONACCPIJOO) == 0x20, "BKNKICGINJA.GONACCPIJOO offset mismatch");
static_assert(offsetof(BKNKICGINJA, HAOKIGJPEII) == 0x24, "BKNKICGINJA.HAOKIGJPEII offset mismatch");
static_assert(offsetof(BKNKICGINJA, BDEFACKEMPD) == 0x25, "BKNKICGINJA.BDEFACKEMPD offset mismatch");
UNITYSDK_DIAG_POP
