#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ElementLayer.h"

#define RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_CUEEVENTNAMELOOKUP_CTOR_OFFSET UNITYSDK_OFFSET(0xED2DAC0)
#define RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_CUEEVENTNAMELOOKUP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xED2DAB0)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_CueEvent__CueEventNameLookUp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74001u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CueEventName = 0x10u;
    static constexpr ::std::size_t kField_Value0 = 0x18u;
    static constexpr ::std::size_t kField_ElementLayers = 0x1Cu;
    static constexpr ::std::size_t kField_SetState = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED2DAC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xED2DAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_CueEvent__CueEventNameLookUp_TypeDefinitionIndex = 74001u;
#pragma pack(push, 1)
class MusicVisualization_CueEvent__CueEventNameLookUp : public ::Il2CppObject {
public:
    ::System::String* CueEventName; // 0x10
    ::System::Int32 Value0; // 0x18
    ::RPG::Client::ElementLayer ElementLayers; // 0x1C
    ::System::Boolean SetState; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED2DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_CUEEVENTNAMELOOKUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_CUEEVENTNAMELOOKUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::RPG::Client::ElementLayer, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xED2DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Int32 a2, ::RPG::Client::ElementLayer a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_CUEEVENTNAMELOOKUP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::RPG::Client::ElementLayer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_CUEEVENTNAMELOOKUP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_CueEvent__CueEventNameLookUp) == 0x28, "MusicVisualization_CueEvent__CueEventNameLookUp size mismatch");
static_assert(offsetof(MusicVisualization_CueEvent__CueEventNameLookUp, CueEventName) == 0x10, "MusicVisualization_CueEvent__CueEventNameLookUp.CueEventName offset mismatch");
static_assert(offsetof(MusicVisualization_CueEvent__CueEventNameLookUp, Value0) == 0x18, "MusicVisualization_CueEvent__CueEventNameLookUp.Value0 offset mismatch");
static_assert(offsetof(MusicVisualization_CueEvent__CueEventNameLookUp, ElementLayers) == 0x1C, "MusicVisualization_CueEvent__CueEventNameLookUp.ElementLayers offset mismatch");
static_assert(offsetof(MusicVisualization_CueEvent__CueEventNameLookUp, SetState) == 0x20, "MusicVisualization_CueEvent__CueEventNameLookUp.SetState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
