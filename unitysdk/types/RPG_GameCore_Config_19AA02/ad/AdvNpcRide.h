#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVNPCRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F464010)
#define RPG_GAMECORE_ADVNPCRIDE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F463FB0)
#define RPG_GAMECORE_ADVNPCRIDE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F464050)

namespace RPG::GameCore {
namespace offsets {
struct AdvNpcRide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22019u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceType = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_SourceAttachPoint = 0x28u;
    static constexpr ::std::size_t kField_AttachPoint = 0x30u;
    static constexpr ::std::size_t kField_OffsetPosition = 0x38u;
    static constexpr ::std::size_t kField_OffsetRotation = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F464010u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F463FB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F464050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNpcRide_TypeDefinitionIndex = 22019u;
#pragma pack(push, 1)
class AdvNpcRide : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* SourceType; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::DynamicString* SourceAttachPoint; // 0x28
    ::RPG::GameCore::DynamicString* AttachPoint; // 0x30
    ::RPG::MVector3 OffsetPosition; // 0x38
    ::RPG::MVector3 OffsetRotation; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F464010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcRide**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F463FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcRide** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCRIDE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcRide**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCRIDE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcRide*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F464050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcRide* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCRIDE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcRide*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCRIDE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNpcRide) == 0x50, "AdvNpcRide size mismatch");
static_assert(offsetof(AdvNpcRide, SourceType) == 0x18, "AdvNpcRide.SourceType offset mismatch");
static_assert(offsetof(AdvNpcRide, TargetType) == 0x20, "AdvNpcRide.TargetType offset mismatch");
static_assert(offsetof(AdvNpcRide, SourceAttachPoint) == 0x28, "AdvNpcRide.SourceAttachPoint offset mismatch");
static_assert(offsetof(AdvNpcRide, AttachPoint) == 0x30, "AdvNpcRide.AttachPoint offset mismatch");
static_assert(offsetof(AdvNpcRide, OffsetPosition) == 0x38, "AdvNpcRide.OffsetPosition offset mismatch");
static_assert(offsetof(AdvNpcRide, OffsetRotation) == 0x44, "AdvNpcRide.OffsetRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
