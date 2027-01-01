#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEntityType.h"

#define RPG_GAMECORE_LITTLEGAMEENTITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CC2E0)
#define RPG_GAMECORE_LITTLEGAMEENTITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CC130)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameEntityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19621u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Components = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::size_t kField_EntityID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8CC2E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CC130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameEntityConfig_TypeDefinitionIndex = 19621u;
#pragma pack(push, 1)
class LittleGameEntityConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::LittleGameComponentConfig*>* Components; // 0x10
    ::System::String* Name; // 0x18
    ::RPG::GameCore::LittleGameEntityType Type; // 0x20
    ::System::UInt32 EntityID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8CC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEENTITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEENTITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameEntityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameEntityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEENTITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameEntityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEENTITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameEntityConfig) == 0x28, "LittleGameEntityConfig size mismatch");
static_assert(offsetof(LittleGameEntityConfig, Components) == 0x10, "LittleGameEntityConfig.Components offset mismatch");
static_assert(offsetof(LittleGameEntityConfig, Name) == 0x18, "LittleGameEntityConfig.Name offset mismatch");
static_assert(offsetof(LittleGameEntityConfig, Type) == 0x20, "LittleGameEntityConfig.Type offset mismatch");
static_assert(offsetof(LittleGameEntityConfig, EntityID) == 0x24, "LittleGameEntityConfig.EntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
