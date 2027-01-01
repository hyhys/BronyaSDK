#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UI3DGAME_CHIMERAANIMATIONTIMEPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xF7BFBB0)
#define RPG_CLIENT_UI3DGAME_CHIMERAANIMATIONTIMEPROXY_START_OFFSET UNITYSDK_OFFSET(0xF7BF080)
#define RPG_CLIENT_UI3DGAME_CHIMERAANIMATIONTIMEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF7BF660)
#define RPG_CLIENT_UI3DGAME_CHIMERAANIMATIONTIMEPROXY_JJEDEHBLMIA_OFFSET UNITYSDK_OFFSET(0xF7BF6E0)

namespace RPG::Client::UI3DGame {
namespace offsets {
struct ChimeraAnimationTimeProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79342u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7BFBB0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF7BF080u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF7BF660u;
    static constexpr ::std::uintptr_t kRva_JJEDEHBLMIA = 0xF7BF6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraAnimationTimeProxy_TypeDefinitionIndex = 79342u;
#pragma pack(push, 1)
class ChimeraAnimationTimeProxy : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7BFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERAANIMATIONTIMEPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERAANIMATIONTIMEPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF7BF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERAANIMATIONTIMEPROXY_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERAANIMATIONTIMEPROXY_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF7BF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERAANIMATIONTIMEPROXY_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERAANIMATIONTIMEPROXY_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJEDEHBLMIA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JJEDEHBLMIA { static constexpr ::std::uintptr_t rva = 0xF7BF6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJEDEHBLMIA"; using Fn = Fn_JJEDEHBLMIA; };
    ::System::Void JJEDEHBLMIA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERAANIMATIONTIMEPROXY_JJEDEHBLMIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERAANIMATIONTIMEPROXY_JJEDEHBLMIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraAnimationTimeProxy) == 0x20, "ChimeraAnimationTimeProxy size mismatch");
static_assert(offsetof(ChimeraAnimationTimeProxy, PMOJILOJEPE) == 0x18, "ChimeraAnimationTimeProxy.PMOJILOJEPE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3DGame
