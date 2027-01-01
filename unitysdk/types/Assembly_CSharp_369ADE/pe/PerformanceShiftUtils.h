#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PERFORMANCESHIFTUTILS_CANSHIFT_OFFSET UNITYSDK_OFFSET(0xEEB2CD0)
#define RPG_CLIENT_PERFORMANCESHIFTUTILS_ISSHIFTENABLED_OFFSET UNITYSDK_OFFSET(0xEEB2E00)
#define RPG_CLIENT_PERFORMANCESHIFTUTILS_ISINSHIFT_OFFSET UNITYSDK_OFFSET(0xEEB2F50)
#define RPG_CLIENT_PERFORMANCESHIFTUTILS_GETSHIFTRATIO_OFFSET UNITYSDK_OFFSET(0xEEB2FD0)
#define RPG_CLIENT_PERFORMANCESHIFTUTILS_SETSHIFT_OFFSET UNITYSDK_OFFSET(0xEEB3030)
#define RPG_CLIENT_PERFORMANCESHIFTUTILS_GETFIRSTCLICKFLAG_OFFSET UNITYSDK_OFFSET(0xEEB3120)
#define RPG_CLIENT_PERFORMANCESHIFTUTILS_SETFIRSTCLICKFLAG_OFFSET UNITYSDK_OFFSET(0xEEB31D0)
#define RPG_CLIENT_PERFORMANCESHIFTUTILS_REFRESHSHIFTTIMESCALE_OFFSET UNITYSDK_OFFSET(0xEEB3280)
#define RPG_CLIENT_PERFORMANCESHIFTUTILS_GETSHIFTMANAGER_OFFSET UNITYSDK_OFFSET(0xEEB2D20)

namespace RPG::Client {
namespace offsets {
struct PerformanceShiftUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63279u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CanShift = 0xEEB2CD0u;
    static constexpr ::std::uintptr_t kRva_IsShiftEnabled = 0xEEB2E00u;
    static constexpr ::std::uintptr_t kRva_IsInShift = 0xEEB2F50u;
    static constexpr ::std::uintptr_t kRva_GetShiftRatio = 0xEEB2FD0u;
    static constexpr ::std::uintptr_t kRva_SetShift = 0xEEB3030u;
    static constexpr ::std::uintptr_t kRva_GetFirstClickFlag = 0xEEB3120u;
    static constexpr ::std::uintptr_t kRva_SetFirstClickFlag = 0xEEB31D0u;
    static constexpr ::std::uintptr_t kRva_RefreshShiftTimeScale = 0xEEB3280u;
    static constexpr ::std::uintptr_t kRva_m_GetShiftManager = 0xEEB2D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceShiftUtils_TypeDefinitionIndex = 63279u;
#pragma pack(push, 1)
class PerformanceShiftUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CanShift = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CanShift { static constexpr ::std::uintptr_t rva = 0xEEB2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanShift"; using Fn = Fn_CanShift; };
    static ::System::Boolean CanShift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESHIFTUTILS_CANSHIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESHIFTUTILS_CANSHIFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsShiftEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsShiftEnabled { static constexpr ::std::uintptr_t rva = 0xEEB2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShiftEnabled"; using Fn = Fn_IsShiftEnabled; };
    static ::System::Boolean IsShiftEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESHIFTUTILS_ISSHIFTENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESHIFTUTILS_ISSHIFTENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInShift = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInShift { static constexpr ::std::uintptr_t rva = 0xEEB2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInShift"; using Fn = Fn_IsInShift; };
    static ::System::Boolean IsInShift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESHIFTUTILS_ISINSHIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESHIFTUTILS_ISINSHIFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetShiftRatio = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetShiftRatio { static constexpr ::std::uintptr_t rva = 0xEEB2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShiftRatio"; using Fn = Fn_GetShiftRatio; };
    static ::System::Single GetShiftRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESHIFTUTILS_GETSHIFTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESHIFTUTILS_GETSHIFTRATIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetShift = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShift { static constexpr ::std::uintptr_t rva = 0xEEB3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShift"; using Fn = Fn_SetShift; };
    static ::System::Void SetShift(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESHIFTUTILS_SETSHIFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESHIFTUTILS_SETSHIFT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFirstClickFlag = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetFirstClickFlag { static constexpr ::std::uintptr_t rva = 0xEEB3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstClickFlag"; using Fn = Fn_GetFirstClickFlag; };
    static ::System::Boolean GetFirstClickFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESHIFTUTILS_GETFIRSTCLICKFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESHIFTUTILS_GETFIRSTCLICKFLAG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetFirstClickFlag = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFirstClickFlag { static constexpr ::std::uintptr_t rva = 0xEEB31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFirstClickFlag"; using Fn = Fn_SetFirstClickFlag; };
    static ::System::Void SetFirstClickFlag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESHIFTUTILS_SETFIRSTCLICKFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESHIFTUTILS_SETFIRSTCLICKFLAG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RefreshShiftTimeScale = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RefreshShiftTimeScale { static constexpr ::std::uintptr_t rva = 0xEEB3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshShiftTimeScale"; using Fn = Fn_RefreshShiftTimeScale; };
    static ::System::Void RefreshShiftTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESHIFTUTILS_REFRESHSHIFTTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESHIFTUTILS_REFRESHSHIFTTIMESCALE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_GetShiftManager = ::OBAPBPBNNHP* (*)(const ::MethodInfo*);
    struct Hook_m_GetShiftManager { static constexpr ::std::uintptr_t rva = 0xEEB2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetShiftManager"; using Fn = Fn_m_GetShiftManager; };
    static ::OBAPBPBNNHP* m_GetShiftManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESHIFTUTILS_GETSHIFTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBAPBPBNNHP* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESHIFTUTILS_GETSHIFTMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceShiftUtils) == 0x10, "PerformanceShiftUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
