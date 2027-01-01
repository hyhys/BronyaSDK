#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/is/IsometricNotifyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVISOMETRICNOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F45D0F0)
#define RPG_GAMECORE_ADVISOMETRICNOTIFY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F45D090)
#define RPG_GAMECORE_ADVISOMETRICNOTIFY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F45D130)

namespace RPG::GameCore {
namespace offsets {
struct AdvIsometricNotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23263u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NotifyType = 0x18u;
    static constexpr ::std::size_t kField_InteractProp = 0x20u;
    static constexpr ::std::size_t kField_Platform = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F45D0F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F45D090u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F45D130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvIsometricNotify_TypeDefinitionIndex = 23263u;
#pragma pack(push, 1)
class AdvIsometricNotify : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::IsometricNotifyType NotifyType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::TargetEvaluator* InteractProp; // 0x20
    ::RPG::GameCore::TargetEvaluator* Platform; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F45D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVISOMETRICNOTIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVISOMETRICNOTIFY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvIsometricNotify**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F45D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvIsometricNotify** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVISOMETRICNOTIFY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvIsometricNotify**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVISOMETRICNOTIFY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvIsometricNotify*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F45D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvIsometricNotify* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVISOMETRICNOTIFY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvIsometricNotify*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVISOMETRICNOTIFY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvIsometricNotify) == 0x30, "AdvIsometricNotify size mismatch");
static_assert(offsetof(AdvIsometricNotify, NotifyType) == 0x18, "AdvIsometricNotify.NotifyType offset mismatch");
static_assert(offsetof(AdvIsometricNotify, InteractProp) == 0x20, "AdvIsometricNotify.InteractProp offset mismatch");
static_assert(offsetof(AdvIsometricNotify, Platform) == 0x28, "AdvIsometricNotify.Platform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
