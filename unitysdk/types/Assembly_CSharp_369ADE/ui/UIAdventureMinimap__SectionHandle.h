#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIADVENTUREMINIMAP_SECTIONHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)

namespace RPG::Client {
namespace offsets {
struct UIAdventureMinimap__SectionHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72227u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Zone = 0x0u;
    static constexpr ::std::size_t kField_SectionIdx = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAdventureMinimap__SectionHandle_TypeDefinitionIndex = 72227u;
#pragma pack(push, 1)
struct UIAdventureMinimap__SectionHandle {
    ::RPG::Client::MiniMapZone* Zone; // 0x0
    ::System::Int32 SectionIdx; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MiniMapZone*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MiniMapZone* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREMINIMAP_SECTIONHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MiniMapZone*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREMINIMAP_SECTIONHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAdventureMinimap__SectionHandle) == 0x10, "UIAdventureMinimap__SectionHandle size mismatch");
static_assert(offsetof(UIAdventureMinimap__SectionHandle, Zone) == 0x0, "UIAdventureMinimap__SectionHandle.Zone offset mismatch");
static_assert(offsetof(UIAdventureMinimap__SectionHandle, SectionIdx) == 0x8, "UIAdventureMinimap__SectionHandle.SectionIdx offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
