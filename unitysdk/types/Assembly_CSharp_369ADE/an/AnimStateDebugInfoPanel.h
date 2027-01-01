#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ANIMSTATEDEBUGINFOPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD8C9F40)

namespace RPG::Client {
namespace offsets {
struct AnimStateDebugInfoPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76036u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemArray = 0x18u;
    static constexpr ::std::size_t kField_ELJMHOMECHH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8C9F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimStateDebugInfoPanel_TypeDefinitionIndex = 76036u;
#pragma pack(push, 1)
class AnimStateDebugInfoPanel : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::AnimStateDebugItem*>* m_ItemArray; // 0x18
    ::Il2CppList<::RPG::GameCore::GameEntity*>* ELJMHOMECHH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8C9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMSTATEDEBUGINFOPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMSTATEDEBUGINFOPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimStateDebugInfoPanel) == 0x28, "AnimStateDebugInfoPanel size mismatch");
static_assert(offsetof(AnimStateDebugInfoPanel, m_ItemArray) == 0x18, "AnimStateDebugInfoPanel.m_ItemArray offset mismatch");
static_assert(offsetof(AnimStateDebugInfoPanel, ELJMHOMECHH) == 0x20, "AnimStateDebugInfoPanel.ELJMHOMECHH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
