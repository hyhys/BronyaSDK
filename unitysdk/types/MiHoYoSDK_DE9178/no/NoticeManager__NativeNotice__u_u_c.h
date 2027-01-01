#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DD4C780)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD4C7B0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_U_U_C_TRYONSETSERVERID_B_9_0_OFFSET UNITYSDK_OFFSET(0x1DD4C7C0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct NoticeManager__NativeNotice__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9516u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x23430u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x23438u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DD4C780u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD4C7B0u;
    static constexpr ::std::uintptr_t kRva_m_TryOnSetServerID_b_u_9_0 = 0x1DD4C7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoticeManager__NativeNotice__u_u_c_TypeDefinitionIndex = 9516u;
#pragma pack(push, 1)
class NoticeManager__NativeNotice__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::NoticeManager__NativeNotice__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::NoticeManager__NativeNotice__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NoticeManager__NativeNotice__u_u_c_TypeDefinitionIndex, 0x23430u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::AccountPlatformPlugin__MessageHandler** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::AccountPlatformPlugin__MessageHandler**>(::Il2CppClass::GetStaticFieldFromIndex(NoticeManager__NativeNotice__u_u_c_TypeDefinitionIndex, 0x23438u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DD4C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD4C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryOnSetServerID_b_u_9_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TryOnSetServerID_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1DD4C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryOnSetServerID>b__9_0"; using Fn = Fn_m_TryOnSetServerID_b_u_9_0; };
    ::System::Void m_TryOnSetServerID_b_u_9_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_U_U_C_TRYONSETSERVERID_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_U_U_C_TRYONSETSERVERID_B_9_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoticeManager__NativeNotice__u_u_c) == 0x10, "NoticeManager__NativeNotice__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
