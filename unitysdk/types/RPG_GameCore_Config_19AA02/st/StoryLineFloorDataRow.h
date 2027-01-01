#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STORYLINEFLOORDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC82070)
#define RPG_GAMECORE_STORYLINEFLOORDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC81EF0)

namespace RPG::GameCore {
namespace offsets {
struct StoryLineFloorDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15727u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConditionExpression = 0x10u;
    static constexpr ::std::size_t kField_StoryLineID = 0x18u;
    static constexpr ::std::size_t kField_DimensionID = 0x1Cu;
    static constexpr ::std::size_t kField_FloorID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC82070u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC81EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryLineFloorDataRow_TypeDefinitionIndex = 15727u;
#pragma pack(push, 1)
class StoryLineFloorDataRow : public ::Il2CppObject {
public:
    ::System::String* ConditionExpression; // 0x10
    ::System::UInt32 StoryLineID; // 0x18
    ::System::UInt32 DimensionID; // 0x1C
    ::System::UInt32 FloorID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC82070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYLINEFLOORDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYLINEFLOORDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryLineFloorDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC81EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StoryLineFloorDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYLINEFLOORDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryLineFloorDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYLINEFLOORDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryLineFloorDataRow) == 0x28, "StoryLineFloorDataRow size mismatch");
static_assert(offsetof(StoryLineFloorDataRow, ConditionExpression) == 0x10, "StoryLineFloorDataRow.ConditionExpression offset mismatch");
static_assert(offsetof(StoryLineFloorDataRow, StoryLineID) == 0x18, "StoryLineFloorDataRow.StoryLineID offset mismatch");
static_assert(offsetof(StoryLineFloorDataRow, DimensionID) == 0x1C, "StoryLineFloorDataRow.DimensionID offset mismatch");
static_assert(offsetof(StoryLineFloorDataRow, FloorID) == 0x20, "StoryLineFloorDataRow.FloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
