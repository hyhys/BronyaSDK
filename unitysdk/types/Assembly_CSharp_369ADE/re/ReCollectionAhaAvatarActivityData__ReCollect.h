#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_RECOLLECTIONAVATARITEMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF270E00)

namespace RPG::Client {
namespace offsets {
struct ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64232u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_AvatarID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF270E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo_TypeDefinitionIndex = 64232u;
#pragma pack(push, 1)
class ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo : public ::Il2CppObject {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 AvatarID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF270E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_RECOLLECTIONAVATARITEMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHAAVATARACTIVITYDATA_RECOLLECTIONAVATARITEMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo) == 0x18, "ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo size mismatch");
static_assert(offsetof(ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo, GroupID) == 0x10, "ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo.GroupID offset mismatch");
static_assert(offsetof(ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo, AvatarID) == 0x14, "ReCollectionAhaAvatarActivityData__ReCollectionAvatarItemInfo.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
