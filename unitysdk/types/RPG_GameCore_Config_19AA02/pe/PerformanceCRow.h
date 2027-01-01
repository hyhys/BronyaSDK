#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PerformanceSkipType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StoryBlackType.h"

#define RPG_GAMECORE_PERFORMANCECROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9BBF10)
#define RPG_GAMECORE_PERFORMANCECROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9BB790)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceCRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14851u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformancePath = 0x10u;
    static constexpr ::std::size_t kField_EndBlack = 0x18u;
    static constexpr ::std::size_t kField_StartBlack = 0x1Cu;
    static constexpr ::std::size_t kField_PerformanceID = 0x20u;
    static constexpr ::std::size_t kField_IsSkip = 0x24u;
    static constexpr ::std::size_t kField_FloorID = 0x28u;
    static constexpr ::std::size_t kField_EndWithCrack = 0x2Cu;
    static constexpr ::std::size_t kField_PlaneID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9BBF10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9BB790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceCRow_TypeDefinitionIndex = 14851u;
#pragma pack(push, 1)
class PerformanceCRow : public ::Il2CppObject {
public:
    ::System::String* PerformancePath; // 0x10
    ::RPG::GameCore::StoryBlackType EndBlack; // 0x18
    ::RPG::GameCore::StoryBlackType StartBlack; // 0x1C
    ::System::UInt32 PerformanceID; // 0x20
    ::RPG::GameCore::PerformanceSkipType IsSkip; // 0x24
    ::System::UInt32 FloorID; // 0x28
    ::System::Boolean EndWithCrack; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 PlaneID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9BBF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCECROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCECROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceCRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9BB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceCRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCECROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceCRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCECROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceCRow) == 0x38, "PerformanceCRow size mismatch");
static_assert(offsetof(PerformanceCRow, PerformancePath) == 0x10, "PerformanceCRow.PerformancePath offset mismatch");
static_assert(offsetof(PerformanceCRow, EndBlack) == 0x18, "PerformanceCRow.EndBlack offset mismatch");
static_assert(offsetof(PerformanceCRow, StartBlack) == 0x1C, "PerformanceCRow.StartBlack offset mismatch");
static_assert(offsetof(PerformanceCRow, PerformanceID) == 0x20, "PerformanceCRow.PerformanceID offset mismatch");
static_assert(offsetof(PerformanceCRow, IsSkip) == 0x24, "PerformanceCRow.IsSkip offset mismatch");
static_assert(offsetof(PerformanceCRow, FloorID) == 0x28, "PerformanceCRow.FloorID offset mismatch");
static_assert(offsetof(PerformanceCRow, EndWithCrack) == 0x2C, "PerformanceCRow.EndWithCrack offset mismatch");
static_assert(offsetof(PerformanceCRow, PlaneID) == 0x30, "PerformanceCRow.PlaneID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
