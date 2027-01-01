#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/na/NavigateTargetMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVAINAVIGATETO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F437EE0)
#define RPG_GAMECORE_ADVAINAVIGATETO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F437EA0)
#define RPG_GAMECORE_ADVAINAVIGATETO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F437EF0)

namespace RPG::GameCore {
namespace offsets {
struct AdvAINavigateTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20984u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Mode = 0x20u;
    static constexpr ::std::size_t kField_MotionFlag = 0x24u;
    static constexpr ::std::size_t kField_NavigateTarget = 0x28u;
    static constexpr ::std::size_t kField_NavigatePosition = 0x30u;
    static constexpr ::std::size_t kField_LevelAreaKey = 0x40u;
    static constexpr ::std::size_t kField_WaitFinish = 0x48u;
    static constexpr ::std::size_t kField_TurnInPlaceInStart = 0x49u;
    static constexpr ::std::size_t kField_TurnInPlaceInEnd = 0x4Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F437EE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F437EA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F437EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvAINavigateTo_TypeDefinitionIndex = 20984u;
#pragma pack(push, 1)
class AdvAINavigateTo : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::NavigateTargetMode Mode; // 0x20
    ::RPG::GameCore::CharacterMotionFlag MotionFlag; // 0x24
    ::RPG::GameCore::TargetEvaluator* NavigateTarget; // 0x28
    ::RPG::MVector3 NavigatePosition; // 0x30
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::DynamicString* LevelAreaKey; // 0x40
    ::System::Boolean WaitFinish; // 0x48
    ::System::Boolean TurnInPlaceInStart; // 0x49
    ::System::Boolean TurnInPlaceInEnd; // 0x4A
    ::std::uint8_t _tail_pad_0x4B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F437EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVAINAVIGATETO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVAINAVIGATETO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvAINavigateTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F437EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvAINavigateTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVAINAVIGATETO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvAINavigateTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVAINAVIGATETO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvAINavigateTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F437EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvAINavigateTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVAINAVIGATETO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvAINavigateTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVAINAVIGATETO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvAINavigateTo) == 0x50, "AdvAINavigateTo size mismatch");
static_assert(offsetof(AdvAINavigateTo, TargetType) == 0x18, "AdvAINavigateTo.TargetType offset mismatch");
static_assert(offsetof(AdvAINavigateTo, Mode) == 0x20, "AdvAINavigateTo.Mode offset mismatch");
static_assert(offsetof(AdvAINavigateTo, MotionFlag) == 0x24, "AdvAINavigateTo.MotionFlag offset mismatch");
static_assert(offsetof(AdvAINavigateTo, NavigateTarget) == 0x28, "AdvAINavigateTo.NavigateTarget offset mismatch");
static_assert(offsetof(AdvAINavigateTo, NavigatePosition) == 0x30, "AdvAINavigateTo.NavigatePosition offset mismatch");
static_assert(offsetof(AdvAINavigateTo, LevelAreaKey) == 0x40, "AdvAINavigateTo.LevelAreaKey offset mismatch");
static_assert(offsetof(AdvAINavigateTo, WaitFinish) == 0x48, "AdvAINavigateTo.WaitFinish offset mismatch");
static_assert(offsetof(AdvAINavigateTo, TurnInPlaceInStart) == 0x49, "AdvAINavigateTo.TurnInPlaceInStart offset mismatch");
static_assert(offsetof(AdvAINavigateTo, TurnInPlaceInEnd) == 0x4A, "AdvAINavigateTo.TurnInPlaceInEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
