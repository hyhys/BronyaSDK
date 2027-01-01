#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/hn/HNOHHOEPFHC.h"

#define RPG_CLIENT_MULTIPATHAVATARGETNEWAVATARPATHNOTIFYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECE2AB0)

namespace RPG::Client {
namespace offsets {
struct MultiPathAvatarGetNewAvatarPathNotifyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69431u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EidolonDisplayItem = 0x10u;
    static constexpr ::std::size_t kField_IsNew = 0x18u;
    static constexpr ::std::size_t kField_IsEarlyUnlocked = 0x19u;
    static constexpr ::std::size_t kField_MultiPathAvatarType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECE2AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiPathAvatarGetNewAvatarPathNotifyData_TypeDefinitionIndex = 69431u;
#pragma pack(push, 1)
class MultiPathAvatarGetNewAvatarPathNotifyData : public ::Il2CppObject {
public:
    ::RPG::Client::ItemDisplayData* EidolonDisplayItem; // 0x10
    ::System::Boolean IsNew; // 0x18
    ::System::Boolean IsEarlyUnlocked; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::HNOHHOEPFHC MultiPathAvatarType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECE2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHAVATARGETNEWAVATARPATHNOTIFYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHAVATARGETNEWAVATARPATHNOTIFYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiPathAvatarGetNewAvatarPathNotifyData) == 0x20, "MultiPathAvatarGetNewAvatarPathNotifyData size mismatch");
static_assert(offsetof(MultiPathAvatarGetNewAvatarPathNotifyData, EidolonDisplayItem) == 0x10, "MultiPathAvatarGetNewAvatarPathNotifyData.EidolonDisplayItem offset mismatch");
static_assert(offsetof(MultiPathAvatarGetNewAvatarPathNotifyData, IsNew) == 0x18, "MultiPathAvatarGetNewAvatarPathNotifyData.IsNew offset mismatch");
static_assert(offsetof(MultiPathAvatarGetNewAvatarPathNotifyData, IsEarlyUnlocked) == 0x19, "MultiPathAvatarGetNewAvatarPathNotifyData.IsEarlyUnlocked offset mismatch");
static_assert(offsetof(MultiPathAvatarGetNewAvatarPathNotifyData, MultiPathAvatarType) == 0x1C, "MultiPathAvatarGetNewAvatarPathNotifyData.MultiPathAvatarType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
