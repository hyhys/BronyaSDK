#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYVORACITYINVASIONPROGRESSBUFFROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F42F360)
#define RPG_GAMECORE_ACTIVITYVORACITYINVASIONPROGRESSBUFFROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F42F220)

namespace RPG::GameCore {
namespace offsets {
struct ActivityVoracityInvasionProgressBuffRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12976u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProgressPercent = 0x10u;
    static constexpr ::std::size_t kField_BuffID = 0x18u;
    static constexpr ::std::size_t kField_BuffLevel = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F42F360u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F42F220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityVoracityInvasionProgressBuffRow_TypeDefinitionIndex = 12976u;
#pragma pack(push, 1)
class ActivityVoracityInvasionProgressBuffRow : public ::Il2CppObject {
public:
    ::System::Double ProgressPercent; // 0x10
    ::System::UInt32 BuffID; // 0x18
    ::System::UInt32 BuffLevel; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F42F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYVORACITYINVASIONPROGRESSBUFFROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYVORACITYINVASIONPROGRESSBUFFROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityVoracityInvasionProgressBuffRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F42F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityVoracityInvasionProgressBuffRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYVORACITYINVASIONPROGRESSBUFFROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityVoracityInvasionProgressBuffRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYVORACITYINVASIONPROGRESSBUFFROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityVoracityInvasionProgressBuffRow) == 0x20, "ActivityVoracityInvasionProgressBuffRow size mismatch");
static_assert(offsetof(ActivityVoracityInvasionProgressBuffRow, ProgressPercent) == 0x10, "ActivityVoracityInvasionProgressBuffRow.ProgressPercent offset mismatch");
static_assert(offsetof(ActivityVoracityInvasionProgressBuffRow, BuffID) == 0x18, "ActivityVoracityInvasionProgressBuffRow.BuffID offset mismatch");
static_assert(offsetof(ActivityVoracityInvasionProgressBuffRow, BuffLevel) == 0x1C, "ActivityVoracityInvasionProgressBuffRow.BuffLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
