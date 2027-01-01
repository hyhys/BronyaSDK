#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MAP_REFRESHENTITIESEXTRAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE93BDC0)

namespace RPG::Client {
namespace offsets {
struct Map__RefreshEntitiesExtraInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63411u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnFinishCallback = 0x10u;
    static constexpr ::std::size_t kField_OnGroupEntitiesCreated = 0x18u;
    static constexpr ::std::size_t kField_IsAsyncCreate = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE93BDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Map__RefreshEntitiesExtraInfo_TypeDefinitionIndex = 63411u;
#pragma pack(push, 1)
class Map__RefreshEntitiesExtraInfo : public ::Il2CppObject {
public:
    ::System::Action* OnFinishCallback; // 0x10
    ::RPG::Client::Map__OnGroupEntitiesCreatedDelegate* OnGroupEntitiesCreated; // 0x18
    ::System::Boolean IsAsyncCreate; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE93BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_REFRESHENTITIESEXTRAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_REFRESHENTITIESEXTRAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Map__RefreshEntitiesExtraInfo) == 0x28, "Map__RefreshEntitiesExtraInfo size mismatch");
static_assert(offsetof(Map__RefreshEntitiesExtraInfo, OnFinishCallback) == 0x10, "Map__RefreshEntitiesExtraInfo.OnFinishCallback offset mismatch");
static_assert(offsetof(Map__RefreshEntitiesExtraInfo, OnGroupEntitiesCreated) == 0x18, "Map__RefreshEntitiesExtraInfo.OnGroupEntitiesCreated offset mismatch");
static_assert(offsetof(Map__RefreshEntitiesExtraInfo, IsAsyncCreate) == 0x20, "Map__RefreshEntitiesExtraInfo.IsAsyncCreate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
