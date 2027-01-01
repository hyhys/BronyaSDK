#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STORYLINECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC81E20)
#define RPG_GAMECORE_STORYLINECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC81B90)

namespace RPG::GameCore {
namespace offsets {
struct StoryLineConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15725u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BeginCondition = 0x10u;
    static constexpr ::std::size_t kField_PerformanceStoryAvatar = 0x18u;
    static constexpr ::std::size_t kField_ShowCondition = 0x20u;
    static constexpr ::std::size_t kField_EndCondition = 0x28u;
    static constexpr ::std::size_t kField_InitGroupID = 0x30u;
    static constexpr ::std::size_t kField_InitAnchorID = 0x34u;
    static constexpr ::std::size_t kField_EarlyAccessContentID = 0x38u;
    static constexpr ::std::size_t kField_InitEntranceID = 0x3Cu;
    static constexpr ::std::size_t kField_StoryLineID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC81E20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC81B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryLineConfigRow_TypeDefinitionIndex = 15725u;
#pragma pack(push, 1)
class StoryLineConfigRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::ConditionParam* BeginCondition; // 0x10
    ::System::String* PerformanceStoryAvatar; // 0x18
    ::System::String* ShowCondition; // 0x20
    ::RPG::GameCore::ConditionParam* EndCondition; // 0x28
    ::System::UInt32 InitGroupID; // 0x30
    ::System::UInt32 InitAnchorID; // 0x34
    ::System::UInt32 EarlyAccessContentID; // 0x38
    ::System::UInt32 InitEntranceID; // 0x3C
    ::System::UInt32 StoryLineID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC81E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYLINECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYLINECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryLineConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC81B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StoryLineConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYLINECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryLineConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYLINECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryLineConfigRow) == 0x48, "StoryLineConfigRow size mismatch");
static_assert(offsetof(StoryLineConfigRow, BeginCondition) == 0x10, "StoryLineConfigRow.BeginCondition offset mismatch");
static_assert(offsetof(StoryLineConfigRow, PerformanceStoryAvatar) == 0x18, "StoryLineConfigRow.PerformanceStoryAvatar offset mismatch");
static_assert(offsetof(StoryLineConfigRow, ShowCondition) == 0x20, "StoryLineConfigRow.ShowCondition offset mismatch");
static_assert(offsetof(StoryLineConfigRow, EndCondition) == 0x28, "StoryLineConfigRow.EndCondition offset mismatch");
static_assert(offsetof(StoryLineConfigRow, InitGroupID) == 0x30, "StoryLineConfigRow.InitGroupID offset mismatch");
static_assert(offsetof(StoryLineConfigRow, InitAnchorID) == 0x34, "StoryLineConfigRow.InitAnchorID offset mismatch");
static_assert(offsetof(StoryLineConfigRow, EarlyAccessContentID) == 0x38, "StoryLineConfigRow.EarlyAccessContentID offset mismatch");
static_assert(offsetof(StoryLineConfigRow, InitEntranceID) == 0x3C, "StoryLineConfigRow.InitEntranceID offset mismatch");
static_assert(offsetof(StoryLineConfigRow, StoryLineID) == 0x40, "StoryLineConfigRow.StoryLineID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
