#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SPINEANIMEKEYWORDTOTRACKINDEX_CTOR_OFFSET UNITYSDK_OFFSET(0xF523DC0)

namespace RPG::Client {
namespace offsets {
struct SpineAnimeKeywordToTrackIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72179u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Keyword = 0x10u;
    static constexpr ::std::size_t kField_TrackIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF523DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineAnimeKeywordToTrackIndex_TypeDefinitionIndex = 72179u;
#pragma pack(push, 1)
class SpineAnimeKeywordToTrackIndex : public ::Il2CppObject {
public:
    ::System::String* Keyword; // 0x10
    ::System::Int32 TrackIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF523DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPINEANIMEKEYWORDTOTRACKINDEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPINEANIMEKEYWORDTOTRACKINDEX_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineAnimeKeywordToTrackIndex) == 0x20, "SpineAnimeKeywordToTrackIndex size mismatch");
static_assert(offsetof(SpineAnimeKeywordToTrackIndex, Keyword) == 0x10, "SpineAnimeKeywordToTrackIndex.Keyword offset mismatch");
static_assert(offsetof(SpineAnimeKeywordToTrackIndex, TrackIndex) == 0x18, "SpineAnimeKeywordToTrackIndex.TrackIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
