#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FLOORCUSTOMDATACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7854A0)
#define RPG_GAMECORE_FLOORCUSTOMDATACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7852E0)

namespace RPG::GameCore {
namespace offsets {
struct FloorCustomDataConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19069u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomValues = 0x10u;
    static constexpr ::std::size_t kField_SavedValues = 0x18u;
    static constexpr ::std::size_t kField_ConstValues = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7854A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7852E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloorCustomDataConfig_TypeDefinitionIndex = 19069u;
#pragma pack(push, 1)
class FloorCustomDataConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::FloorCustomValueConfig*>* CustomValues; // 0x10
    ::Il2CppArray<::RPG::GameCore::FloorSavedValueConfig*>* SavedValues; // 0x18
    ::Il2CppArray<::RPG::GameCore::FloorCustomValueConfig*>* ConstValues; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7854A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOORCUSTOMDATACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOORCUSTOMDATACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloorCustomDataConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7852E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FloorCustomDataConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOORCUSTOMDATACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloorCustomDataConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOORCUSTOMDATACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloorCustomDataConfig) == 0x28, "FloorCustomDataConfig size mismatch");
static_assert(offsetof(FloorCustomDataConfig, CustomValues) == 0x10, "FloorCustomDataConfig.CustomValues offset mismatch");
static_assert(offsetof(FloorCustomDataConfig, SavedValues) == 0x18, "FloorCustomDataConfig.SavedValues offset mismatch");
static_assert(offsetof(FloorCustomDataConfig, ConstValues) == 0x20, "FloorCustomDataConfig.ConstValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
