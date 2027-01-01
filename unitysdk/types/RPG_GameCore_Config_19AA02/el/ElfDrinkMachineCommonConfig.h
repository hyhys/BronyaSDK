#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFDRINKMACHINECOMMONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F707F90)
#define RPG_GAMECORE_ELFDRINKMACHINECOMMONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F707E70)

namespace RPG::GameCore {
namespace offsets {
struct ElfDrinkMachineCommonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19253u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxDrinkCount = 0x10u;
    static constexpr ::std::size_t kField_MakeDrinkCount = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F707F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F707E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfDrinkMachineCommonConfig_TypeDefinitionIndex = 19253u;
#pragma pack(push, 1)
class ElfDrinkMachineCommonConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MaxDrinkCount; // 0x10
    ::System::UInt32 MakeDrinkCount; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F707F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFDRINKMACHINECOMMONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFDRINKMACHINECOMMONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfDrinkMachineCommonConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F707E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfDrinkMachineCommonConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFDRINKMACHINECOMMONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfDrinkMachineCommonConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFDRINKMACHINECOMMONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfDrinkMachineCommonConfig) == 0x18, "ElfDrinkMachineCommonConfig size mismatch");
static_assert(offsetof(ElfDrinkMachineCommonConfig, MaxDrinkCount) == 0x10, "ElfDrinkMachineCommonConfig.MaxDrinkCount offset mismatch");
static_assert(offsetof(ElfDrinkMachineCommonConfig, MakeDrinkCount) == 0x14, "ElfDrinkMachineCommonConfig.MakeDrinkCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
