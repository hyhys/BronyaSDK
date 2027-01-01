#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelEntitiesSelectorConfig.h"

#define RPG_GAMECORE_CHIMERADUELORDEREDENTITIESSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F665A00)
#define RPG_GAMECORE_CHIMERADUELORDEREDENTITIESSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6659B0)
#define RPG_GAMECORE_CHIMERADUELORDEREDENTITIESSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F665A10)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelOrderedEntitiesSelectorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16456u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Source = 0x10u;
    static constexpr ::std::size_t kField_MaxCount = 0x18u;
    static constexpr ::std::size_t kField_Comparer = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F665A00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6659B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F665A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelOrderedEntitiesSelectorConfig_TypeDefinitionIndex = 16456u;
#pragma pack(push, 1)
class ChimeraDuelOrderedEntitiesSelectorConfig : public ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig {
public:
    ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* Source; // 0x10
    ::System::Int32 MaxCount; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::ChimeraDuelEntityComparerBase* Comparer; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F665A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELORDEREDENTITIESSELECTORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELORDEREDENTITIESSELECTORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelOrderedEntitiesSelectorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6659B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelOrderedEntitiesSelectorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELORDEREDENTITIESSELECTORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelOrderedEntitiesSelectorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELORDEREDENTITIESSELECTORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelOrderedEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F665A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelOrderedEntitiesSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELORDEREDENTITIESSELECTORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelOrderedEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELORDEREDENTITIESSELECTORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelOrderedEntitiesSelectorConfig) == 0x28, "ChimeraDuelOrderedEntitiesSelectorConfig size mismatch");
static_assert(offsetof(ChimeraDuelOrderedEntitiesSelectorConfig, Source) == 0x10, "ChimeraDuelOrderedEntitiesSelectorConfig.Source offset mismatch");
static_assert(offsetof(ChimeraDuelOrderedEntitiesSelectorConfig, MaxCount) == 0x18, "ChimeraDuelOrderedEntitiesSelectorConfig.MaxCount offset mismatch");
static_assert(offsetof(ChimeraDuelOrderedEntitiesSelectorConfig, Comparer) == 0x20, "ChimeraDuelOrderedEntitiesSelectorConfig.Comparer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
