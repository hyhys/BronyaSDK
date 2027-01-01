#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HIPPLENINTERACTWORKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8580D0)
#define RPG_GAMECORE_HIPPLENINTERACTWORKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85B2F0)
#define RPG_GAMECORE_HIPPLENINTERACTWORKCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F85B450)

namespace RPG::GameCore {
namespace offsets {
struct HipplenInteractWorkConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17566u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RequireTime = 0x10u;
    static constexpr ::std::size_t kField_AIConfigPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8580D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85B2F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F85B450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenInteractWorkConfig_TypeDefinitionIndex = 17566u;
#pragma pack(push, 1)
class HipplenInteractWorkConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 RequireTime; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* AIConfigPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8580D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINTERACTWORKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINTERACTWORKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenInteractWorkConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenInteractWorkConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINTERACTWORKCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenInteractWorkConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINTERACTWORKCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenInteractWorkConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F85B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenInteractWorkConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINTERACTWORKCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenInteractWorkConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINTERACTWORKCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenInteractWorkConfig) == 0x20, "HipplenInteractWorkConfig size mismatch");
static_assert(offsetof(HipplenInteractWorkConfig, RequireTime) == 0x10, "HipplenInteractWorkConfig.RequireTime offset mismatch");
static_assert(offsetof(HipplenInteractWorkConfig, AIConfigPath) == 0x18, "HipplenInteractWorkConfig.AIConfigPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
