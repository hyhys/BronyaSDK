#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CREATEPLAYERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B6850)
#define RPG_GAMECORE_CREATEPLAYERCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6B6710)

namespace RPG::GameCore {
namespace offsets {
struct CreatePlayerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25517u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnviroProfile = 0x10u;
    static constexpr ::std::size_t kField_OverrallDOF = 0x18u;
    static constexpr ::std::size_t kField_FeaturedDOF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B6850u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6B6710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreatePlayerConfig_TypeDefinitionIndex = 25517u;
#pragma pack(push, 1)
class CreatePlayerConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EnviroProfile; // 0x10
    ::RPG::GameCore::DOFConfig* OverrallDOF; // 0x18
    ::RPG::GameCore::DOFConfig* FeaturedDOF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEPLAYERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEPLAYERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreatePlayerConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6B6710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreatePlayerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEPLAYERCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreatePlayerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEPLAYERCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreatePlayerConfig) == 0x28, "CreatePlayerConfig size mismatch");
static_assert(offsetof(CreatePlayerConfig, EnviroProfile) == 0x10, "CreatePlayerConfig.EnviroProfile offset mismatch");
static_assert(offsetof(CreatePlayerConfig, OverrallDOF) == 0x18, "CreatePlayerConfig.OverrallDOF offset mismatch");
static_assert(offsetof(CreatePlayerConfig, FeaturedDOF) == 0x20, "CreatePlayerConfig.FeaturedDOF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
