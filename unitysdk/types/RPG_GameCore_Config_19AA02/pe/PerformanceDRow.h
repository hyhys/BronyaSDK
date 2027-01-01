#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PerformanceChangePlayerType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PerformanceSkipType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StoryBlackType.h"

#define RPG_GAMECORE_PERFORMANCEDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9BD990)
#define RPG_GAMECORE_PERFORMANCEDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9BD110)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceDRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14853u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformancePath = 0x10u;
    static constexpr ::std::size_t kField_PerformanceCharacter = 0x18u;
    static constexpr ::std::size_t kField_ChangePlayerType = 0x20u;
    static constexpr ::std::size_t kField_PerformanceID = 0x24u;
    static constexpr ::std::size_t kField_GroupID = 0x28u;
    static constexpr ::std::size_t kField_StartBlack = 0x2Cu;
    static constexpr ::std::size_t kField_EndBlack = 0x30u;
    static constexpr ::std::size_t kField_EndWithCrack = 0x34u;
    static constexpr ::std::size_t kField_IsSkip = 0x38u;
    static constexpr ::std::size_t kField_PlaneID = 0x3Cu;
    static constexpr ::std::size_t kField_FloorID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9BD990u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9BD110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceDRow_TypeDefinitionIndex = 14853u;
#pragma pack(push, 1)
class PerformanceDRow : public ::Il2CppObject {
public:
    ::System::String* PerformancePath; // 0x10
    ::System::String* PerformanceCharacter; // 0x18
    ::RPG::GameCore::PerformanceChangePlayerType ChangePlayerType; // 0x20
    ::System::UInt32 PerformanceID; // 0x24
    ::System::UInt32 GroupID; // 0x28
    ::RPG::GameCore::StoryBlackType StartBlack; // 0x2C
    ::RPG::GameCore::StoryBlackType EndBlack; // 0x30
    ::System::Boolean EndWithCrack; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::GameCore::PerformanceSkipType IsSkip; // 0x38
    ::System::UInt32 PlaneID; // 0x3C
    ::System::UInt32 FloorID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9BD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceDRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9BD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceDRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceDRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceDRow) == 0x48, "PerformanceDRow size mismatch");
static_assert(offsetof(PerformanceDRow, PerformancePath) == 0x10, "PerformanceDRow.PerformancePath offset mismatch");
static_assert(offsetof(PerformanceDRow, PerformanceCharacter) == 0x18, "PerformanceDRow.PerformanceCharacter offset mismatch");
static_assert(offsetof(PerformanceDRow, ChangePlayerType) == 0x20, "PerformanceDRow.ChangePlayerType offset mismatch");
static_assert(offsetof(PerformanceDRow, PerformanceID) == 0x24, "PerformanceDRow.PerformanceID offset mismatch");
static_assert(offsetof(PerformanceDRow, GroupID) == 0x28, "PerformanceDRow.GroupID offset mismatch");
static_assert(offsetof(PerformanceDRow, StartBlack) == 0x2C, "PerformanceDRow.StartBlack offset mismatch");
static_assert(offsetof(PerformanceDRow, EndBlack) == 0x30, "PerformanceDRow.EndBlack offset mismatch");
static_assert(offsetof(PerformanceDRow, EndWithCrack) == 0x34, "PerformanceDRow.EndWithCrack offset mismatch");
static_assert(offsetof(PerformanceDRow, IsSkip) == 0x38, "PerformanceDRow.IsSkip offset mismatch");
static_assert(offsetof(PerformanceDRow, PlaneID) == 0x3C, "PerformanceDRow.PlaneID offset mismatch");
static_assert(offsetof(PerformanceDRow, FloorID) == 0x40, "PerformanceDRow.FloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
