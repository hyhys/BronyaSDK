#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PETPARTYSINGLEDOUBLECOMBINATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CE940)
#define RPG_GAMECORE_PETPARTYSINGLEDOUBLECOMBINATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CD120)

namespace RPG::GameCore {
namespace offsets {
struct PetPartySingleDoubleCombinationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18339u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Weight = 0x10u;
    static constexpr ::std::size_t kField_StartPatterns = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CE940u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CD120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetPartySingleDoubleCombinationConfig_TypeDefinitionIndex = 18339u;
#pragma pack(push, 1)
class PetPartySingleDoubleCombinationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Weight; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::PetPartySingleDoubleStartPattern*>* StartPatterns; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYSINGLEDOUBLECOMBINATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYSINGLEDOUBLECOMBINATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartySingleDoubleCombinationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CD120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetPartySingleDoubleCombinationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYSINGLEDOUBLECOMBINATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartySingleDoubleCombinationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYSINGLEDOUBLECOMBINATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetPartySingleDoubleCombinationConfig) == 0x20, "PetPartySingleDoubleCombinationConfig size mismatch");
static_assert(offsetof(PetPartySingleDoubleCombinationConfig, Weight) == 0x10, "PetPartySingleDoubleCombinationConfig.Weight offset mismatch");
static_assert(offsetof(PetPartySingleDoubleCombinationConfig, StartPatterns) == 0x18, "PetPartySingleDoubleCombinationConfig.StartPatterns offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
