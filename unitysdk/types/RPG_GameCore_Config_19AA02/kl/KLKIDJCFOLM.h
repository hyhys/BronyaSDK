#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightBattleEventHintType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KLKIDJCFOLM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F12D270)
#define KLKIDJCFOLM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F12D240)
#define KLKIDJCFOLM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F12D280)

namespace offsets {
struct KLKIDJCFOLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24312u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IENBBJKOCEN = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_INAHCAEDLEA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F12D270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F12D240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F12D280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLKIDJCFOLM_TypeDefinitionIndex = 24312u;
#pragma pack(push, 1)
class KLKIDJCFOLM : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* IENBBJKOCEN; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::RPG::GameCore::GridFightBattleEventHintType INAHCAEDLEA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F12D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKIDJCFOLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKIDJCFOLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KLKIDJCFOLM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F12D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KLKIDJCFOLM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKIDJCFOLM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KLKIDJCFOLM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKIDJCFOLM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KLKIDJCFOLM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F12D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KLKIDJCFOLM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKIDJCFOLM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KLKIDJCFOLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKIDJCFOLM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLKIDJCFOLM) == 0x30, "KLKIDJCFOLM size mismatch");
static_assert(offsetof(KLKIDJCFOLM, IENBBJKOCEN) == 0x18, "KLKIDJCFOLM.IENBBJKOCEN offset mismatch");
static_assert(offsetof(KLKIDJCFOLM, HILNFHCPEAD) == 0x20, "KLKIDJCFOLM.HILNFHCPEAD offset mismatch");
static_assert(offsetof(KLKIDJCFOLM, INAHCAEDLEA) == 0x28, "KLKIDJCFOLM.INAHCAEDLEA offset mismatch");
UNITYSDK_DIAG_POP
