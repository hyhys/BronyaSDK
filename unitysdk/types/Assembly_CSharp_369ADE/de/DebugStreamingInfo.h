#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define DEBUGSTREAMINGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x144F86A0)
#define DEBUGSTREAMINGINFO_INITCMPT_OFFSET UNITYSDK_OFFSET(0x144F8640)

namespace offsets {
struct DebugStreamingInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49119u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDAIGLPEMEE = 0x18u;
    static constexpr ::std::size_t kField_NFPCBMCGFDD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144F86A0u;
    static constexpr ::std::uintptr_t kRva_InitCmpt = 0x144F8640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugStreamingInfo_TypeDefinitionIndex = 49119u;
#pragma pack(push, 1)
class DebugStreamingInfo : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::Stage* PDAIGLPEMEE; // 0x18
    ::LJFHKAJPFNE* NFPCBMCGFDD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144F86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBUGSTREAMINGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBUGSTREAMINGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitCmpt = ::System::Void (*)(void*, ::RPG::Client::Stage*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook_InitCmpt { static constexpr ::std::uintptr_t rva = 0x144F8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitCmpt"; using Fn = Fn_InitCmpt; };
    ::System::Void InitCmpt(::RPG::Client::Stage* a1, ::LJFHKAJPFNE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBUGSTREAMINGINFO_INITCMPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Stage*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBUGSTREAMINGINFO_INITCMPT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugStreamingInfo) == 0x28, "DebugStreamingInfo size mismatch");
static_assert(offsetof(DebugStreamingInfo, PDAIGLPEMEE) == 0x18, "DebugStreamingInfo.PDAIGLPEMEE offset mismatch");
static_assert(offsetof(DebugStreamingInfo, NFPCBMCGFDD) == 0x20, "DebugStreamingInfo.NFPCBMCGFDD offset mismatch");
UNITYSDK_DIAG_POP
