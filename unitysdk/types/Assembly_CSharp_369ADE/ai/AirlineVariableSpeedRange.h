#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AIRLINEVARIABLESPEEDRANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xD88B520)

namespace RPG::Client {
namespace offsets {
struct AirlineVariableSpeedRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62187u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startConnIndex = 0x10u;
    static constexpr ::std::size_t kField_endConnIndex = 0x14u;
    static constexpr ::std::size_t kField_speedMultiplier = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD88B520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineVariableSpeedRange_TypeDefinitionIndex = 62187u;
#pragma pack(push, 1)
class AirlineVariableSpeedRange : public ::Il2CppObject {
public:
    ::System::Int32 startConnIndex; // 0x10
    ::System::Int32 endConnIndex; // 0x14
    ::System::Single speedMultiplier; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD88B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEVARIABLESPEEDRANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEVARIABLESPEEDRANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineVariableSpeedRange) == 0x20, "AirlineVariableSpeedRange size mismatch");
static_assert(offsetof(AirlineVariableSpeedRange, startConnIndex) == 0x10, "AirlineVariableSpeedRange.startConnIndex offset mismatch");
static_assert(offsetof(AirlineVariableSpeedRange, endConnIndex) == 0x14, "AirlineVariableSpeedRange.endConnIndex offset mismatch");
static_assert(offsetof(AirlineVariableSpeedRange, speedMultiplier) == 0x18, "AirlineVariableSpeedRange.speedMultiplier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
