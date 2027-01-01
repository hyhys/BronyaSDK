#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FREESTYLETRIGGERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7950F0)
#define RPG_GAMECORE_FREESTYLETRIGGERINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F794EE0)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleTriggerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17721u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterID = 0x10u;
    static constexpr ::std::size_t kField_MotionID = 0x18u;
    static constexpr ::std::size_t kField_MinLoopTime = 0x1Cu;
    static constexpr ::std::size_t kField_MaxLoopTime = 0x20u;
    static constexpr ::std::size_t kField_Weight = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7950F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F794EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleTriggerInfo_TypeDefinitionIndex = 17721u;
#pragma pack(push, 1)
class FreeStyleTriggerInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* CharacterID; // 0x10
    ::System::UInt32 MotionID; // 0x18
    ::System::Single MinLoopTime; // 0x1C
    ::System::Single MaxLoopTime; // 0x20
    ::System::Single Weight; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7950F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLETRIGGERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLETRIGGERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleTriggerInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F794EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleTriggerInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLETRIGGERINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleTriggerInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLETRIGGERINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleTriggerInfo) == 0x28, "FreeStyleTriggerInfo size mismatch");
static_assert(offsetof(FreeStyleTriggerInfo, CharacterID) == 0x10, "FreeStyleTriggerInfo.CharacterID offset mismatch");
static_assert(offsetof(FreeStyleTriggerInfo, MotionID) == 0x18, "FreeStyleTriggerInfo.MotionID offset mismatch");
static_assert(offsetof(FreeStyleTriggerInfo, MinLoopTime) == 0x1C, "FreeStyleTriggerInfo.MinLoopTime offset mismatch");
static_assert(offsetof(FreeStyleTriggerInfo, MaxLoopTime) == 0x20, "FreeStyleTriggerInfo.MaxLoopTime offset mismatch");
static_assert(offsetof(FreeStyleTriggerInfo, Weight) == 0x24, "FreeStyleTriggerInfo.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
