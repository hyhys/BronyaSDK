#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DemodulatorOutPutType.h"

#define STAGEHARMONYDEMODULATORUSRINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFE78DC0)

namespace offsets {
struct StageHarmonyDemodulatorUsrInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49396u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_usrInfo = 0x10u;
    static constexpr ::std::size_t kField_hostType = 0x18u;
    static constexpr ::std::size_t kField_valType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE78DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyDemodulatorUsrInfo_TypeDefinitionIndex = 49396u;
#pragma pack(push, 1)
class StageHarmonyDemodulatorUsrInfo : public ::Il2CppObject {
public:
    ::System::Int32 usrInfo; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* hostType; // 0x18
    ::DemodulatorOutPutType valType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE78DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYDEMODULATORUSRINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYDEMODULATORUSRINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyDemodulatorUsrInfo) == 0x28, "StageHarmonyDemodulatorUsrInfo size mismatch");
static_assert(offsetof(StageHarmonyDemodulatorUsrInfo, usrInfo) == 0x10, "StageHarmonyDemodulatorUsrInfo.usrInfo offset mismatch");
static_assert(offsetof(StageHarmonyDemodulatorUsrInfo, hostType) == 0x18, "StageHarmonyDemodulatorUsrInfo.hostType offset mismatch");
static_assert(offsetof(StageHarmonyDemodulatorUsrInfo, valType) == 0x20, "StageHarmonyDemodulatorUsrInfo.valType offset mismatch");
UNITYSDK_DIAG_POP
