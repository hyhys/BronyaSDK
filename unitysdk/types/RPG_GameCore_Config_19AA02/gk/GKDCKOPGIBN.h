#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightBattleEventHintType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GKDCKOPGIBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEBAE70)
#define GKDCKOPGIBN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEBAE40)
#define GKDCKOPGIBN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEBAE80)

namespace offsets {
struct GKDCKOPGIBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24313u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INAHCAEDLEA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEBAE70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEBAE40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEBAE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKDCKOPGIBN_TypeDefinitionIndex = 24313u;
#pragma pack(push, 1)
class GKDCKOPGIBN : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::GridFightBattleEventHintType INAHCAEDLEA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEBAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDCKOPGIBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDCKOPGIBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GKDCKOPGIBN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEBAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GKDCKOPGIBN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDCKOPGIBN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GKDCKOPGIBN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDCKOPGIBN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GKDCKOPGIBN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEBAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GKDCKOPGIBN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDCKOPGIBN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GKDCKOPGIBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDCKOPGIBN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKDCKOPGIBN) == 0x20, "GKDCKOPGIBN size mismatch");
static_assert(offsetof(GKDCKOPGIBN, INAHCAEDLEA) == 0x18, "GKDCKOPGIBN.INAHCAEDLEA offset mismatch");
UNITYSDK_DIAG_POP
