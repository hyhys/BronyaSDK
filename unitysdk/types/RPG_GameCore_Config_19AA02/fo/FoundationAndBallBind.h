#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FOUNDATIONANDBALLBIND_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78C0A0)
#define RPG_GAMECORE_FOUNDATIONANDBALLBIND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78BE00)

namespace RPG::GameCore {
namespace offsets {
struct FoundationAndBallBind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18363u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BallInstanceID = 0x10u;
    static constexpr ::std::size_t kField_PropStateConfigs = 0x18u;
    static constexpr ::std::size_t kField_OverrideBallOffset = 0x20u;
    static constexpr ::std::size_t kField_BallPositionOffset = 0x24u;
    static constexpr ::std::size_t kField_OverrideFoundationAnim = 0x30u;
    static constexpr ::std::size_t kField_FoundationBrokenAnim = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78C0A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78BE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FoundationAndBallBind_TypeDefinitionIndex = 18363u;
#pragma pack(push, 1)
class FoundationAndBallBind : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 BallInstanceID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::FoundationPropStateConfig*>* PropStateConfigs; // 0x18
    ::System::Boolean OverrideBallOffset; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::MVector3 BallPositionOffset; // 0x24
    ::System::Boolean OverrideFoundationAnim; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* FoundationBrokenAnim; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOUNDATIONANDBALLBIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOUNDATIONANDBALLBIND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FoundationAndBallBind**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FoundationAndBallBind** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOUNDATIONANDBALLBIND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FoundationAndBallBind**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOUNDATIONANDBALLBIND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FoundationAndBallBind) == 0x40, "FoundationAndBallBind size mismatch");
static_assert(offsetof(FoundationAndBallBind, BallInstanceID) == 0x10, "FoundationAndBallBind.BallInstanceID offset mismatch");
static_assert(offsetof(FoundationAndBallBind, PropStateConfigs) == 0x18, "FoundationAndBallBind.PropStateConfigs offset mismatch");
static_assert(offsetof(FoundationAndBallBind, OverrideBallOffset) == 0x20, "FoundationAndBallBind.OverrideBallOffset offset mismatch");
static_assert(offsetof(FoundationAndBallBind, BallPositionOffset) == 0x24, "FoundationAndBallBind.BallPositionOffset offset mismatch");
static_assert(offsetof(FoundationAndBallBind, OverrideFoundationAnim) == 0x30, "FoundationAndBallBind.OverrideFoundationAnim offset mismatch");
static_assert(offsetof(FoundationAndBallBind, FoundationBrokenAnim) == 0x38, "FoundationAndBallBind.FoundationBrokenAnim offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
