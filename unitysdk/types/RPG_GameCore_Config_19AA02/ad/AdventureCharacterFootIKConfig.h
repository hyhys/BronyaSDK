#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADVENTURECHARACTERFOOTIKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4821D0)
#define RPG_GAMECORE_ADVENTURECHARACTERFOOTIKCONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F482210)
#define RPG_GAMECORE_ADVENTURECHARACTERFOOTIKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4814E0)
#define RPG_GAMECORE_ADVENTURECHARACTERFOOTIKCONFIG_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x1F4821E0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureCharacterFootIKConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18222u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlendInTime = 0x10u;
    static constexpr ::std::size_t kField_BlendOutTime = 0x14u;
    static constexpr ::std::size_t kField_FootHeightOffset = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_Default_k_u_BackingField = 0x57340u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4821D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F482210u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4814E0u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x1F4821E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureCharacterFootIKConfig_TypeDefinitionIndex = 18222u;
#pragma pack(push, 1)
class AdventureCharacterFootIKConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single BlendInTime; // 0x10
    ::System::Single BlendOutTime; // 0x14
    ::System::Single FootHeightOffset; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::AdventureCharacterFootIKConfig** StaticGet_m_Default_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::GameCore::AdventureCharacterFootIKConfig**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureCharacterFootIKConfig_TypeDefinitionIndex, 0x57340u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4821D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERFOOTIKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERFOOTIKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F482210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERFOOTIKCONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERFOOTIKCONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCharacterFootIKConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4814E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCharacterFootIKConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERFOOTIKCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCharacterFootIKConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERFOOTIKCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Default = ::RPG::GameCore::AdventureCharacterFootIKConfig* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x1F4821E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::RPG::GameCore::AdventureCharacterFootIKConfig* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERFOOTIKCONFIG_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureCharacterFootIKConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERFOOTIKCONFIG_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureCharacterFootIKConfig) == 0x20, "AdventureCharacterFootIKConfig size mismatch");
static_assert(offsetof(AdventureCharacterFootIKConfig, BlendInTime) == 0x10, "AdventureCharacterFootIKConfig.BlendInTime offset mismatch");
static_assert(offsetof(AdventureCharacterFootIKConfig, BlendOutTime) == 0x14, "AdventureCharacterFootIKConfig.BlendOutTime offset mismatch");
static_assert(offsetof(AdventureCharacterFootIKConfig, FootHeightOffset) == 0x18, "AdventureCharacterFootIKConfig.FootHeightOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
