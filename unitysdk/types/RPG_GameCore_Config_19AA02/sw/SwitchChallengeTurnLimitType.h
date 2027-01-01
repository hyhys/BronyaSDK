#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHCHALLENGETURNLIMITTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC99DF0)
#define RPG_GAMECORE_SWITCHCHALLENGETURNLIMITTYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC99DC0)
#define RPG_GAMECORE_SWITCHCHALLENGETURNLIMITTYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC99E00)

namespace RPG::GameCore {
namespace offsets {
struct SwitchChallengeTurnLimitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24547u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NoneTaskList = 0x18u;
    static constexpr ::std::size_t kField_LoseTaskList = 0x20u;
    static constexpr ::std::size_t kField_WinTaskList = 0x28u;
    static constexpr ::std::size_t kField_CustomTaskList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC99DF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC99DC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC99E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchChallengeTurnLimitType_TypeDefinitionIndex = 24547u;
#pragma pack(push, 1)
class SwitchChallengeTurnLimitType : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* NoneTaskList; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* LoseTaskList; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* WinTaskList; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* CustomTaskList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC99DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCHALLENGETURNLIMITTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCHALLENGETURNLIMITTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchChallengeTurnLimitType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC99DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchChallengeTurnLimitType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCHALLENGETURNLIMITTYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchChallengeTurnLimitType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCHALLENGETURNLIMITTYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchChallengeTurnLimitType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC99E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchChallengeTurnLimitType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCHALLENGETURNLIMITTYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchChallengeTurnLimitType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCHALLENGETURNLIMITTYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchChallengeTurnLimitType) == 0x38, "SwitchChallengeTurnLimitType size mismatch");
static_assert(offsetof(SwitchChallengeTurnLimitType, NoneTaskList) == 0x18, "SwitchChallengeTurnLimitType.NoneTaskList offset mismatch");
static_assert(offsetof(SwitchChallengeTurnLimitType, LoseTaskList) == 0x20, "SwitchChallengeTurnLimitType.LoseTaskList offset mismatch");
static_assert(offsetof(SwitchChallengeTurnLimitType, WinTaskList) == 0x28, "SwitchChallengeTurnLimitType.WinTaskList offset mismatch");
static_assert(offsetof(SwitchChallengeTurnLimitType, CustomTaskList) == 0x30, "SwitchChallengeTurnLimitType.CustomTaskList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
