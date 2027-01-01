#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelEntitiesSelectorConfig.h"

#define RPG_GAMECORE_CHIMERADUELLEASTHPENEMYSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F662A00)
#define RPG_GAMECORE_CHIMERADUELLEASTHPENEMYSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F662970)
#define RPG_GAMECORE_CHIMERADUELLEASTHPENEMYSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F662A10)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelLeastHpEnemySelectorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16463u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F662A00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F662970u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F662A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelLeastHpEnemySelectorConfig_TypeDefinitionIndex = 16463u;
#pragma pack(push, 1)
class ChimeraDuelLeastHpEnemySelectorConfig : public ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F662A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELLEASTHPENEMYSELECTORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELLEASTHPENEMYSELECTORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelLeastHpEnemySelectorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F662970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelLeastHpEnemySelectorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELLEASTHPENEMYSELECTORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelLeastHpEnemySelectorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELLEASTHPENEMYSELECTORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelLeastHpEnemySelectorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F662A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelLeastHpEnemySelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELLEASTHPENEMYSELECTORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelLeastHpEnemySelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELLEASTHPENEMYSELECTORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelLeastHpEnemySelectorConfig) == 0x10, "ChimeraDuelLeastHpEnemySelectorConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
