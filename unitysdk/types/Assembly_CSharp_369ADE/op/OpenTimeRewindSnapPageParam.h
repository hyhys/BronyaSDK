#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_OPENTIMEREWINDSNAPPAGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFBDD750)

namespace RPG::GameCore {
namespace offsets {
struct OpenTimeRewindSnapPageParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55669u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimeRewindComponent = 0x10u;
    static constexpr ::std::size_t kField_EndRatio = 0x18u;
    static constexpr ::std::size_t kField_StartRatio = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBDD750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpenTimeRewindSnapPageParam_TypeDefinitionIndex = 55669u;
#pragma pack(push, 1)
class OpenTimeRewindSnapPageParam : public ::Il2CppObject {
public:
    ::RPG::GameCore::EntityTimeRewindComponent* TimeRewindComponent; // 0x10
    ::System::Single EndRatio; // 0x18
    ::System::Single StartRatio; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBDD750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPENTIMEREWINDSNAPPAGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPENTIMEREWINDSNAPPAGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpenTimeRewindSnapPageParam) == 0x20, "OpenTimeRewindSnapPageParam size mismatch");
static_assert(offsetof(OpenTimeRewindSnapPageParam, TimeRewindComponent) == 0x10, "OpenTimeRewindSnapPageParam.TimeRewindComponent offset mismatch");
static_assert(offsetof(OpenTimeRewindSnapPageParam, EndRatio) == 0x18, "OpenTimeRewindSnapPageParam.EndRatio offset mismatch");
static_assert(offsetof(OpenTimeRewindSnapPageParam, StartRatio) == 0x1C, "OpenTimeRewindSnapPageParam.StartRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
