#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xF70C410)
#define RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_CCTOR_OFFSET UNITYSDK_OFFSET(0xF70C510)
#define RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0xF70B470)
#define RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF70C390)
#define RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_BJIIHEFCOND_OFFSET UNITYSDK_OFFSET(0xF70C030)

namespace RPG::Client::Timeline {
namespace offsets {
struct ManaVideoTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76705u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_guid = 0xC8u;
    static constexpr ::std::uint32_t kStatic_bindDict = 0x2D070u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF70C410u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF70C510u;
    static constexpr ::std::uintptr_t kRva_CreateTrackMixer = 0xF70B470u;
    static constexpr int kSlot_CreateTrackMixer = 26;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF70C390u;
    static constexpr ::std::uintptr_t kRva_BJIIHEFCOND = 0xF70C030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManaVideoTrack_TypeDefinitionIndex = 76705u;
#pragma pack(push, 1)
class ManaVideoTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
    ::System::Guid guid; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::System::Guid>** StaticGet_bindDict() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Guid>**>(::Il2CppClass::GetStaticFieldFromIndex(ManaVideoTrack_TypeDefinitionIndex, 0x2D070u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF70C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF70C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateTrackMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTrackMixer { static constexpr ::std::uintptr_t rva = 0xF70B470u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CreateTrackMixer"; using Fn = Fn_CreateTrackMixer; };
    ::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_CREATETRACKMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_CREATETRACKMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF70C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJIIHEFCOND = ::System::Void (*)(::RPG::Client::Timeline::ManaVideoTrack*, const ::MethodInfo*);
    struct Hook_BJIIHEFCOND { static constexpr ::std::uintptr_t rva = 0xF70C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJIIHEFCOND"; using Fn = Fn_BJIIHEFCOND; };
    static ::System::Void BJIIHEFCOND(::RPG::Client::Timeline::ManaVideoTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_BJIIHEFCOND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::Timeline::ManaVideoTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOTRACK_BJIIHEFCOND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManaVideoTrack) == 0xD8, "ManaVideoTrack size mismatch");
static_assert(offsetof(ManaVideoTrack, guid) == 0xC8, "ManaVideoTrack.guid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Timeline
