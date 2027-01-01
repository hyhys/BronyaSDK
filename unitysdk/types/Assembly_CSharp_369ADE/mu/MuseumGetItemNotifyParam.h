#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSEUMGETITEMNOTIFYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xECFC370)

namespace RPG::Client {
namespace offsets {
struct MuseumGetItemNotifyParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69471u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemData = 0x10u;
    static constexpr ::std::size_t kField_RewardTargetID = 0x18u;
    static constexpr ::std::size_t kField_ShowRenewProgress = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECFC370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumGetItemNotifyParam_TypeDefinitionIndex = 69471u;
#pragma pack(push, 1)
class MuseumGetItemNotifyParam : public ::Il2CppObject {
public:
    ::RPG::Client::MuseumExhibitItemData* ItemData; // 0x10
    ::System::UInt32 RewardTargetID; // 0x18
    ::System::Boolean ShowRenewProgress; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECFC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMGETITEMNOTIFYPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMGETITEMNOTIFYPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumGetItemNotifyParam) == 0x20, "MuseumGetItemNotifyParam size mismatch");
static_assert(offsetof(MuseumGetItemNotifyParam, ItemData) == 0x10, "MuseumGetItemNotifyParam.ItemData offset mismatch");
static_assert(offsetof(MuseumGetItemNotifyParam, RewardTargetID) == 0x18, "MuseumGetItemNotifyParam.RewardTargetID offset mismatch");
static_assert(offsetof(MuseumGetItemNotifyParam, ShowRenewProgress) == 0x1C, "MuseumGetItemNotifyParam.ShowRenewProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
