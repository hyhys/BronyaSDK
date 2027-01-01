#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDACA80)
#define RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDAC8B0)
#define RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDAC8C0)
#define RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_CCKGKFBCHAM_OFFSET UNITYSDK_OFFSET(0xFDACA20)
#define RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_AEFNNMLANNA_OFFSET UNITYSDK_OFFSET(0xFDAC640)

namespace RPGTools::Timeline {
namespace offsets {
struct FloorCustomFloatClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50014u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::size_t kField_RecoverWhenUnLock = 0x24u;
    static constexpr ::std::size_t kField_Param = 0x28u;
    static constexpr ::std::size_t kField_FCVSimulationValue = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDACA80u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDAC8B0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDAC8C0u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_CCKGKFBCHAM = 0xFDACA20u;
    static constexpr int kSlot_CCKGKFBCHAM = 10;
    static constexpr ::std::uintptr_t kRva_AEFNNMLANNA = 0xFDAC640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloorCustomFloatClip_TypeDefinitionIndex = 50014u;
#pragma pack(push, 1)
class FloorCustomFloatClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* Name; // 0x18
    ::System::Single Value; // 0x20
    ::System::Boolean RecoverWhenUnLock; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPGTools::Timeline::FCVSimulationParam* Param; // 0x28
    ::System::String* FCVSimulationValue; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDACA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDAC8B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDAC8C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CCKGKFBCHAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCKGKFBCHAM { static constexpr ::std::uintptr_t rva = 0xFDACA20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CCKGKFBCHAM"; using Fn = Fn_CCKGKFBCHAM; };
    ::System::Void CCKGKFBCHAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_CCKGKFBCHAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_CCKGKFBCHAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CCKGKFBCHAM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AEFNNMLANNA = ::System::Void (*)(void*, ::RPGTools::Timeline::FloorCustomFloatClip*, const ::MethodInfo*);
    struct Hook_AEFNNMLANNA { static constexpr ::std::uintptr_t rva = 0xFDAC640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEFNNMLANNA"; using Fn = Fn_AEFNNMLANNA; };
    ::System::Void AEFNNMLANNA(::RPGTools::Timeline::FloorCustomFloatClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_AEFNNMLANNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::FloorCustomFloatClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_FLOORCUSTOMFLOATCLIP_AEFNNMLANNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloorCustomFloatClip) == 0x38, "FloorCustomFloatClip size mismatch");
static_assert(offsetof(FloorCustomFloatClip, Name) == 0x18, "FloorCustomFloatClip.Name offset mismatch");
static_assert(offsetof(FloorCustomFloatClip, Value) == 0x20, "FloorCustomFloatClip.Value offset mismatch");
static_assert(offsetof(FloorCustomFloatClip, RecoverWhenUnLock) == 0x24, "FloorCustomFloatClip.RecoverWhenUnLock offset mismatch");
static_assert(offsetof(FloorCustomFloatClip, Param) == 0x28, "FloorCustomFloatClip.Param offset mismatch");
static_assert(offsetof(FloorCustomFloatClip, FCVSimulationValue) == 0x30, "FloorCustomFloatClip.FCVSimulationValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
