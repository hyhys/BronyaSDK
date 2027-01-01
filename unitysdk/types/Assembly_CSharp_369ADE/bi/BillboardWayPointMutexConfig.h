#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BillboardWayPointMutexStatus.h"

#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1F760)

namespace RPG::Client {
namespace offsets {
struct BillboardWayPointMutexConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62942u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BillboardIdentifier = 0x10u;
    static constexpr ::std::size_t kField_IsActive = 0x18u;
    static constexpr ::std::size_t kField_IsPlayingAnim = 0x19u;
    static constexpr ::std::size_t kField_Status = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1F760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BillboardWayPointMutexConfig_TypeDefinitionIndex = 62942u;
#pragma pack(push, 1)
class BillboardWayPointMutexConfig : public ::Il2CppObject {
public:
    ::RPG::Client::Billboard::BillboardIdentifier* BillboardIdentifier; // 0x10
    ::System::Boolean IsActive; // 0x18
    ::System::Boolean IsPlayingAnim; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::RPG::Client::BillboardWayPointMutexStatus Status; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BillboardWayPointMutexStatus, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BillboardWayPointMutexStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BillboardWayPointMutexStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BillboardWayPointMutexConfig) == 0x20, "BillboardWayPointMutexConfig size mismatch");
static_assert(offsetof(BillboardWayPointMutexConfig, BillboardIdentifier) == 0x10, "BillboardWayPointMutexConfig.BillboardIdentifier offset mismatch");
static_assert(offsetof(BillboardWayPointMutexConfig, IsActive) == 0x18, "BillboardWayPointMutexConfig.IsActive offset mismatch");
static_assert(offsetof(BillboardWayPointMutexConfig, IsPlayingAnim) == 0x19, "BillboardWayPointMutexConfig.IsPlayingAnim offset mismatch");
static_assert(offsetof(BillboardWayPointMutexConfig, Status) == 0x1C, "BillboardWayPointMutexConfig.Status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
