#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS11_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC50730)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS11_1_CHECKPOPNOTICE_B_0_OFFSET UNITYSDK_OFFSET(0x1DC54130)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct NoticeManager__u_u_c_u_DisplayClass11_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9098u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_requestLang = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC50730u;
    static constexpr ::std::uintptr_t kRva_m_CheckPopNotice_b_u_0 = 0x1DC54130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoticeManager__u_u_c_u_DisplayClass11_1_TypeDefinitionIndex = 9098u;
#pragma pack(push, 1)
class NoticeManager__u_u_c_u_DisplayClass11_1 : public ::Il2CppObject {
public:
    ::System::String* requestLang; // 0x10
    ::MiHoYo::SDK::Console::NoticeManager__u_u_c_u_DisplayClass11_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC50730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS11_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS11_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckPopNotice_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_CheckPopNotice_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC54130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckPopNotice>b__0"; using Fn = Fn_m_CheckPopNotice_b_u_0; };
    ::System::Void m_CheckPopNotice_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS11_1_CHECKPOPNOTICE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS11_1_CHECKPOPNOTICE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoticeManager__u_u_c_u_DisplayClass11_1) == 0x20, "NoticeManager__u_u_c_u_DisplayClass11_1 size mismatch");
static_assert(offsetof(NoticeManager__u_u_c_u_DisplayClass11_1, requestLang) == 0x10, "NoticeManager__u_u_c_u_DisplayClass11_1.requestLang offset mismatch");
static_assert(offsetof(NoticeManager__u_u_c_u_DisplayClass11_1, CS_u_8_u_locals1) == 0x18, "NoticeManager__u_u_c_u_DisplayClass11_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
