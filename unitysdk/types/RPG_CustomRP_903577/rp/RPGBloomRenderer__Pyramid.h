#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/rt/RTIDHandle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPG_CUSTOMRP_RPGBLOOMRENDERER_PYRAMID_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC4C790)

namespace RPG::CustomRP {
namespace offsets {
struct RPGBloomRenderer__Pyramid_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39381u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rect = 0x10u;
    static constexpr ::std::size_t kField_rtB = 0x20u;
    static constexpr ::std::size_t kField_rtA = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC4C790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGBloomRenderer__Pyramid_TypeDefinitionIndex = 39381u;
#pragma pack(push, 1)
class RPGBloomRenderer__Pyramid : public ::Il2CppObject {
public:
    ::UnityEngine::Rect rect; // 0x10
    ::RPG::CustomRP::RTIDHandle rtB; // 0x20
    ::RPG::CustomRP::RTIDHandle rtA; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC4C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGBLOOMRENDERER_PYRAMID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGBLOOMRENDERER_PYRAMID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGBloomRenderer__Pyramid) == 0x90, "RPGBloomRenderer__Pyramid size mismatch");
static_assert(offsetof(RPGBloomRenderer__Pyramid, rect) == 0x10, "RPGBloomRenderer__Pyramid.rect offset mismatch");
static_assert(offsetof(RPGBloomRenderer__Pyramid, rtB) == 0x20, "RPGBloomRenderer__Pyramid.rtB offset mismatch");
static_assert(offsetof(RPGBloomRenderer__Pyramid, rtA) == 0x58, "RPGBloomRenderer__Pyramid.rtA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
