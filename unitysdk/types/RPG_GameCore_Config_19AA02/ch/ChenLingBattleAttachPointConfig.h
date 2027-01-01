#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHENLINGBATTLEATTACHPOINTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F641DA0)
#define RPG_GAMECORE_CHENLINGBATTLEATTACHPOINTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F641C20)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAttachPointConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16241u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttachPointName = 0x10u;
    static constexpr ::std::size_t kField_Offset = 0x18u;
    static constexpr ::std::size_t kField_Rotation = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F641DA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F641C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAttachPointConfig_TypeDefinitionIndex = 16241u;
#pragma pack(push, 1)
class ChenLingBattleAttachPointConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* AttachPointName; // 0x10
    ::RPG::MVector3 Offset; // 0x18
    ::RPG::MVector3 Rotation; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F641DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEATTACHPOINTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEATTACHPOINTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAttachPointConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F641C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAttachPointConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEATTACHPOINTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAttachPointConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEATTACHPOINTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAttachPointConfig) == 0x30, "ChenLingBattleAttachPointConfig size mismatch");
static_assert(offsetof(ChenLingBattleAttachPointConfig, AttachPointName) == 0x10, "ChenLingBattleAttachPointConfig.AttachPointName offset mismatch");
static_assert(offsetof(ChenLingBattleAttachPointConfig, Offset) == 0x18, "ChenLingBattleAttachPointConfig.Offset offset mismatch");
static_assert(offsetof(ChenLingBattleAttachPointConfig, Rotation) == 0x24, "ChenLingBattleAttachPointConfig.Rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
