#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_STARTAIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC75F80)
#define RPG_GAMECORE_STARTAIM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC75F30)
#define RPG_GAMECORE_STARTAIM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC75FB0)

namespace RPG::GameCore {
namespace offsets {
struct StartAim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23461u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AimerName = 0x20u;
    static constexpr ::std::size_t kField_TargetAttachPoint = 0x28u;
    static constexpr ::std::size_t kField_TargetOffset = 0x30u;
    static constexpr ::std::size_t kField_TransitTime = 0x3Cu;
    static constexpr ::std::size_t kField_VerticalAlpha = 0x40u;
    static constexpr ::std::size_t kField_HorizontalAlpha = 0x44u;
    static constexpr ::std::size_t kField_IsEffect = 0x48u;
    static constexpr ::std::size_t kField_TraceTarget = 0x49u;
    static constexpr ::std::size_t kField_EffectPath = 0x50u;
    static constexpr ::std::size_t kField_LimitTargetRange = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC75F80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC75F30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC75FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StartAim_TypeDefinitionIndex = 23461u;
#pragma pack(push, 1)
class StartAim : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* AimerName; // 0x20
    ::System::String* TargetAttachPoint; // 0x28
    ::RPG::MVector3 TargetOffset; // 0x30
    ::System::Single TransitTime; // 0x3C
    ::System::Single VerticalAlpha; // 0x40
    ::System::Single HorizontalAlpha; // 0x44
    ::System::Boolean IsEffect; // 0x48
    ::System::Boolean TraceTarget; // 0x49
    ::std::uint8_t _pad_0x4A[0x6];
    ::System::String* EffectPath; // 0x50
    ::RPG::MVector2 LimitTargetRange; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC75F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTAIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTAIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartAim**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC75F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartAim** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTAIM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartAim**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTAIM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartAim*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC75FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartAim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTAIM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartAim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTAIM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StartAim) == 0x60, "StartAim size mismatch");
static_assert(offsetof(StartAim, TargetType) == 0x18, "StartAim.TargetType offset mismatch");
static_assert(offsetof(StartAim, AimerName) == 0x20, "StartAim.AimerName offset mismatch");
static_assert(offsetof(StartAim, TargetAttachPoint) == 0x28, "StartAim.TargetAttachPoint offset mismatch");
static_assert(offsetof(StartAim, TargetOffset) == 0x30, "StartAim.TargetOffset offset mismatch");
static_assert(offsetof(StartAim, TransitTime) == 0x3C, "StartAim.TransitTime offset mismatch");
static_assert(offsetof(StartAim, VerticalAlpha) == 0x40, "StartAim.VerticalAlpha offset mismatch");
static_assert(offsetof(StartAim, HorizontalAlpha) == 0x44, "StartAim.HorizontalAlpha offset mismatch");
static_assert(offsetof(StartAim, IsEffect) == 0x48, "StartAim.IsEffect offset mismatch");
static_assert(offsetof(StartAim, TraceTarget) == 0x49, "StartAim.TraceTarget offset mismatch");
static_assert(offsetof(StartAim, EffectPath) == 0x50, "StartAim.EffectPath offset mismatch");
static_assert(offsetof(StartAim, LimitTargetRange) == 0x58, "StartAim.LimitTargetRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
