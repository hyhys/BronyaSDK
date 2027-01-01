#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_ENTITYMUTEXSTATUS_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1FE70)

namespace RPG::Client {
namespace offsets {
struct BillboardWayPointMutexManager__EntityMutexStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62945u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MutexStatus = 0x10u;
    static constexpr ::std::size_t kField_PlayingAnimStatus = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1FE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BillboardWayPointMutexManager__EntityMutexStatus_TypeDefinitionIndex = 62945u;
#pragma pack(push, 1)
class BillboardWayPointMutexManager__EntityMutexStatus : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Boolean>* MutexStatus; // 0x10
    ::Il2CppArray<::System::Boolean>* PlayingAnimStatus; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_ENTITYMUTEXSTATUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_ENTITYMUTEXSTATUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BillboardWayPointMutexManager__EntityMutexStatus) == 0x20, "BillboardWayPointMutexManager__EntityMutexStatus size mismatch");
static_assert(offsetof(BillboardWayPointMutexManager__EntityMutexStatus, MutexStatus) == 0x10, "BillboardWayPointMutexManager__EntityMutexStatus.MutexStatus offset mismatch");
static_assert(offsetof(BillboardWayPointMutexManager__EntityMutexStatus, PlayingAnimStatus) == 0x18, "BillboardWayPointMutexManager__EntityMutexStatus.PlayingAnimStatus offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
