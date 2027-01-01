#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CREATESUMMONUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B8270)
#define RPG_GAMECORE_CREATESUMMONUNIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B8230)
#define RPG_GAMECORE_CREATESUMMONUNIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B8430)

namespace RPG::GameCore {
namespace offsets {
struct CreateSummonUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21341u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Summoner = 0x18u;
    static constexpr ::std::size_t kField_SummonUnitID = 0x20u;
    static constexpr ::std::size_t kField_SummonUnitIDKey = 0x28u;
    static constexpr ::std::size_t kField_UniqueName = 0x30u;
    static constexpr ::std::size_t kField_UniqueNameKey = 0x38u;
    static constexpr ::std::size_t kField_AttachTarget = 0x40u;
    static constexpr ::std::size_t kField_PosTarget = 0x48u;
    static constexpr ::std::size_t kField_Distance = 0x50u;
    static constexpr ::std::size_t kField_OffsetX = 0x58u;
    static constexpr ::std::size_t kField_OffsetY = 0x60u;
    static constexpr ::std::size_t kField_YawAngle = 0x68u;
    static constexpr ::std::size_t kField_Duration = 0x70u;
    static constexpr ::std::size_t kField_PosAdaption = 0x78u;
    static constexpr ::std::size_t kField_ForbidSkillMsg = 0x80u;
    static constexpr ::std::size_t kField_OnCreate = 0x88u;
    static constexpr ::std::size_t kField_DynamicValues = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B8270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B8230u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B8430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateSummonUnit_TypeDefinitionIndex = 21341u;
#pragma pack(push, 1)
class CreateSummonUnit : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Summoner; // 0x18
    ::System::UInt32 SummonUnitID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* SummonUnitIDKey; // 0x28
    ::System::String* UniqueName; // 0x30
    ::System::String* UniqueNameKey; // 0x38
    ::RPG::GameCore::TargetEvaluator* AttachTarget; // 0x40
    ::RPG::GameCore::TargetEvaluator* PosTarget; // 0x48
    ::RPG::GameCore::DynamicFloat* Distance; // 0x50
    ::RPG::GameCore::DynamicFloat* OffsetX; // 0x58
    ::RPG::GameCore::DynamicFloat* OffsetY; // 0x60
    ::RPG::GameCore::DynamicFloat* YawAngle; // 0x68
    ::RPG::GameCore::DynamicFloat* Duration; // 0x70
    ::RPG::GameCore::EntityPosAdaptionConfig* PosAdaption; // 0x78
    ::System::Boolean ForbidSkillMsg; // 0x80
    ::std::uint8_t _pad_0x81[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCreate; // 0x88
    ::ENEIHJJPNPI* DynamicValues; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATESUMMONUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATESUMMONUNIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateSummonUnit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B8230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateSummonUnit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATESUMMONUNIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateSummonUnit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATESUMMONUNIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateSummonUnit*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B8430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateSummonUnit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATESUMMONUNIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateSummonUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATESUMMONUNIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateSummonUnit) == 0x98, "CreateSummonUnit size mismatch");
static_assert(offsetof(CreateSummonUnit, Summoner) == 0x18, "CreateSummonUnit.Summoner offset mismatch");
static_assert(offsetof(CreateSummonUnit, SummonUnitID) == 0x20, "CreateSummonUnit.SummonUnitID offset mismatch");
static_assert(offsetof(CreateSummonUnit, SummonUnitIDKey) == 0x28, "CreateSummonUnit.SummonUnitIDKey offset mismatch");
static_assert(offsetof(CreateSummonUnit, UniqueName) == 0x30, "CreateSummonUnit.UniqueName offset mismatch");
static_assert(offsetof(CreateSummonUnit, UniqueNameKey) == 0x38, "CreateSummonUnit.UniqueNameKey offset mismatch");
static_assert(offsetof(CreateSummonUnit, AttachTarget) == 0x40, "CreateSummonUnit.AttachTarget offset mismatch");
static_assert(offsetof(CreateSummonUnit, PosTarget) == 0x48, "CreateSummonUnit.PosTarget offset mismatch");
static_assert(offsetof(CreateSummonUnit, Distance) == 0x50, "CreateSummonUnit.Distance offset mismatch");
static_assert(offsetof(CreateSummonUnit, OffsetX) == 0x58, "CreateSummonUnit.OffsetX offset mismatch");
static_assert(offsetof(CreateSummonUnit, OffsetY) == 0x60, "CreateSummonUnit.OffsetY offset mismatch");
static_assert(offsetof(CreateSummonUnit, YawAngle) == 0x68, "CreateSummonUnit.YawAngle offset mismatch");
static_assert(offsetof(CreateSummonUnit, Duration) == 0x70, "CreateSummonUnit.Duration offset mismatch");
static_assert(offsetof(CreateSummonUnit, PosAdaption) == 0x78, "CreateSummonUnit.PosAdaption offset mismatch");
static_assert(offsetof(CreateSummonUnit, ForbidSkillMsg) == 0x80, "CreateSummonUnit.ForbidSkillMsg offset mismatch");
static_assert(offsetof(CreateSummonUnit, OnCreate) == 0x88, "CreateSummonUnit.OnCreate offset mismatch");
static_assert(offsetof(CreateSummonUnit, DynamicValues) == 0x90, "CreateSummonUnit.DynamicValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
