#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PerformanceSkipType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StoryBlackType.h"

#define RPG_GAMECORE_PERFORMANCEVIDEOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CC3E0)
#define RPG_GAMECORE_PERFORMANCEVIDEOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9CBC60)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceVideoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14847u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformancePath = 0x10u;
    static constexpr ::std::size_t kField_EndBlack = 0x18u;
    static constexpr ::std::size_t kField_PlaneID = 0x1Cu;
    static constexpr ::std::size_t kField_IsSkip = 0x20u;
    static constexpr ::std::size_t kField_FloorID = 0x24u;
    static constexpr ::std::size_t kField_PerformanceID = 0x28u;
    static constexpr ::std::size_t kField_EndWithCrack = 0x2Cu;
    static constexpr ::std::size_t kField_StartBlack = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CC3E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9CBC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceVideoRow_TypeDefinitionIndex = 14847u;
#pragma pack(push, 1)
class PerformanceVideoRow : public ::Il2CppObject {
public:
    ::System::String* PerformancePath; // 0x10
    ::RPG::GameCore::StoryBlackType EndBlack; // 0x18
    ::System::UInt32 PlaneID; // 0x1C
    ::RPG::GameCore::PerformanceSkipType IsSkip; // 0x20
    ::System::UInt32 FloorID; // 0x24
    ::System::UInt32 PerformanceID; // 0x28
    ::System::Boolean EndWithCrack; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::GameCore::StoryBlackType StartBlack; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEVIDEOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEVIDEOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceVideoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9CBC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceVideoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEVIDEOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceVideoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEVIDEOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceVideoRow) == 0x38, "PerformanceVideoRow size mismatch");
static_assert(offsetof(PerformanceVideoRow, PerformancePath) == 0x10, "PerformanceVideoRow.PerformancePath offset mismatch");
static_assert(offsetof(PerformanceVideoRow, EndBlack) == 0x18, "PerformanceVideoRow.EndBlack offset mismatch");
static_assert(offsetof(PerformanceVideoRow, PlaneID) == 0x1C, "PerformanceVideoRow.PlaneID offset mismatch");
static_assert(offsetof(PerformanceVideoRow, IsSkip) == 0x20, "PerformanceVideoRow.IsSkip offset mismatch");
static_assert(offsetof(PerformanceVideoRow, FloorID) == 0x24, "PerformanceVideoRow.FloorID offset mismatch");
static_assert(offsetof(PerformanceVideoRow, PerformanceID) == 0x28, "PerformanceVideoRow.PerformanceID offset mismatch");
static_assert(offsetof(PerformanceVideoRow, EndWithCrack) == 0x2C, "PerformanceVideoRow.EndWithCrack offset mismatch");
static_assert(offsetof(PerformanceVideoRow, StartBlack) == 0x30, "PerformanceVideoRow.StartBlack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
