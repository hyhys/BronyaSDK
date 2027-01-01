#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ANIMSTATEDEBUGITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD8C9F50)

namespace RPG::Client {
namespace offsets {
struct AnimStateDebugItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76037u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextColor = 0x18u;
    static constexpr ::std::size_t kField_Title = 0x28u;
    static constexpr ::std::size_t kField_Layers = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8C9F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimStateDebugItem_TypeDefinitionIndex = 76037u;
#pragma pack(push, 1)
class AnimStateDebugItem : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Color TextColor; // 0x18
    ::UnityEngine::UI::Text* Title; // 0x28
    ::Il2CppList<::UnityEngine::UI::Text*>* Layers; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8C9F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMSTATEDEBUGITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMSTATEDEBUGITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimStateDebugItem) == 0x38, "AnimStateDebugItem size mismatch");
static_assert(offsetof(AnimStateDebugItem, TextColor) == 0x18, "AnimStateDebugItem.TextColor offset mismatch");
static_assert(offsetof(AnimStateDebugItem, Title) == 0x28, "AnimStateDebugItem.Title offset mismatch");
static_assert(offsetof(AnimStateDebugItem, Layers) == 0x30, "AnimStateDebugItem.Layers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
