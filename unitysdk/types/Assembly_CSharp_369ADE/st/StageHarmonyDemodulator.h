#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define STAGEHARMONYDEMODULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE78DA0)

namespace offsets {
struct StageHarmonyDemodulator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49398u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyName = 0x10u;
    static constexpr ::std::size_t kField_usrInfo = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE78DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyDemodulator_TypeDefinitionIndex = 49398u;
#pragma pack(push, 1)
class StageHarmonyDemodulator : public ::Il2CppObject {
public:
    ::System::String* PropertyName; // 0x10
    ::StageHarmonyDemodulatorUsrInfo* usrInfo; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE78DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYDEMODULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYDEMODULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyDemodulator) == 0x20, "StageHarmonyDemodulator size mismatch");
static_assert(offsetof(StageHarmonyDemodulator, PropertyName) == 0x10, "StageHarmonyDemodulator.PropertyName offset mismatch");
static_assert(offsetof(StageHarmonyDemodulator, usrInfo) == 0x18, "StageHarmonyDemodulator.usrInfo offset mismatch");
UNITYSDK_DIAG_POP
