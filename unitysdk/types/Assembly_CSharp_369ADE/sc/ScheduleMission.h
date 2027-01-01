#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_SCHEDULEMISSION_CTOR_OFFSET UNITYSDK_OFFSET(0xF4C64D0)

namespace RPG::Client {
namespace offsets {
struct ScheduleMission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69327u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_EndTimeDate = 0x18u;
    static constexpr ::std::size_t kField_EndTimeStamp = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4C64D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScheduleMission_TypeDefinitionIndex = 69327u;
#pragma pack(push, 1)
class ScheduleMission : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::DateTimePro EndTimeDate; // 0x18
    ::System::UInt64 EndTimeStamp; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4C64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMISSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMISSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScheduleMission) == 0x28, "ScheduleMission size mismatch");
static_assert(offsetof(ScheduleMission, ID) == 0x10, "ScheduleMission.ID offset mismatch");
static_assert(offsetof(ScheduleMission, EndTimeDate) == 0x18, "ScheduleMission.EndTimeDate offset mismatch");
static_assert(offsetof(ScheduleMission, EndTimeStamp) == 0x20, "ScheduleMission.EndTimeStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
