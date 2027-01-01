#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NoteInputResult.h"

#define RPG_CLIENT_MUSICRHYTHMINPUTRESULTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xED194D0)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmInputResultInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62606u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupIndex = 0x10u;
    static constexpr ::std::size_t kField_PassMiss = 0x14u;
    static constexpr ::std::size_t kField_KeyUp = 0x15u;
    static constexpr ::std::size_t kField_Active = 0x16u;
    static constexpr ::std::size_t kField_LongInput = 0x17u;
    static constexpr ::std::size_t kField_MusicTime = 0x18u;
    static constexpr ::std::size_t kField_Result = 0x1Cu;
    static constexpr ::std::size_t kField_DeltaTime = 0x20u;
    static constexpr ::std::size_t kField_NoteIndex = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED194D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmInputResultInfo_TypeDefinitionIndex = 62606u;
#pragma pack(push, 1)
class MusicRhythmInputResultInfo : public ::Il2CppObject {
public:
    ::System::Int32 GroupIndex; // 0x10
    ::System::Boolean PassMiss; // 0x14
    ::System::Boolean KeyUp; // 0x15
    ::System::Boolean Active; // 0x16
    ::System::Boolean LongInput; // 0x17
    ::System::Single MusicTime; // 0x18
    ::RPG::Client::NoteInputResult Result; // 0x1C
    ::System::Single DeltaTime; // 0x20
    ::System::Int32 NoteIndex; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED194D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMINPUTRESULTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMINPUTRESULTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmInputResultInfo) == 0x28, "MusicRhythmInputResultInfo size mismatch");
static_assert(offsetof(MusicRhythmInputResultInfo, GroupIndex) == 0x10, "MusicRhythmInputResultInfo.GroupIndex offset mismatch");
static_assert(offsetof(MusicRhythmInputResultInfo, PassMiss) == 0x14, "MusicRhythmInputResultInfo.PassMiss offset mismatch");
static_assert(offsetof(MusicRhythmInputResultInfo, KeyUp) == 0x15, "MusicRhythmInputResultInfo.KeyUp offset mismatch");
static_assert(offsetof(MusicRhythmInputResultInfo, Active) == 0x16, "MusicRhythmInputResultInfo.Active offset mismatch");
static_assert(offsetof(MusicRhythmInputResultInfo, LongInput) == 0x17, "MusicRhythmInputResultInfo.LongInput offset mismatch");
static_assert(offsetof(MusicRhythmInputResultInfo, MusicTime) == 0x18, "MusicRhythmInputResultInfo.MusicTime offset mismatch");
static_assert(offsetof(MusicRhythmInputResultInfo, Result) == 0x1C, "MusicRhythmInputResultInfo.Result offset mismatch");
static_assert(offsetof(MusicRhythmInputResultInfo, DeltaTime) == 0x20, "MusicRhythmInputResultInfo.DeltaTime offset mismatch");
static_assert(offsetof(MusicRhythmInputResultInfo, NoteIndex) == 0x24, "MusicRhythmInputResultInfo.NoteIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
