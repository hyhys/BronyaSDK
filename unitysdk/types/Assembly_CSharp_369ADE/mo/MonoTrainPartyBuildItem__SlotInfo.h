#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoTrainPartyBuildItem__TagType.h"

#define RPG_CLIENT_MONOTRAINPARTYBUILDITEM_SLOTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEC76B00)

namespace RPG::Client {
namespace offsets {
struct MonoTrainPartyBuildItem__SlotInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72031u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_anchor = 0x10u;
    static constexpr ::std::size_t kField_tags = 0x18u;
    static constexpr ::std::size_t kField_extInfos = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC76B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTrainPartyBuildItem__SlotInfo_TypeDefinitionIndex = 72031u;
#pragma pack(push, 1)
class MonoTrainPartyBuildItem__SlotInfo : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* anchor; // 0x10
    ::RPG::Client::MonoTrainPartyBuildItem__TagType tags; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::Client::MonoTrainPartyBuildItem__SlotExtInfo*>* extInfos; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC76B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAINPARTYBUILDITEM_SLOTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAINPARTYBUILDITEM_SLOTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTrainPartyBuildItem__SlotInfo) == 0x28, "MonoTrainPartyBuildItem__SlotInfo size mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem__SlotInfo, anchor) == 0x10, "MonoTrainPartyBuildItem__SlotInfo.anchor offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem__SlotInfo, tags) == 0x18, "MonoTrainPartyBuildItem__SlotInfo.tags offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem__SlotInfo, extInfos) == 0x20, "MonoTrainPartyBuildItem__SlotInfo.extInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
