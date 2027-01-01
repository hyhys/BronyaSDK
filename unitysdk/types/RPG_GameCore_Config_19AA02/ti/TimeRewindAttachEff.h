#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TIMEREWINDATTACHEFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCDFF00)
#define RPG_GAMECORE_TIMEREWINDATTACHEFF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCDFCA0)

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindAttachEff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17388u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffPath = 0x10u;
    static constexpr ::std::size_t kField_AttachPoint = 0x18u;
    static constexpr ::std::size_t kField_Scale = 0x20u;
    static constexpr ::std::size_t kField_SyncPropState = 0x2Cu;
    static constexpr ::std::size_t kField_PositionOffset = 0x30u;
    static constexpr ::std::size_t kField_Delay = 0x3Cu;
    static constexpr ::std::size_t kField_DynamicSpreadConfig = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCDFF00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCDFCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindAttachEff_TypeDefinitionIndex = 17388u;
#pragma pack(push, 1)
class TimeRewindAttachEff : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EffPath; // 0x10
    ::System::String* AttachPoint; // 0x18
    ::RPG::MVector3 Scale; // 0x20
    ::System::Boolean SyncPropState; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::MVector3 PositionOffset; // 0x30
    ::System::Single Delay; // 0x3C
    ::RPG::GameCore::TimeRewindSpreadEffConfig* DynamicSpreadConfig; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCDFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDATTACHEFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDATTACHEFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindAttachEff**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCDFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRewindAttachEff** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDATTACHEFF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindAttachEff**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDATTACHEFF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindAttachEff) == 0x48, "TimeRewindAttachEff size mismatch");
static_assert(offsetof(TimeRewindAttachEff, EffPath) == 0x10, "TimeRewindAttachEff.EffPath offset mismatch");
static_assert(offsetof(TimeRewindAttachEff, AttachPoint) == 0x18, "TimeRewindAttachEff.AttachPoint offset mismatch");
static_assert(offsetof(TimeRewindAttachEff, Scale) == 0x20, "TimeRewindAttachEff.Scale offset mismatch");
static_assert(offsetof(TimeRewindAttachEff, SyncPropState) == 0x2C, "TimeRewindAttachEff.SyncPropState offset mismatch");
static_assert(offsetof(TimeRewindAttachEff, PositionOffset) == 0x30, "TimeRewindAttachEff.PositionOffset offset mismatch");
static_assert(offsetof(TimeRewindAttachEff, Delay) == 0x3C, "TimeRewindAttachEff.Delay offset mismatch");
static_assert(offsetof(TimeRewindAttachEff, DynamicSpreadConfig) == 0x40, "TimeRewindAttachEff.DynamicSpreadConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
