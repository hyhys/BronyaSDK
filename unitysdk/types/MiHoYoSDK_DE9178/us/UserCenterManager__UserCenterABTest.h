#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_USERCENTERMANAGER_USERCENTERABTEST_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDAC470)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct UserCenterManager__UserCenterABTest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9602u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_isEnableNewUserCenter = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDAC470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UserCenterManager__UserCenterABTest_TypeDefinitionIndex = 9602u;
#pragma pack(push, 1)
class UserCenterManager__UserCenterABTest : public ::Il2CppObject {
public:
    ::System::Boolean m_isEnableNewUserCenter; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDAC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_USERCENTERABTEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_USERCENTERABTEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UserCenterManager__UserCenterABTest) == 0x18, "UserCenterManager__UserCenterABTest size mismatch");
static_assert(offsetof(UserCenterManager__UserCenterABTest, m_isEnableNewUserCenter) == 0x10, "UserCenterManager__UserCenterABTest.m_isEnableNewUserCenter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
