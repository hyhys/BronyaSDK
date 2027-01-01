#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_TAPTAPMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDA2F60)
#define MIHOYO_SDK_WIN_TAPTAPMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DDA2F70)
#define MIHOYO_SDK_WIN_TAPTAPMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x1DDA2ED0)
#define MIHOYO_SDK_WIN_TAPTAPMANAGER_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DDA2EE0)
#define MIHOYO_SDK_WIN_TAPTAPMANAGER_GETACCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DDA2F40)
#define MIHOYO_SDK_WIN_TAPTAPMANAGER_GETSHOWNAME_OFFSET UNITYSDK_OFFSET(0x1DDA2F50)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct TapTapManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9489u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnTapTapLogin = 0x10u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1A170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDA2F60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DDA2F70u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DDA2ED0u;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DDA2EE0u;
    static constexpr ::std::uintptr_t kRva_GetAccessToken = 0x1DDA2F40u;
    static constexpr ::std::uintptr_t kRva_GetShowName = 0x1DDA2F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TapTapManager_TypeDefinitionIndex = 9489u;
#pragma pack(push, 1)
class TapTapManager : public ::Il2CppObject {
public:
    using OnLoginDelegate = ::MiHoYo::SDK::Win::TapTapManager__OnLoginDelegate;
    ::MiHoYo::SDK::Win::TapTapManager__OnLoginDelegate* OnTapTapLogin; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::TapTapManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::TapTapManager**>(::Il2CppClass::GetStaticFieldFromIndex(TapTapManager_TypeDefinitionIndex, 0x1A170u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDA2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_TAPTAPMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_TAPTAPMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DDA2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_TAPTAPMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_TAPTAPMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DDA2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_TAPTAPMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_TAPTAPMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DDA2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_TAPTAPMANAGER_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_TAPTAPMANAGER_LOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccessToken = ::MiHoYo::SDK::Win::TapTapToken* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccessToken { static constexpr ::std::uintptr_t rva = 0x1DDA2F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccessToken"; using Fn = Fn_GetAccessToken; };
    ::MiHoYo::SDK::Win::TapTapToken* GetAccessToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_TAPTAPMANAGER_GETACCESSTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Win::TapTapToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_TAPTAPMANAGER_GETACCESSTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowName { static constexpr ::std::uintptr_t rva = 0x1DDA2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowName"; using Fn = Fn_GetShowName; };
    ::System::String* GetShowName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_TAPTAPMANAGER_GETSHOWNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_TAPTAPMANAGER_GETSHOWNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TapTapManager) == 0x18, "TapTapManager size mismatch");
static_assert(offsetof(TapTapManager, OnTapTapLogin) == 0x10, "TapTapManager.OnTapTapLogin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
