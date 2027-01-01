#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define FMDCBILJCGE_CTOR_OFFSET UNITYSDK_OFFSET(0x172B1690)

namespace offsets {
struct FMDCBILJCGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78538u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIPHLJNPIAL = 0x10u;
    static constexpr ::std::size_t kField_GFFOINAIAME = 0x18u;
    static constexpr ::std::size_t kField_OGOGACIALLI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172B1690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMDCBILJCGE_TypeDefinitionIndex = 78538u;
#pragma pack(push, 1)
class FMDCBILJCGE : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::UnityEngine::AnimationCurve* PIPHLJNPIAL; // 0x10
    ::UnityEngine::Transform* GFFOINAIAME; // 0x18
    ::UnityEngine::Transform* OGOGACIALLI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172B1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDCBILJCGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDCBILJCGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMDCBILJCGE) == 0x28, "FMDCBILJCGE size mismatch");
static_assert(offsetof(FMDCBILJCGE, PIPHLJNPIAL) == 0x10, "FMDCBILJCGE.PIPHLJNPIAL offset mismatch");
static_assert(offsetof(FMDCBILJCGE, GFFOINAIAME) == 0x18, "FMDCBILJCGE.GFFOINAIAME offset mismatch");
static_assert(offsetof(FMDCBILJCGE, OGOGACIALLI) == 0x20, "FMDCBILJCGE.OGOGACIALLI offset mismatch");
UNITYSDK_DIAG_POP
