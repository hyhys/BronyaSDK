#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_CUEEVENTNAMELOOKUP_CTOR_OFFSET UNITYSDK_OFFSET(0xED2CB00)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_CUEEVENTNAMELOOKUP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xED2CB10)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_BeatEffectElementSetAnim__CueEventNameLookUp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74014u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CueEventName = 0x10u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED2CB00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xED2CB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_BeatEffectElementSetAnim__CueEventNameLookUp_TypeDefinitionIndex = 74014u;
#pragma pack(push, 1)
class MusicVisualization_BeatEffectElementSetAnim__CueEventNameLookUp : public ::Il2CppObject {
public:
    ::System::String* CueEventName; // 0x10
    ::System::Int32 Value; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED2CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_CUEEVENTNAMELOOKUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_CUEEVENTNAMELOOKUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xED2CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_CUEEVENTNAMELOOKUP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTSETANIM_CUEEVENTNAMELOOKUP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_BeatEffectElementSetAnim__CueEventNameLookUp) == 0x20, "MusicVisualization_BeatEffectElementSetAnim__CueEventNameLookUp size mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementSetAnim__CueEventNameLookUp, CueEventName) == 0x10, "MusicVisualization_BeatEffectElementSetAnim__CueEventNameLookUp.CueEventName offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementSetAnim__CueEventNameLookUp, Value) == 0x18, "MusicVisualization_BeatEffectElementSetAnim__CueEventNameLookUp.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
