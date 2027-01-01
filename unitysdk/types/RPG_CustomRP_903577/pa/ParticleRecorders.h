#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/pa/ParticleRecorderState.h"

#define PARTICLERECORDER_PARTICLERECORDERS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF8700)

namespace ParticleRecorder {
namespace offsets {
struct ParticleRecorders_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39076u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_State = 0x10u;
    static constexpr ::std::size_t kField_Counter = 0x14u;
    static constexpr ::std::size_t kField_BackwardCounter = 0x18u;
    static constexpr ::std::size_t kField_isEmission = 0x1Cu;
    static constexpr ::std::size_t kField_elapsedTime = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF8700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleRecorders_TypeDefinitionIndex = 39076u;
#pragma pack(push, 1)
class ParticleRecorders : public ::Il2CppObject {
public:
    ::ParticleRecorder::ParticleRecorderState State; // 0x10
    ::System::Int32 Counter; // 0x14
    ::System::Int32 BackwardCounter; // 0x18
    ::System::Boolean isEmission; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single elapsedTime; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PARTICLERECORDER_PARTICLERECORDERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PARTICLERECORDER_PARTICLERECORDERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleRecorders) == 0x28, "ParticleRecorders size mismatch");
static_assert(offsetof(ParticleRecorders, State) == 0x10, "ParticleRecorders.State offset mismatch");
static_assert(offsetof(ParticleRecorders, Counter) == 0x14, "ParticleRecorders.Counter offset mismatch");
static_assert(offsetof(ParticleRecorders, BackwardCounter) == 0x18, "ParticleRecorders.BackwardCounter offset mismatch");
static_assert(offsetof(ParticleRecorders, isEmission) == 0x1C, "ParticleRecorders.isEmission offset mismatch");
static_assert(offsetof(ParticleRecorders, elapsedTime) == 0x20, "ParticleRecorders.elapsedTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ParticleRecorder
