#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RedDotType.h"

#define RPG_GAMECORE_REDDOTNODECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA65C10)
#define RPG_GAMECORE_REDDOTNODECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA65960)

namespace RPG::GameCore {
namespace offsets {
struct RedDotNodeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17875u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x10u;
    static constexpr ::std::size_t kField_RedDotID = 0x18u;
    static constexpr ::std::size_t kField_UnlockID = 0x1Cu;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::size_t kField_HasInstanceKeys = 0x24u;
    static constexpr ::std::size_t kField_Children = 0x28u;
    static constexpr ::std::size_t kField_ChildWeights = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA65C10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA65960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RedDotNodeConfig_TypeDefinitionIndex = 17875u;
#pragma pack(push, 1)
class RedDotNodeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Key; // 0x10
    ::System::UInt32 RedDotID; // 0x18
    ::System::UInt32 UnlockID; // 0x1C
    ::RPG::GameCore::RedDotType Type; // 0x20
    ::System::Boolean HasInstanceKeys; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::Il2CppArray<::System::String*>* Children; // 0x28
    ::Il2CppArray<::System::UInt32>* ChildWeights; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA65C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REDDOTNODECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REDDOTNODECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RedDotNodeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA65960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RedDotNodeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REDDOTNODECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RedDotNodeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REDDOTNODECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RedDotNodeConfig) == 0x38, "RedDotNodeConfig size mismatch");
static_assert(offsetof(RedDotNodeConfig, Key) == 0x10, "RedDotNodeConfig.Key offset mismatch");
static_assert(offsetof(RedDotNodeConfig, RedDotID) == 0x18, "RedDotNodeConfig.RedDotID offset mismatch");
static_assert(offsetof(RedDotNodeConfig, UnlockID) == 0x1C, "RedDotNodeConfig.UnlockID offset mismatch");
static_assert(offsetof(RedDotNodeConfig, Type) == 0x20, "RedDotNodeConfig.Type offset mismatch");
static_assert(offsetof(RedDotNodeConfig, HasInstanceKeys) == 0x24, "RedDotNodeConfig.HasInstanceKeys offset mismatch");
static_assert(offsetof(RedDotNodeConfig, Children) == 0x28, "RedDotNodeConfig.Children offset mismatch");
static_assert(offsetof(RedDotNodeConfig, ChildWeights) == 0x30, "RedDotNodeConfig.ChildWeights offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
