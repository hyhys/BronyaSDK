#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOTRAINPARTYBUILDITEM_SLOTEXTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEC76AF0)
#define RPG_CLIENT_MONOTRAINPARTYBUILDITEM_SLOTEXTINFO_DPEPECGKHDK_OFFSET UNITYSDK_OFFSET(0xEC769B0)

namespace RPG::Client {
namespace offsets {
struct MonoTrainPartyBuildItem__SlotExtInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72032u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_anchor = 0x10u;
    static constexpr ::std::size_t kField_dynamicID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC76AF0u;
    static constexpr ::std::uintptr_t kRva_DPEPECGKHDK = 0xEC769B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTrainPartyBuildItem__SlotExtInfo_TypeDefinitionIndex = 72032u;
#pragma pack(push, 1)
class MonoTrainPartyBuildItem__SlotExtInfo : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* anchor; // 0x10
    ::System::UInt32 dynamicID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC76AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAINPARTYBUILDITEM_SLOTEXTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAINPARTYBUILDITEM_SLOTEXTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPEPECGKHDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DPEPECGKHDK { static constexpr ::std::uintptr_t rva = 0xEC769B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPEPECGKHDK"; using Fn = Fn_DPEPECGKHDK; };
    ::System::Boolean DPEPECGKHDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAINPARTYBUILDITEM_SLOTEXTINFO_DPEPECGKHDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAINPARTYBUILDITEM_SLOTEXTINFO_DPEPECGKHDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTrainPartyBuildItem__SlotExtInfo) == 0x20, "MonoTrainPartyBuildItem__SlotExtInfo size mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem__SlotExtInfo, anchor) == 0x10, "MonoTrainPartyBuildItem__SlotExtInfo.anchor offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem__SlotExtInfo, dynamicID) == 0x18, "MonoTrainPartyBuildItem__SlotExtInfo.dynamicID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
