#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_SURFACECONNECTTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xED96700)

namespace RPG::Client::NavMap::FiveDim {
namespace offsets {
struct SurfaceConnectIcon__SurfaceConnectTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78072u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ContainerGroupID = 0x10u;
    static constexpr ::std::size_t kField_EntityID = 0x14u;
    static constexpr ::std::size_t kField_SurfaceID = 0x18u;
    static constexpr ::std::size_t kField_ContainerInstanceID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED96700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SurfaceConnectIcon__SurfaceConnectTarget_TypeDefinitionIndex = 78072u;
#pragma pack(push, 1)
class SurfaceConnectIcon__SurfaceConnectTarget : public ::Il2CppObject {
public:
    ::System::UInt32 ContainerGroupID; // 0x10
    ::System::UInt32 EntityID; // 0x14
    ::System::UInt32 SurfaceID; // 0x18
    ::System::UInt32 ContainerInstanceID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED96700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_SURFACECONNECTTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_SURFACECONNECTTARGET_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SurfaceConnectIcon__SurfaceConnectTarget) == 0x20, "SurfaceConnectIcon__SurfaceConnectTarget size mismatch");
static_assert(offsetof(SurfaceConnectIcon__SurfaceConnectTarget, ContainerGroupID) == 0x10, "SurfaceConnectIcon__SurfaceConnectTarget.ContainerGroupID offset mismatch");
static_assert(offsetof(SurfaceConnectIcon__SurfaceConnectTarget, EntityID) == 0x14, "SurfaceConnectIcon__SurfaceConnectTarget.EntityID offset mismatch");
static_assert(offsetof(SurfaceConnectIcon__SurfaceConnectTarget, SurfaceID) == 0x18, "SurfaceConnectIcon__SurfaceConnectTarget.SurfaceID offset mismatch");
static_assert(offsetof(SurfaceConnectIcon__SurfaceConnectTarget, ContainerInstanceID) == 0x1C, "SurfaceConnectIcon__SurfaceConnectTarget.ContainerInstanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap::FiveDim
