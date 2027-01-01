#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GLOBALSCHEDULEDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B9AE0)
#define RPG_GAMECORE_GLOBALSCHEDULEDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7B9900)

namespace RPG::GameCore {
namespace offsets {
struct GlobalScheduleDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15612u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EndTime = 0x10u;
    static constexpr ::std::size_t kField_GlobalBeginTime = 0x18u;
    static constexpr ::std::size_t kField_BeginTime = 0x20u;
    static constexpr ::std::size_t kField_GlobalEndTime = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B9AE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7B9900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalScheduleDataRow_TypeDefinitionIndex = 15612u;
#pragma pack(push, 1)
class GlobalScheduleDataRow : public ::Il2CppObject {
public:
    ::System::String* EndTime; // 0x10
    ::System::String* GlobalBeginTime; // 0x18
    ::System::String* BeginTime; // 0x20
    ::System::String* GlobalEndTime; // 0x28
    ::System::UInt32 ID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GLOBALSCHEDULEDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GLOBALSCHEDULEDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalScheduleDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7B9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GlobalScheduleDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GLOBALSCHEDULEDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalScheduleDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GLOBALSCHEDULEDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalScheduleDataRow) == 0x38, "GlobalScheduleDataRow size mismatch");
static_assert(offsetof(GlobalScheduleDataRow, EndTime) == 0x10, "GlobalScheduleDataRow.EndTime offset mismatch");
static_assert(offsetof(GlobalScheduleDataRow, GlobalBeginTime) == 0x18, "GlobalScheduleDataRow.GlobalBeginTime offset mismatch");
static_assert(offsetof(GlobalScheduleDataRow, BeginTime) == 0x20, "GlobalScheduleDataRow.BeginTime offset mismatch");
static_assert(offsetof(GlobalScheduleDataRow, GlobalEndTime) == 0x28, "GlobalScheduleDataRow.GlobalEndTime offset mismatch");
static_assert(offsetof(GlobalScheduleDataRow, ID) == 0x30, "GlobalScheduleDataRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
