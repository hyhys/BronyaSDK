#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_REWARDGROUPDISPLAYDATACOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF330EF0)
#define RPG_CLIENT_REWARDGROUPDISPLAYDATACOLLECTION_CREATEFROMITEMGIFTPACK_OFFSET UNITYSDK_OFFSET(0xF330520)

namespace RPG::Client {
namespace offsets {
struct RewardGroupDisplayDataCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68832u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardGroups = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF330EF0u;
    static constexpr ::std::uintptr_t kRva_CreateFromItemGiftPack = 0xF330520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RewardGroupDisplayDataCollection_TypeDefinitionIndex = 68832u;
#pragma pack(push, 1)
class RewardGroupDisplayDataCollection : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RewardGroupDisplayData*>* RewardGroups; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF330EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDGROUPDISPLAYDATACOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDGROUPDISPLAYDATACOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateFromItemGiftPack = ::RPG::Client::RewardGroupDisplayDataCollection* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFromItemGiftPack { static constexpr ::std::uintptr_t rva = 0xF330520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromItemGiftPack"; using Fn = Fn_CreateFromItemGiftPack; };
    static ::RPG::Client::RewardGroupDisplayDataCollection* CreateFromItemGiftPack(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDGROUPDISPLAYDATACOLLECTION_CREATEFROMITEMGIFTPACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RewardGroupDisplayDataCollection* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDGROUPDISPLAYDATACOLLECTION_CREATEFROMITEMGIFTPACK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RewardGroupDisplayDataCollection) == 0x18, "RewardGroupDisplayDataCollection size mismatch");
static_assert(offsetof(RewardGroupDisplayDataCollection, RewardGroups) == 0x10, "RewardGroupDisplayDataCollection.RewardGroups offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
