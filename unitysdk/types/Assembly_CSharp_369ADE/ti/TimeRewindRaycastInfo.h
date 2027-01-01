#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimeRewindCapsuleDirection.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimeRewindRaycastType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TIMEREWINDRAYCASTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF6E93C0)

namespace RPG::Client {
namespace offsets {
struct TimeRewindRaycastInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63385u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RaycastType = 0x10u;
    static constexpr ::std::size_t kField_AttachPointName = 0x18u;
    static constexpr ::std::size_t kField_Center = 0x20u;
    static constexpr ::std::size_t kField_Radius = 0x2Cu;
    static constexpr ::std::size_t kField_Size = 0x30u;
    static constexpr ::std::size_t kField_Height = 0x3Cu;
    static constexpr ::std::size_t kField_Direction = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6E93C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindRaycastInfo_TypeDefinitionIndex = 63385u;
#pragma pack(push, 1)
class TimeRewindRaycastInfo : public ::Il2CppObject {
public:
    ::RPG::Client::TimeRewindRaycastType RaycastType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* AttachPointName; // 0x18
    ::UnityEngine::Vector3 Center; // 0x20
    ::System::Single Radius; // 0x2C
    ::UnityEngine::Vector3 Size; // 0x30
    ::System::Single Height; // 0x3C
    ::RPG::Client::TimeRewindCapsuleDirection Direction; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6E93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDRAYCASTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDRAYCASTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindRaycastInfo) == 0x48, "TimeRewindRaycastInfo size mismatch");
static_assert(offsetof(TimeRewindRaycastInfo, RaycastType) == 0x10, "TimeRewindRaycastInfo.RaycastType offset mismatch");
static_assert(offsetof(TimeRewindRaycastInfo, AttachPointName) == 0x18, "TimeRewindRaycastInfo.AttachPointName offset mismatch");
static_assert(offsetof(TimeRewindRaycastInfo, Center) == 0x20, "TimeRewindRaycastInfo.Center offset mismatch");
static_assert(offsetof(TimeRewindRaycastInfo, Radius) == 0x2C, "TimeRewindRaycastInfo.Radius offset mismatch");
static_assert(offsetof(TimeRewindRaycastInfo, Size) == 0x30, "TimeRewindRaycastInfo.Size offset mismatch");
static_assert(offsetof(TimeRewindRaycastInfo, Height) == 0x3C, "TimeRewindRaycastInfo.Height offset mismatch");
static_assert(offsetof(TimeRewindRaycastInfo, Direction) == 0x40, "TimeRewindRaycastInfo.Direction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
