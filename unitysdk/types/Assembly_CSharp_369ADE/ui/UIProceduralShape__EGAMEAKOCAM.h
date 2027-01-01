#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIPROCEDURALSHAPE_EGAMEAKOCAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF89A9F0)

namespace RPG::Client {
namespace offsets {
struct UIProceduralShape__EGAMEAKOCAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76007u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCANJIIKLDC = 0x10u;
    static constexpr ::std::size_t kField_DDLNOGGPKJF = 0x18u;
    static constexpr ::std::size_t kField_OOCKMAHDGFF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF89A9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIProceduralShape__EGAMEAKOCAM_TypeDefinitionIndex = 76007u;
#pragma pack(push, 1)
class UIProceduralShape__EGAMEAKOCAM : public ::Il2CppObject {
public:
    ::UnityEngine::Material* PCANJIIKLDC; // 0x10
    ::RPG::Client::UIProceduralShape__HMMHPIFPHMM* DDLNOGGPKJF; // 0x18
    ::System::Int32 OOCKMAHDGFF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF89A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_EGAMEAKOCAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_EGAMEAKOCAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIProceduralShape__EGAMEAKOCAM) == 0x28, "UIProceduralShape__EGAMEAKOCAM size mismatch");
static_assert(offsetof(UIProceduralShape__EGAMEAKOCAM, PCANJIIKLDC) == 0x10, "UIProceduralShape__EGAMEAKOCAM.PCANJIIKLDC offset mismatch");
static_assert(offsetof(UIProceduralShape__EGAMEAKOCAM, DDLNOGGPKJF) == 0x18, "UIProceduralShape__EGAMEAKOCAM.DDLNOGGPKJF offset mismatch");
static_assert(offsetof(UIProceduralShape__EGAMEAKOCAM, OOCKMAHDGFF) == 0x20, "UIProceduralShape__EGAMEAKOCAM.OOCKMAHDGFF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
