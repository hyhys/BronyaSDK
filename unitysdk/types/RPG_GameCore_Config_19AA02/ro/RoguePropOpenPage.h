#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RoguePropPageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ROGUEPROPOPENPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAE5850)
#define RPG_GAMECORE_ROGUEPROPOPENPAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAE5820)
#define RPG_GAMECORE_ROGUEPROPOPENPAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FAE5860)

namespace RPG::GameCore {
namespace offsets {
struct RoguePropOpenPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23341u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_OnUIEnter = 0x20u;
    static constexpr ::std::size_t kField_WaitForExit = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAE5850u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAE5820u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FAE5860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoguePropOpenPage_TypeDefinitionIndex = 23341u;
#pragma pack(push, 1)
class RoguePropOpenPage : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::RoguePropPageType Type; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUIEnter; // 0x20
    ::System::Boolean WaitForExit; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAE5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEPROPOPENPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEPROPOPENPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RoguePropOpenPage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAE5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RoguePropOpenPage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEPROPOPENPAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RoguePropOpenPage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEPROPOPENPAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RoguePropOpenPage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FAE5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RoguePropOpenPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEPROPOPENPAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RoguePropOpenPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEPROPOPENPAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoguePropOpenPage) == 0x30, "RoguePropOpenPage size mismatch");
static_assert(offsetof(RoguePropOpenPage, Type) == 0x18, "RoguePropOpenPage.Type offset mismatch");
static_assert(offsetof(RoguePropOpenPage, OnUIEnter) == 0x20, "RoguePropOpenPage.OnUIEnter offset mismatch");
static_assert(offsetof(RoguePropOpenPage, WaitForExit) == 0x28, "RoguePropOpenPage.WaitForExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
