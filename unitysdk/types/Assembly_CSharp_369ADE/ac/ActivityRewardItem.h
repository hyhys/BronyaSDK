#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREWARDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD791FE0)

namespace RPG::Client {
namespace offsets {
struct ActivityRewardItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64283u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Count = 0x10u;
    static constexpr ::std::size_t kField_ItemID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD791FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRewardItem_TypeDefinitionIndex = 64283u;
#pragma pack(push, 1)
class ActivityRewardItem : public ::Il2CppObject {
public:
    ::System::UInt32 Count; // 0x10
    ::System::UInt32 ItemID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD791FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRewardItem) == 0x18, "ActivityRewardItem size mismatch");
static_assert(offsetof(ActivityRewardItem, Count) == 0x10, "ActivityRewardItem.Count offset mismatch");
static_assert(offsetof(ActivityRewardItem, ItemID) == 0x14, "ActivityRewardItem.ItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
