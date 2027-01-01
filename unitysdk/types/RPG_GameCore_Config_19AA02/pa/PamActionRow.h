#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/PamActionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/PamMoodType.h"

#define RPG_GAMECORE_PAMACTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AE850)
#define RPG_GAMECORE_PAMACTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9AE390)

namespace RPG::GameCore {
namespace offsets {
struct PamActionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14825u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Settle = 0x10u;
    static constexpr ::std::size_t kField_AnimGroupName = 0x18u;
    static constexpr ::std::size_t kField_MaxStrengthPoint = 0x20u;
    static constexpr ::std::size_t kField_PerformanceID = 0x24u;
    static constexpr ::std::size_t kField_Weight = 0x28u;
    static constexpr ::std::size_t kField_MaxMoodPoint = 0x2Cu;
    static constexpr ::std::size_t kField_MinMoodPoint = 0x30u;
    static constexpr ::std::size_t kField_AnyDirection = 0x34u;
    static constexpr ::std::size_t kField_WithoutAnchor = 0x35u;
    static constexpr ::std::size_t kField_PamMood = 0x38u;
    static constexpr ::std::size_t kField_PamAction = 0x3Cu;
    static constexpr ::std::size_t kField_MinStrengthPoint = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AE850u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9AE390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamActionRow_TypeDefinitionIndex = 14825u;
#pragma pack(push, 1)
class PamActionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* Settle; // 0x10
    ::System::String* AnimGroupName; // 0x18
    ::System::Int32 MaxStrengthPoint; // 0x20
    ::System::UInt32 PerformanceID; // 0x24
    ::System::Single Weight; // 0x28
    ::System::Int32 MaxMoodPoint; // 0x2C
    ::System::Int32 MinMoodPoint; // 0x30
    ::System::Boolean AnyDirection; // 0x34
    ::System::Boolean WithoutAnchor; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::RPG::GameCore::PamMoodType PamMood; // 0x38
    ::RPG::GameCore::PamActionType PamAction; // 0x3C
    ::System::Int32 MinStrengthPoint; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMACTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMACTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamActionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9AE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PamActionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMACTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamActionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMACTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamActionRow) == 0x48, "PamActionRow size mismatch");
static_assert(offsetof(PamActionRow, Settle) == 0x10, "PamActionRow.Settle offset mismatch");
static_assert(offsetof(PamActionRow, AnimGroupName) == 0x18, "PamActionRow.AnimGroupName offset mismatch");
static_assert(offsetof(PamActionRow, MaxStrengthPoint) == 0x20, "PamActionRow.MaxStrengthPoint offset mismatch");
static_assert(offsetof(PamActionRow, PerformanceID) == 0x24, "PamActionRow.PerformanceID offset mismatch");
static_assert(offsetof(PamActionRow, Weight) == 0x28, "PamActionRow.Weight offset mismatch");
static_assert(offsetof(PamActionRow, MaxMoodPoint) == 0x2C, "PamActionRow.MaxMoodPoint offset mismatch");
static_assert(offsetof(PamActionRow, MinMoodPoint) == 0x30, "PamActionRow.MinMoodPoint offset mismatch");
static_assert(offsetof(PamActionRow, AnyDirection) == 0x34, "PamActionRow.AnyDirection offset mismatch");
static_assert(offsetof(PamActionRow, WithoutAnchor) == 0x35, "PamActionRow.WithoutAnchor offset mismatch");
static_assert(offsetof(PamActionRow, PamMood) == 0x38, "PamActionRow.PamMood offset mismatch");
static_assert(offsetof(PamActionRow, PamAction) == 0x3C, "PamActionRow.PamAction offset mismatch");
static_assert(offsetof(PamActionRow, MinStrengthPoint) == 0x40, "PamActionRow.MinStrengthPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
