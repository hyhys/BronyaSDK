#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_AUDIORECORDINGANNOTATOR_SEGMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD3F4B0)
#define RPGTOOLS_AUDIORECORDINGANNOTATOR_SEGMENT_GET_SOURCEDURATION_OFFSET UNITYSDK_OFFSET(0xFD3F650)
#define RPGTOOLS_AUDIORECORDINGANNOTATOR_SEGMENT_GET_FINALDURATION_OFFSET UNITYSDK_OFFSET(0xFD3F6A0)

namespace RPGTools::AudioRecordingAnnotator {
namespace offsets {
struct Segment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50903u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x10u;
    static constexpr ::std::size_t kField_sourceStartSec = 0x18u;
    static constexpr ::std::size_t kField_sourceEndSec = 0x20u;
    static constexpr ::std::size_t kField_finalStartSec = 0x28u;
    static constexpr ::std::size_t kField_finalEndSec = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD3F4B0u;
    static constexpr ::std::uintptr_t kRva_get_SourceDuration = 0xFD3F650u;
    static constexpr ::std::uintptr_t kRva_get_FinalDuration = 0xFD3F6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Segment_TypeDefinitionIndex = 50903u;
#pragma pack(push, 1)
class Segment : public ::Il2CppObject {
public:
    ::System::Int32 index; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::Double sourceStartSec; // 0x18
    ::System::Double sourceEndSec; // 0x20
    ::System::Double finalStartSec; // 0x28
    ::System::Double finalEndSec; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD3F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_AUDIORECORDINGANNOTATOR_SEGMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_AUDIORECORDINGANNOTATOR_SEGMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceDuration { static constexpr ::std::uintptr_t rva = 0xFD3F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceDuration"; using Fn = Fn_get_SourceDuration; };
    ::System::Double get_SourceDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_AUDIORECORDINGANNOTATOR_SEGMENT_GET_SOURCEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_AUDIORECORDINGANNOTATOR_SEGMENT_GET_SOURCEDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalDuration { static constexpr ::std::uintptr_t rva = 0xFD3F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalDuration"; using Fn = Fn_get_FinalDuration; };
    ::System::Double get_FinalDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_AUDIORECORDINGANNOTATOR_SEGMENT_GET_FINALDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_AUDIORECORDINGANNOTATOR_SEGMENT_GET_FINALDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Segment) == 0x38, "Segment size mismatch");
static_assert(offsetof(Segment, index) == 0x10, "Segment.index offset mismatch");
static_assert(offsetof(Segment, sourceStartSec) == 0x18, "Segment.sourceStartSec offset mismatch");
static_assert(offsetof(Segment, sourceEndSec) == 0x20, "Segment.sourceEndSec offset mismatch");
static_assert(offsetof(Segment, finalStartSec) == 0x28, "Segment.finalStartSec offset mismatch");
static_assert(offsetof(Segment, finalEndSec) == 0x30, "Segment.finalEndSec offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::AudioRecordingAnnotator
