#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SETTARGETDIRMOVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7EC10)
#define RPG_GAMECORE_SETTARGETDIRMOVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7EB50)
#define RPG_GAMECORE_SETTARGETDIRMOVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7ECB0)

namespace RPG::GameCore {
namespace offsets {
struct SetTargetDirMove_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21153u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_StartPosTarget = 0x20u;
    static constexpr ::std::size_t kField_EndPosTarget = 0x28u;
    static constexpr ::std::size_t kField_StartOffset = 0x30u;
    static constexpr ::std::size_t kField_Speed = 0x40u;
    static constexpr ::std::size_t kField_Duration = 0x48u;
    static constexpr ::std::size_t kField_PosAdaption = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7EC10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7EB50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7ECB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTargetDirMove_TypeDefinitionIndex = 21153u;
#pragma pack(push, 1)
class SetTargetDirMove : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* StartPosTarget; // 0x20
    ::RPG::GameCore::TargetEvaluator* EndPosTarget; // 0x28
    ::RPG::MVector3 StartOffset; // 0x30
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::DynamicFloat* Speed; // 0x40
    ::RPG::GameCore::DynamicFloat* Duration; // 0x48
    ::RPG::GameCore::EntityPosAdaptionConfig* PosAdaption; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETDIRMOVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETDIRMOVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetDirMove**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTargetDirMove** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETDIRMOVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetDirMove**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETDIRMOVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetDirMove*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTargetDirMove* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETDIRMOVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetDirMove*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETDIRMOVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTargetDirMove) == 0x58, "SetTargetDirMove size mismatch");
static_assert(offsetof(SetTargetDirMove, TargetType) == 0x18, "SetTargetDirMove.TargetType offset mismatch");
static_assert(offsetof(SetTargetDirMove, StartPosTarget) == 0x20, "SetTargetDirMove.StartPosTarget offset mismatch");
static_assert(offsetof(SetTargetDirMove, EndPosTarget) == 0x28, "SetTargetDirMove.EndPosTarget offset mismatch");
static_assert(offsetof(SetTargetDirMove, StartOffset) == 0x30, "SetTargetDirMove.StartOffset offset mismatch");
static_assert(offsetof(SetTargetDirMove, Speed) == 0x40, "SetTargetDirMove.Speed offset mismatch");
static_assert(offsetof(SetTargetDirMove, Duration) == 0x48, "SetTargetDirMove.Duration offset mismatch");
static_assert(offsetof(SetTargetDirMove, PosAdaption) == 0x50, "SetTargetDirMove.PosAdaption offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
