#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

#define RPG_GAMECORE_RTBATTLESTAGECELLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB088D0)
#define RPG_GAMECORE_RTBATTLESTAGECELLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB08720)

namespace RPG::GameCore {
namespace offsets {
struct RtBattleStageCellConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18837u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Pos = 0x10u;
    static constexpr ::std::size_t kField_Tags = 0x18u;
    static constexpr ::std::size_t kField_Order = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB088D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB08720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtBattleStageCellConfig_TypeDefinitionIndex = 18837u;
#pragma pack(push, 1)
class RtBattleStageCellConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::IVec2 Pos; // 0x10
    ::Il2CppArray<::System::String*>* Tags; // 0x18
    ::System::Int32 Order; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB088D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLESTAGECELLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLESTAGECELLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleStageCellConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB08720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtBattleStageCellConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLESTAGECELLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleStageCellConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLESTAGECELLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtBattleStageCellConfig) == 0x28, "RtBattleStageCellConfig size mismatch");
static_assert(offsetof(RtBattleStageCellConfig, Pos) == 0x10, "RtBattleStageCellConfig.Pos offset mismatch");
static_assert(offsetof(RtBattleStageCellConfig, Tags) == 0x18, "RtBattleStageCellConfig.Tags offset mismatch");
static_assert(offsetof(RtBattleStageCellConfig, Order) == 0x20, "RtBattleStageCellConfig.Order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
