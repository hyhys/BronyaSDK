#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BindInfo__BindReference.h"

#define RPGTOOLS_TIMELINE_BINDINFO_PFMNODOHKGB_OFFSET UNITYSDK_OFFSET(0x10A1F0)

namespace RPGTools::Timeline {
namespace offsets {
struct BindInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50409u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Referene = 0x0u;
    static constexpr ::std::size_t kField_Asset = 0x18u;
    static constexpr ::std::size_t kField_RelativePath = 0x20u;
    static constexpr ::std::size_t kField_Component = 0x28u;
    static constexpr ::std::uintptr_t kRva_PFMNODOHKGB = 0x10A1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindInfo_TypeDefinitionIndex = 50409u;
#pragma pack(push, 1)
struct BindInfo {
    using Type = ::RPGTools::Timeline::BindInfo__Type;
    using BindReference = ::RPGTools::Timeline::BindInfo__BindReference;
    ::RPGTools::Timeline::BindInfo__BindReference Referene; // 0x0
    ::RPGTools::Timeline::ArchiveAsset* Asset; // 0x18
    ::System::String* RelativePath; // 0x20
    ::System::String* Component; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PFMNODOHKGB = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_PFMNODOHKGB { static constexpr ::std::uintptr_t rva = 0x10A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFMNODOHKGB"; using Fn = Fn_PFMNODOHKGB; };
    ::System::Void PFMNODOHKGB(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BINDINFO_PFMNODOHKGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BINDINFO_PFMNODOHKGB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindInfo) == 0x30, "BindInfo size mismatch");
static_assert(offsetof(BindInfo, Referene) == 0x0, "BindInfo.Referene offset mismatch");
static_assert(offsetof(BindInfo, Asset) == 0x18, "BindInfo.Asset offset mismatch");
static_assert(offsetof(BindInfo, RelativePath) == 0x20, "BindInfo.RelativePath offset mismatch");
static_assert(offsetof(BindInfo, Component) == 0x28, "BindInfo.Component offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
