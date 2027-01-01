#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/hn/HNOHHOEPFHC.h"

#define RPG_CLIENT_MULTIPATHAVATARSETTYPENOTIFYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECE2AC0)

namespace RPG::Client {
namespace offsets {
struct MultiPathAvatarSetTypeNotifyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69432u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OldPathAvatarType = 0x10u;
    static constexpr ::std::size_t kField_NewPathAvatarType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECE2AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiPathAvatarSetTypeNotifyData_TypeDefinitionIndex = 69432u;
#pragma pack(push, 1)
class MultiPathAvatarSetTypeNotifyData : public ::Il2CppObject {
public:
    ::HNOHHOEPFHC OldPathAvatarType; // 0x10
    ::HNOHHOEPFHC NewPathAvatarType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECE2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHAVATARSETTYPENOTIFYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHAVATARSETTYPENOTIFYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiPathAvatarSetTypeNotifyData) == 0x18, "MultiPathAvatarSetTypeNotifyData size mismatch");
static_assert(offsetof(MultiPathAvatarSetTypeNotifyData, OldPathAvatarType) == 0x10, "MultiPathAvatarSetTypeNotifyData.OldPathAvatarType offset mismatch");
static_assert(offsetof(MultiPathAvatarSetTypeNotifyData, NewPathAvatarType) == 0x14, "MultiPathAvatarSetTypeNotifyData.NewPathAvatarType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
