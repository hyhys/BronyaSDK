#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC50720)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct NoticeManager__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9097u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isParseTextOnly = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC50720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoticeManager__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 9097u;
#pragma pack(push, 1)
class NoticeManager__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Console::NoticeManager* u_u_4_u_this; // 0x10
    ::System::Boolean isParseTextOnly; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC50720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoticeManager__u_u_c_u_DisplayClass11_0) == 0x20, "NoticeManager__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(NoticeManager__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x10, "NoticeManager__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NoticeManager__u_u_c_u_DisplayClass11_0, isParseTextOnly) == 0x18, "NoticeManager__u_u_c_u_DisplayClass11_0.isParseTextOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
