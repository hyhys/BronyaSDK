#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ACTIVITYELATIONSHOWCUTIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FD8A0)
#define RPG_GAMECORE_ACTIVITYELATIONSHOWCUTIN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3FD870)
#define RPG_GAMECORE_ACTIVITYELATIONSHOWCUTIN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3FD8B0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityElationShowCutIn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24307u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsSpecialCutin = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x1Cu;
    static constexpr ::std::size_t kField_AvatarID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FD8A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3FD870u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3FD8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityElationShowCutIn_TypeDefinitionIndex = 24307u;
#pragma pack(push, 1)
class ActivityElationShowCutIn : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsSpecialCutin; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single Duration; // 0x1C
    ::System::UInt32 AvatarID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYELATIONSHOWCUTIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYELATIONSHOWCUTIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityElationShowCutIn**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3FD870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityElationShowCutIn** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYELATIONSHOWCUTIN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityElationShowCutIn**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYELATIONSHOWCUTIN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityElationShowCutIn*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3FD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityElationShowCutIn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYELATIONSHOWCUTIN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityElationShowCutIn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYELATIONSHOWCUTIN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityElationShowCutIn) == 0x28, "ActivityElationShowCutIn size mismatch");
static_assert(offsetof(ActivityElationShowCutIn, IsSpecialCutin) == 0x18, "ActivityElationShowCutIn.IsSpecialCutin offset mismatch");
static_assert(offsetof(ActivityElationShowCutIn, Duration) == 0x1C, "ActivityElationShowCutIn.Duration offset mismatch");
static_assert(offsetof(ActivityElationShowCutIn, AvatarID) == 0x20, "ActivityElationShowCutIn.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
