#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSEUMGETSTAFFNOTIFYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xECFC380)

namespace RPG::Client {
namespace offsets {
struct MuseumGetStaffNotifyParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69470u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StaffData = 0x10u;
    static constexpr ::std::size_t kField_RewardTargetID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECFC380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumGetStaffNotifyParam_TypeDefinitionIndex = 69470u;
#pragma pack(push, 1)
class MuseumGetStaffNotifyParam : public ::Il2CppObject {
public:
    ::RPG::Client::MuseumStaffData* StaffData; // 0x10
    ::System::UInt32 RewardTargetID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECFC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMGETSTAFFNOTIFYPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMGETSTAFFNOTIFYPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumGetStaffNotifyParam) == 0x20, "MuseumGetStaffNotifyParam size mismatch");
static_assert(offsetof(MuseumGetStaffNotifyParam, StaffData) == 0x10, "MuseumGetStaffNotifyParam.StaffData offset mismatch");
static_assert(offsetof(MuseumGetStaffNotifyParam, RewardTargetID) == 0x18, "MuseumGetStaffNotifyParam.RewardTargetID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
