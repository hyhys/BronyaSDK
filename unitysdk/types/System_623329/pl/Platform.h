#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_PLATFORM_UNAME_OFFSET UNITYSDK_OFFSET(0x21251290)
#define SYSTEM_PLATFORM_CHECKOS_OFFSET UNITYSDK_OFFSET(0x21251310)
#define SYSTEM_PLATFORM_GET_ISMACOS_OFFSET UNITYSDK_OFFSET(0x21251590)
#define SYSTEM_PLATFORM_GET_ISFREEBSD_OFFSET UNITYSDK_OFFSET(0x21251650)

namespace System {
namespace offsets {
struct Platform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2491u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_isMacOS = 0x10760u;
    static constexpr ::std::uint32_t kStatic_checkedOS = 0x10761u;
    static constexpr ::std::uint32_t kStatic_isFreeBSD = 0x10762u;
    static constexpr ::std::uintptr_t kRva_uname = 0x21251290u;
    static constexpr ::std::uintptr_t kRva_CheckOS = 0x21251310u;
    static constexpr ::std::uintptr_t kRva_get_IsMacOS = 0x21251590u;
    static constexpr ::std::uintptr_t kRva_get_IsFreeBSD = 0x21251650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Platform_TypeDefinitionIndex = 2491u;
#pragma pack(push, 1)
class Platform : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_isMacOS() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Platform_TypeDefinitionIndex, 0x10760u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_checkedOS() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Platform_TypeDefinitionIndex, 0x10761u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isFreeBSD() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Platform_TypeDefinitionIndex, 0x10762u));
    }
    using Fn_uname = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_uname { static constexpr ::std::uintptr_t rva = 0x21251290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "uname"; using Fn = Fn_uname; };
    static ::System::Int32 uname(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PLATFORM_UNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PLATFORM_UNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckOS = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CheckOS { static constexpr ::std::uintptr_t rva = 0x21251310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOS"; using Fn = Fn_CheckOS; };
    static ::System::Void CheckOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PLATFORM_CHECKOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PLATFORM_CHECKOS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsMacOS = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsMacOS { static constexpr ::std::uintptr_t rva = 0x21251590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMacOS"; using Fn = Fn_get_IsMacOS; };
    static ::System::Boolean get_IsMacOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PLATFORM_GET_ISMACOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PLATFORM_GET_ISMACOS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsFreeBSD = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsFreeBSD { static constexpr ::std::uintptr_t rva = 0x21251650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFreeBSD"; using Fn = Fn_get_IsFreeBSD; };
    static ::System::Boolean get_IsFreeBSD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PLATFORM_GET_ISFREEBSD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PLATFORM_GET_ISFREEBSD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Platform) == 0x10, "Platform size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
