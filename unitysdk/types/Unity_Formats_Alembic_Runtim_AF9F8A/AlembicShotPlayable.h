#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define UNITYENGINE_FORMATS_ALEMBIC_TIMELINE_ALEMBICSHOTPLAYABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x21327DF0)
#define UNITYENGINE_FORMATS_ALEMBIC_TIMELINE_ALEMBICSHOTPLAYABLE_GET_STREAMPLAYER_OFFSET UNITYSDK_OFFSET(0x21327CA0)
#define UNITYENGINE_FORMATS_ALEMBIC_TIMELINE_ALEMBICSHOTPLAYABLE_SET_STREAMPLAYER_OFFSET UNITYSDK_OFFSET(0x21327CB0)
#define UNITYENGINE_FORMATS_ALEMBIC_TIMELINE_ALEMBICSHOTPLAYABLE_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x21327CC0)

namespace UnityEngine::Formats::Alembic::Timeline {
namespace offsets {
struct AlembicShotPlayable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47610u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__streamPlayer_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21327DF0u;
    static constexpr ::std::uintptr_t kRva_get_streamPlayer = 0x21327CA0u;
    static constexpr ::std::uintptr_t kRva_set_streamPlayer = 0x21327CB0u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x21327CC0u;
    static constexpr int kSlot_ProcessFrame = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicShotPlayable_TypeDefinitionIndex = 47610u;
#pragma pack(push, 1)
class AlembicShotPlayable : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::UnityEngine::Formats::Alembic::Importer::AlembicStreamPlayer* _streamPlayer_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21327DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_TIMELINE_ALEMBICSHOTPLAYABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_TIMELINE_ALEMBICSHOTPLAYABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_streamPlayer = ::UnityEngine::Formats::Alembic::Importer::AlembicStreamPlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_streamPlayer { static constexpr ::std::uintptr_t rva = 0x21327CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamPlayer"; using Fn = Fn_get_streamPlayer; };
    ::UnityEngine::Formats::Alembic::Importer::AlembicStreamPlayer* get_streamPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_TIMELINE_ALEMBICSHOTPLAYABLE_GET_STREAMPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Importer::AlembicStreamPlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_TIMELINE_ALEMBICSHOTPLAYABLE_GET_STREAMPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_streamPlayer = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicStreamPlayer*, const ::MethodInfo*);
    struct Hook_set_streamPlayer { static constexpr ::std::uintptr_t rva = 0x21327CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_streamPlayer"; using Fn = Fn_set_streamPlayer; };
    ::System::Void set_streamPlayer(::UnityEngine::Formats::Alembic::Importer::AlembicStreamPlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_TIMELINE_ALEMBICSHOTPLAYABLE_SET_STREAMPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicStreamPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_TIMELINE_ALEMBICSHOTPLAYABLE_SET_STREAMPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x21327CC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_TIMELINE_ALEMBICSHOTPLAYABLE_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_TIMELINE_ALEMBICSHOTPLAYABLE_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicShotPlayable) == 0x18, "AlembicShotPlayable size mismatch");
static_assert(offsetof(AlembicShotPlayable, _streamPlayer_k_u_BackingField) == 0x10, "AlembicShotPlayable._streamPlayer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Timeline
