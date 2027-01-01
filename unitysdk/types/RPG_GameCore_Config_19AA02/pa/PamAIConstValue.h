#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PAMAICONSTVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AE380)
#define RPG_GAMECORE_PAMAICONSTVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9ADFE0)

namespace RPG::GameCore {
namespace offsets {
struct PamAIConstValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16151u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PamPlane = 0x10u;
    static constexpr ::std::size_t kField_PamFloor = 0x14u;
    static constexpr ::std::size_t kField_AnchorGroup = 0x18u;
    static constexpr ::std::size_t kField_SelectAnchorMaxDistance = 0x1Cu;
    static constexpr ::std::size_t kField_KeepMoodWeightMagnification = 0x20u;
    static constexpr ::std::size_t kField_KeepAwaySameAnchorWeightPercentage = 0x24u;
    static constexpr ::std::size_t kField_MoodBuffTurnNumberMin = 0x28u;
    static constexpr ::std::size_t kField_MoodBuffTurnNumberMax = 0x2Cu;
    static constexpr ::std::size_t kField_MoodBuffCorrection = 0x30u;
    static constexpr ::std::size_t kField_AllowMoodCorretClamp = 0x34u;
    static constexpr ::std::size_t kField_PamLevelInfoList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AE380u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9ADFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamAIConstValue_TypeDefinitionIndex = 16151u;
#pragma pack(push, 1)
class PamAIConstValue : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 PamPlane; // 0x10
    ::System::UInt32 PamFloor; // 0x14
    ::System::UInt32 AnchorGroup; // 0x18
    ::System::Single SelectAnchorMaxDistance; // 0x1C
    ::System::Single KeepMoodWeightMagnification; // 0x20
    ::System::Single KeepAwaySameAnchorWeightPercentage; // 0x24
    ::System::UInt32 MoodBuffTurnNumberMin; // 0x28
    ::System::UInt32 MoodBuffTurnNumberMax; // 0x2C
    ::System::Single MoodBuffCorrection; // 0x30
    ::System::Boolean AllowMoodCorretClamp; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::Il2CppArray<::RPG::GameCore::PamLevelInfo*>* PamLevelInfoList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AE380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMAICONSTVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMAICONSTVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamAIConstValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9ADFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PamAIConstValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMAICONSTVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamAIConstValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMAICONSTVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamAIConstValue) == 0x40, "PamAIConstValue size mismatch");
static_assert(offsetof(PamAIConstValue, PamPlane) == 0x10, "PamAIConstValue.PamPlane offset mismatch");
static_assert(offsetof(PamAIConstValue, PamFloor) == 0x14, "PamAIConstValue.PamFloor offset mismatch");
static_assert(offsetof(PamAIConstValue, AnchorGroup) == 0x18, "PamAIConstValue.AnchorGroup offset mismatch");
static_assert(offsetof(PamAIConstValue, SelectAnchorMaxDistance) == 0x1C, "PamAIConstValue.SelectAnchorMaxDistance offset mismatch");
static_assert(offsetof(PamAIConstValue, KeepMoodWeightMagnification) == 0x20, "PamAIConstValue.KeepMoodWeightMagnification offset mismatch");
static_assert(offsetof(PamAIConstValue, KeepAwaySameAnchorWeightPercentage) == 0x24, "PamAIConstValue.KeepAwaySameAnchorWeightPercentage offset mismatch");
static_assert(offsetof(PamAIConstValue, MoodBuffTurnNumberMin) == 0x28, "PamAIConstValue.MoodBuffTurnNumberMin offset mismatch");
static_assert(offsetof(PamAIConstValue, MoodBuffTurnNumberMax) == 0x2C, "PamAIConstValue.MoodBuffTurnNumberMax offset mismatch");
static_assert(offsetof(PamAIConstValue, MoodBuffCorrection) == 0x30, "PamAIConstValue.MoodBuffCorrection offset mismatch");
static_assert(offsetof(PamAIConstValue, AllowMoodCorretClamp) == 0x34, "PamAIConstValue.AllowMoodCorretClamp offset mismatch");
static_assert(offsetof(PamAIConstValue, PamLevelInfoList) == 0x38, "PamAIConstValue.PamLevelInfoList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
