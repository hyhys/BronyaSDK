#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CREATESHAREDSUMMONUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B7B30)
#define RPG_GAMECORE_CREATESHAREDSUMMONUNIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B7AF0)
#define RPG_GAMECORE_CREATESHAREDSUMMONUNIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B7CE0)

namespace RPG::GameCore {
namespace offsets {
struct CreateSharedSummonUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22152u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Summoner = 0x18u;
    static constexpr ::std::size_t kField_SummonUnitID = 0x20u;
    static constexpr ::std::size_t kField_UniqueName = 0x28u;
    static constexpr ::std::size_t kField_AttachTarget = 0x30u;
    static constexpr ::std::size_t kField_PosTarget = 0x38u;
    static constexpr ::std::size_t kField_Distance = 0x40u;
    static constexpr ::std::size_t kField_OffsetX = 0x48u;
    static constexpr ::std::size_t kField_OffsetY = 0x50u;
    static constexpr ::std::size_t kField_YawAngle = 0x58u;
    static constexpr ::std::size_t kField_PosAdaption = 0x60u;
    static constexpr ::std::size_t kField_OnCreate = 0x68u;
    static constexpr ::std::size_t kField_OnDestroy = 0x70u;
    static constexpr ::std::size_t kField_OnBeginUse = 0x78u;
    static constexpr ::std::size_t kField_OnEndUse = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B7B30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B7AF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B7CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateSharedSummonUnit_TypeDefinitionIndex = 22152u;
#pragma pack(push, 1)
class CreateSharedSummonUnit : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Summoner; // 0x18
    ::RPG::GameCore::DynamicFloat* SummonUnitID; // 0x20
    ::RPG::GameCore::DynamicString* UniqueName; // 0x28
    ::RPG::GameCore::TargetEvaluator* AttachTarget; // 0x30
    ::RPG::GameCore::TargetEvaluator* PosTarget; // 0x38
    ::RPG::GameCore::DynamicFloat* Distance; // 0x40
    ::RPG::GameCore::DynamicFloat* OffsetX; // 0x48
    ::RPG::GameCore::DynamicFloat* OffsetY; // 0x50
    ::RPG::GameCore::DynamicFloat* YawAngle; // 0x58
    ::RPG::GameCore::EntityPosAdaptionConfig* PosAdaption; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCreate; // 0x68
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnDestroy; // 0x70
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeginUse; // 0x78
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEndUse; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATESHAREDSUMMONUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATESHAREDSUMMONUNIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateSharedSummonUnit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateSharedSummonUnit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATESHAREDSUMMONUNIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateSharedSummonUnit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATESHAREDSUMMONUNIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateSharedSummonUnit*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateSharedSummonUnit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATESHAREDSUMMONUNIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateSharedSummonUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATESHAREDSUMMONUNIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateSharedSummonUnit) == 0x88, "CreateSharedSummonUnit size mismatch");
static_assert(offsetof(CreateSharedSummonUnit, Summoner) == 0x18, "CreateSharedSummonUnit.Summoner offset mismatch");
static_assert(offsetof(CreateSharedSummonUnit, SummonUnitID) == 0x20, "CreateSharedSummonUnit.SummonUnitID offset mismatch");
static_assert(offsetof(CreateSharedSummonUnit, UniqueName) == 0x28, "CreateSharedSummonUnit.UniqueName offset mismatch");
static_assert(offsetof(CreateSharedSummonUnit, AttachTarget) == 0x30, "CreateSharedSummonUnit.AttachTarget offset mismatch");
static_assert(offsetof(CreateSharedSummonUnit, PosTarget) == 0x38, "CreateSharedSummonUnit.PosTarget offset mismatch");
static_assert(offsetof(CreateSharedSummonUnit, Distance) == 0x40, "CreateSharedSummonUnit.Distance offset mismatch");
static_assert(offsetof(CreateSharedSummonUnit, OffsetX) == 0x48, "CreateSharedSummonUnit.OffsetX offset mismatch");
static_assert(offsetof(CreateSharedSummonUnit, OffsetY) == 0x50, "CreateSharedSummonUnit.OffsetY offset mismatch");
static_assert(offsetof(CreateSharedSummonUnit, YawAngle) == 0x58, "CreateSharedSummonUnit.YawAngle offset mismatch");
static_assert(offsetof(CreateSharedSummonUnit, PosAdaption) == 0x60, "CreateSharedSummonUnit.PosAdaption offset mismatch");
static_assert(offsetof(CreateSharedSummonUnit, OnCreate) == 0x68, "CreateSharedSummonUnit.OnCreate offset mismatch");
static_assert(offsetof(CreateSharedSummonUnit, OnDestroy) == 0x70, "CreateSharedSummonUnit.OnDestroy offset mismatch");
static_assert(offsetof(CreateSharedSummonUnit, OnBeginUse) == 0x78, "CreateSharedSummonUnit.OnBeginUse offset mismatch");
static_assert(offsetof(CreateSharedSummonUnit, OnEndUse) == 0x80, "CreateSharedSummonUnit.OnEndUse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
