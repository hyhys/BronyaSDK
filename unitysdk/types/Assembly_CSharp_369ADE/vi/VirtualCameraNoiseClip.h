#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE4E230)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_CADBJOAGAKL_OFFSET UNITYSDK_OFFSET(0xFE4DF90)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_FONLBCEIDAB_OFFSET UNITYSDK_OFFSET(0xFE4DFD0)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_GET_VIRTUALCAMERANOISECONFIGS_OFFSET UNITYSDK_OFFSET(0xFE4E010)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_DMFALDEJLAL_OFFSET UNITYSDK_OFFSET(0xFE4E040)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_ABHBBPHAHKL_OFFSET UNITYSDK_OFFSET(0xFE4E080)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFE4E0C0)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFE4E0D0)

namespace RPGTools::Timeline {
namespace offsets {
struct VirtualCameraNoiseClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49707u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsActive = 0x18u;
    static constexpr ::std::size_t kField_UseTemplate = 0x19u;
    static constexpr ::std::size_t kField_TemplateName = 0x20u;
    static constexpr ::std::size_t kField_NoiseConfig = 0x28u;
    static constexpr ::std::size_t kField_NewTemplateName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE4E230u;
    static constexpr ::std::uintptr_t kRva_CADBJOAGAKL = 0xFE4DF90u;
    static constexpr ::std::uintptr_t kRva_FONLBCEIDAB = 0xFE4DFD0u;
    static constexpr ::std::uintptr_t kRva_get_VirtualCameraNoiseConfigs = 0xFE4E010u;
    static constexpr ::std::uintptr_t kRva_DMFALDEJLAL = 0xFE4E040u;
    static constexpr ::std::uintptr_t kRva_ABHBBPHAHKL = 0xFE4E080u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFE4E0C0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFE4E0D0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCameraNoiseClip_TypeDefinitionIndex = 49707u;
#pragma pack(push, 1)
class VirtualCameraNoiseClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::Boolean IsActive; // 0x18
    ::System::Boolean UseTemplate; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::System::String* TemplateName; // 0x20
    ::RPGTools::Timeline::VirtualCameraNoiseConfig* NoiseConfig; // 0x28
    ::System::String* NewTemplateName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE4E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CADBJOAGAKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CADBJOAGAKL { static constexpr ::std::uintptr_t rva = 0xFE4DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CADBJOAGAKL"; using Fn = Fn_CADBJOAGAKL; };
    ::System::Void CADBJOAGAKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_CADBJOAGAKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_CADBJOAGAKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FONLBCEIDAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FONLBCEIDAB { static constexpr ::std::uintptr_t rva = 0xFE4DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FONLBCEIDAB"; using Fn = Fn_FONLBCEIDAB; };
    ::System::Void FONLBCEIDAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_FONLBCEIDAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_FONLBCEIDAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VirtualCameraNoiseConfigs = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VirtualCameraNoiseConfigs { static constexpr ::std::uintptr_t rva = 0xFE4E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VirtualCameraNoiseConfigs"; using Fn = Fn_get_VirtualCameraNoiseConfigs; };
    ::Il2CppList<::System::String*>* get_VirtualCameraNoiseConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_GET_VIRTUALCAMERANOISECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_GET_VIRTUALCAMERANOISECONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMFALDEJLAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMFALDEJLAL { static constexpr ::std::uintptr_t rva = 0xFE4E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMFALDEJLAL"; using Fn = Fn_DMFALDEJLAL; };
    ::System::Void DMFALDEJLAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_DMFALDEJLAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_DMFALDEJLAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABHBBPHAHKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABHBBPHAHKL { static constexpr ::std::uintptr_t rva = 0xFE4E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABHBBPHAHKL"; using Fn = Fn_ABHBBPHAHKL; };
    ::System::Void ABHBBPHAHKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_ABHBBPHAHKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_ABHBBPHAHKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFE4E0C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFE4E0D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCameraNoiseClip) == 0x38, "VirtualCameraNoiseClip size mismatch");
static_assert(offsetof(VirtualCameraNoiseClip, IsActive) == 0x18, "VirtualCameraNoiseClip.IsActive offset mismatch");
static_assert(offsetof(VirtualCameraNoiseClip, UseTemplate) == 0x19, "VirtualCameraNoiseClip.UseTemplate offset mismatch");
static_assert(offsetof(VirtualCameraNoiseClip, TemplateName) == 0x20, "VirtualCameraNoiseClip.TemplateName offset mismatch");
static_assert(offsetof(VirtualCameraNoiseClip, NoiseConfig) == 0x28, "VirtualCameraNoiseClip.NoiseConfig offset mismatch");
static_assert(offsetof(VirtualCameraNoiseClip, NewTemplateName) == 0x30, "VirtualCameraNoiseClip.NewTemplateName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
