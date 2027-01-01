#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKHIT_CTOR_OFFSET UNITYSDK_OFFSET(0xE624960)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKHIT_GET_ANY_OFFSET UNITYSDK_OFFSET(0xE631270)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightTrackHit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68173u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsRecommend = 0x10u;
    static constexpr ::std::size_t kField_IsGuide = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE624960u;
    static constexpr ::std::uintptr_t kRva_get_Any = 0xE631270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightTrackHit_TypeDefinitionIndex = 68173u;
#pragma pack(push, 1)
class GridFightSpotLightTrackHit : public ::Il2CppObject {
public:
    ::System::Boolean IsRecommend; // 0x10
    ::System::Boolean IsGuide; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE624960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKHIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKHIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Any = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Any { static constexpr ::std::uintptr_t rva = 0xE631270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Any"; using Fn = Fn_get_Any; };
    ::System::Boolean get_Any(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKHIT_GET_ANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKHIT_GET_ANY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightTrackHit) == 0x18, "GridFightSpotLightTrackHit size mismatch");
static_assert(offsetof(GridFightSpotLightTrackHit, IsRecommend) == 0x10, "GridFightSpotLightTrackHit.IsRecommend offset mismatch");
static_assert(offsetof(GridFightSpotLightTrackHit, IsGuide) == 0x11, "GridFightSpotLightTrackHit.IsGuide offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
