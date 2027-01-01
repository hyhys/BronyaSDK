#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fr/FreeStyleTriggerSimpleNodeInfo.h"

#define RPG_GAMECORE_FREESTYLETRIGGERNODEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F795150)
#define RPG_GAMECORE_FREESTYLETRIGGERNODEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F795100)
#define RPG_GAMECORE_FREESTYLETRIGGERNODEINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F795180)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleTriggerNodeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17724u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterID = 0x20u;
    static constexpr ::std::size_t kField_MotionID = 0x28u;
    static constexpr ::std::size_t kField_MinLoopTime = 0x2Cu;
    static constexpr ::std::size_t kField_MaxLoopTime = 0x30u;
    static constexpr ::std::size_t kField_JumpNodeNameOnLoopMotion = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F795150u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F795100u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F795180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleTriggerNodeInfo_TypeDefinitionIndex = 17724u;
#pragma pack(push, 1)
class FreeStyleTriggerNodeInfo : public ::RPG::GameCore::FreeStyleTriggerSimpleNodeInfo {
public:
    ::System::String* CharacterID; // 0x20
    ::System::UInt32 MotionID; // 0x28
    ::System::Single MinLoopTime; // 0x2C
    ::System::Single MaxLoopTime; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* JumpNodeNameOnLoopMotion; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F795150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLETRIGGERNODEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLETRIGGERNODEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleTriggerNodeInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F795100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleTriggerNodeInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLETRIGGERNODEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleTriggerNodeInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLETRIGGERNODEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleTriggerNodeInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F795180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleTriggerNodeInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLETRIGGERNODEINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleTriggerNodeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLETRIGGERNODEINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleTriggerNodeInfo) == 0x40, "FreeStyleTriggerNodeInfo size mismatch");
static_assert(offsetof(FreeStyleTriggerNodeInfo, CharacterID) == 0x20, "FreeStyleTriggerNodeInfo.CharacterID offset mismatch");
static_assert(offsetof(FreeStyleTriggerNodeInfo, MotionID) == 0x28, "FreeStyleTriggerNodeInfo.MotionID offset mismatch");
static_assert(offsetof(FreeStyleTriggerNodeInfo, MinLoopTime) == 0x2C, "FreeStyleTriggerNodeInfo.MinLoopTime offset mismatch");
static_assert(offsetof(FreeStyleTriggerNodeInfo, MaxLoopTime) == 0x30, "FreeStyleTriggerNodeInfo.MaxLoopTime offset mismatch");
static_assert(offsetof(FreeStyleTriggerNodeInfo, JumpNodeNameOnLoopMotion) == 0x38, "FreeStyleTriggerNodeInfo.JumpNodeNameOnLoopMotion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
