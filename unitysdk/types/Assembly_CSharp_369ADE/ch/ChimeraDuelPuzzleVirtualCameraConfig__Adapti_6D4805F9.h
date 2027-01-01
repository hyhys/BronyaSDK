#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_ENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C3650)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__Entry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82955u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AspectWidth = 0x10u;
    static constexpr ::std::size_t kField_AspectHeight = 0x14u;
    static constexpr ::std::size_t kField_Camera = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C3650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__Entry_TypeDefinitionIndex = 82955u;
#pragma pack(push, 1)
class ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__Entry : public ::Il2CppObject {
public:
    ::System::Int32 AspectWidth; // 0x10
    ::System::Int32 AspectHeight; // 0x14
    ::Cinemachine::CinemachineVirtualCamera* Camera; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_ENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_ADAPTIVECAMERASET_ENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__Entry) == 0x20, "ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__Entry size mismatch");
static_assert(offsetof(ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__Entry, AspectWidth) == 0x10, "ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__Entry.AspectWidth offset mismatch");
static_assert(offsetof(ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__Entry, AspectHeight) == 0x14, "ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__Entry.AspectHeight offset mismatch");
static_assert(offsetof(ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__Entry, Camera) == 0x18, "ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet__Entry.Camera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
