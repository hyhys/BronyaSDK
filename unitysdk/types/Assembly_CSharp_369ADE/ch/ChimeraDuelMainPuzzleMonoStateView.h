#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B8900)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEVIEW_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0B5B40)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleMonoStateView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83024u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VirtualCameraConfig = 0x18u;
    static constexpr ::std::size_t kField_AudioListenerAnchor = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B8900u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0B5B40u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleMonoStateView_TypeDefinitionIndex = 83024u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleMonoStateView : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig* VirtualCameraConfig; // 0x18
    ::UnityEngine::Transform* AudioListenerAnchor; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0B5B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEVIEW_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEVIEW_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleMonoStateView) == 0x28, "ChimeraDuelMainPuzzleMonoStateView size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMonoStateView, VirtualCameraConfig) == 0x18, "ChimeraDuelMainPuzzleMonoStateView.VirtualCameraConfig offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMonoStateView, AudioListenerAnchor) == 0x20, "ChimeraDuelMainPuzzleMonoStateView.AudioListenerAnchor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
