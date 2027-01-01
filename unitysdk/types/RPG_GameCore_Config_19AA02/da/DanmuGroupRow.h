#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/da/DanmuType.h"

#define RPG_GAMECORE_DANMUGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C5C00)
#define RPG_GAMECORE_DANMUGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6C5950)

namespace RPG::GameCore {
namespace offsets {
struct DanmuGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15715u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Contents = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_IsLoop = 0x1Cu;
    static constexpr ::std::size_t kField_FlySpeed = 0x20u;
    static constexpr ::std::size_t kField_RepeatTimesTillEnd = 0x24u;
    static constexpr ::std::size_t kField_Interval = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C5C00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6C5950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DanmuGroupRow_TypeDefinitionIndex = 15715u;
#pragma pack(push, 1)
class DanmuGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* Contents; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::Boolean IsLoop; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single FlySpeed; // 0x20
    ::System::UInt32 RepeatTimesTillEnd; // 0x24
    ::System::Single Interval; // 0x28
    ::RPG::GameCore::DanmuType Type; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DANMUGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DANMUGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DanmuGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6C5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DanmuGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DANMUGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DanmuGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DANMUGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DanmuGroupRow) == 0x30, "DanmuGroupRow size mismatch");
static_assert(offsetof(DanmuGroupRow, Contents) == 0x10, "DanmuGroupRow.Contents offset mismatch");
static_assert(offsetof(DanmuGroupRow, ID) == 0x18, "DanmuGroupRow.ID offset mismatch");
static_assert(offsetof(DanmuGroupRow, IsLoop) == 0x1C, "DanmuGroupRow.IsLoop offset mismatch");
static_assert(offsetof(DanmuGroupRow, FlySpeed) == 0x20, "DanmuGroupRow.FlySpeed offset mismatch");
static_assert(offsetof(DanmuGroupRow, RepeatTimesTillEnd) == 0x24, "DanmuGroupRow.RepeatTimesTillEnd offset mismatch");
static_assert(offsetof(DanmuGroupRow, Interval) == 0x28, "DanmuGroupRow.Interval offset mismatch");
static_assert(offsetof(DanmuGroupRow, Type) == 0x2C, "DanmuGroupRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
