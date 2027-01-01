#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNWEEKLYDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFC970)
#define RPG_GAMECORE_ROGUETOURNWEEKLYDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAFC7B0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournWeeklyDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15505u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DescParams = 0x10u;
    static constexpr ::std::size_t kField_WeeklyDisplayID = 0x18u;
    static constexpr ::std::size_t kField_WeeklyDisplayContent = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFC970u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAFC7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournWeeklyDisplayRow_TypeDefinitionIndex = 15505u;
#pragma pack(push, 1)
class RogueTournWeeklyDisplayRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::AJCJJOCGIEL*>* DescParams; // 0x10
    ::System::UInt32 WeeklyDisplayID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID WeeklyDisplayContent; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNWEEKLYDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNWEEKLYDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournWeeklyDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAFC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournWeeklyDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNWEEKLYDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournWeeklyDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNWEEKLYDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournWeeklyDisplayRow) == 0x30, "RogueTournWeeklyDisplayRow size mismatch");
static_assert(offsetof(RogueTournWeeklyDisplayRow, DescParams) == 0x10, "RogueTournWeeklyDisplayRow.DescParams offset mismatch");
static_assert(offsetof(RogueTournWeeklyDisplayRow, WeeklyDisplayID) == 0x18, "RogueTournWeeklyDisplayRow.WeeklyDisplayID offset mismatch");
static_assert(offsetof(RogueTournWeeklyDisplayRow, WeeklyDisplayContent) == 0x20, "RogueTournWeeklyDisplayRow.WeeklyDisplayContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
