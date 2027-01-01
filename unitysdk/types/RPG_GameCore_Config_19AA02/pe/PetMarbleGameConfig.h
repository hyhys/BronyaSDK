#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PETMARBLEGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CCAE0)
#define RPG_GAMECORE_PETMARBLEGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CC8A0)

namespace RPG::GameCore {
namespace offsets {
struct PetMarbleGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19737u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChoosePetTime = 0x10u;
    static constexpr ::std::size_t kField_ChoosePetFinishTime = 0x14u;
    static constexpr ::std::size_t kField_SelectedPetCount = 0x18u;
    static constexpr ::std::size_t kField_AIChoosePetFirstSelectDelay = 0x1Cu;
    static constexpr ::std::size_t kField_AIChoosePetSelectInterval = 0x20u;
    static constexpr ::std::size_t kField_AIChoosePetReadyDelay = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CCAE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CC8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleGameConfig_TypeDefinitionIndex = 19737u;
#pragma pack(push, 1)
class PetMarbleGameConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single ChoosePetTime; // 0x10
    ::System::Single ChoosePetFinishTime; // 0x14
    ::System::Int32 SelectedPetCount; // 0x18
    ::System::Single AIChoosePetFirstSelectDelay; // 0x1C
    ::System::Single AIChoosePetSelectInterval; // 0x20
    ::System::Single AIChoosePetReadyDelay; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETMARBLEGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETMARBLEGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetMarbleGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetMarbleGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETMARBLEGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetMarbleGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETMARBLEGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleGameConfig) == 0x28, "PetMarbleGameConfig size mismatch");
static_assert(offsetof(PetMarbleGameConfig, ChoosePetTime) == 0x10, "PetMarbleGameConfig.ChoosePetTime offset mismatch");
static_assert(offsetof(PetMarbleGameConfig, ChoosePetFinishTime) == 0x14, "PetMarbleGameConfig.ChoosePetFinishTime offset mismatch");
static_assert(offsetof(PetMarbleGameConfig, SelectedPetCount) == 0x18, "PetMarbleGameConfig.SelectedPetCount offset mismatch");
static_assert(offsetof(PetMarbleGameConfig, AIChoosePetFirstSelectDelay) == 0x1C, "PetMarbleGameConfig.AIChoosePetFirstSelectDelay offset mismatch");
static_assert(offsetof(PetMarbleGameConfig, AIChoosePetSelectInterval) == 0x20, "PetMarbleGameConfig.AIChoosePetSelectInterval offset mismatch");
static_assert(offsetof(PetMarbleGameConfig, AIChoosePetReadyDelay) == 0x24, "PetMarbleGameConfig.AIChoosePetReadyDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
