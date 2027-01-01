#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PUMANMOVENOTIFYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4D320)
#define RPG_GAMECORE_PUMANMOVENOTIFYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA4D1A0)

namespace RPG::GameCore {
namespace offsets {
struct PuManMoveNotifyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17746u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartPoint = 0x10u;
    static constexpr ::std::size_t kField_MidPoint = 0x18u;
    static constexpr ::std::size_t kField_MoveBeat = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4D320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA4D1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PuManMoveNotifyConfig_TypeDefinitionIndex = 17746u;
#pragma pack(push, 1)
class PuManMoveNotifyConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* StartPoint; // 0x10
    ::System::String* MidPoint; // 0x18
    ::System::Single MoveBeat; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PUMANMOVENOTIFYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PUMANMOVENOTIFYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PuManMoveNotifyConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA4D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PuManMoveNotifyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PUMANMOVENOTIFYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PuManMoveNotifyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PUMANMOVENOTIFYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PuManMoveNotifyConfig) == 0x28, "PuManMoveNotifyConfig size mismatch");
static_assert(offsetof(PuManMoveNotifyConfig, StartPoint) == 0x10, "PuManMoveNotifyConfig.StartPoint offset mismatch");
static_assert(offsetof(PuManMoveNotifyConfig, MidPoint) == 0x18, "PuManMoveNotifyConfig.MidPoint offset mismatch");
static_assert(offsetof(PuManMoveNotifyConfig, MoveBeat) == 0x20, "PuManMoveNotifyConfig.MoveBeat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
