#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FARMUTILS_ISELEMENT_OFFSET UNITYSDK_OFFSET(0xE1D42B0)
#define RPG_CLIENT_FARMUTILS_ISCOCOONOTHER_OFFSET UNITYSDK_OFFSET(0xE1D7850)
#define RPG_CLIENT_FARMUTILS_ISWEEKLYCOCOON_OFFSET UNITYSDK_OFFSET(0xE1D7940)
#define RPG_CLIENT_FARMUTILS_ISCOCOON3_OFFSET UNITYSDK_OFFSET(0xE1D7A20)
#define RPG_CLIENT_FARMUTILS_ISCOCOON_OFFSET UNITYSDK_OFFSET(0xE1D4210)
#define RPG_CLIENT_FARMUTILS_ISELEMENT_OFFSET_2 UNITYSDK_OFFSET(0xE1D7810)
#define RPG_CLIENT_FARMUTILS_ISWEEKLYCOCOON_OFFSET_2 UNITYSDK_OFFSET(0xE1D79E0)
#define RPG_CLIENT_FARMUTILS_ISCOCOON3_OFFSET_2 UNITYSDK_OFFSET(0xE1D7AC0)
#define RPG_CLIENT_FARMUTILS_ISCOCOONOTHER_OFFSET_2 UNITYSDK_OFFSET(0xE1D78F0)
#define RPG_CLIENT_FARMUTILS_ISCOCOON_OFFSET_2 UNITYSDK_OFFSET(0xE1D7B00)
#define RPG_CLIENT_FARMUTILS_MAXCHALLENGECOUNT_OFFSET UNITYSDK_OFFSET(0xE1D7B60)
#define RPG_CLIENT_FARMUTILS_ISDROPPING_OFFSET UNITYSDK_OFFSET(0xE1D7E00)
#define RPG_CLIENT_FARMUTILS_ISDROPPINGONEOF_OFFSET UNITYSDK_OFFSET(0xE1D7F70)
#define RPG_CLIENT_FARMUTILS_CLAMPWEEKLYCOCOONLIMIT_OFFSET UNITYSDK_OFFSET(0xE1D7C50)

namespace RPG::Client {
namespace offsets {
struct FarmUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66615u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsElement = 0xE1D42B0u;
    static constexpr ::std::uintptr_t kRva_IsCocoonOther = 0xE1D7850u;
    static constexpr ::std::uintptr_t kRva_IsWeeklyCocoon = 0xE1D7940u;
    static constexpr ::std::uintptr_t kRva_IsCocoon3 = 0xE1D7A20u;
    static constexpr ::std::uintptr_t kRva_IsCocoon = 0xE1D4210u;
    static constexpr ::std::uintptr_t kRva_IsElement_2 = 0xE1D7810u;
    static constexpr ::std::uintptr_t kRva_IsWeeklyCocoon_2 = 0xE1D79E0u;
    static constexpr ::std::uintptr_t kRva_IsCocoon3_2 = 0xE1D7AC0u;
    static constexpr ::std::uintptr_t kRva_IsCocoonOther_2 = 0xE1D78F0u;
    static constexpr ::std::uintptr_t kRva_IsCocoon_2 = 0xE1D7B00u;
    static constexpr ::std::uintptr_t kRva_MaxChallengeCount = 0xE1D7B60u;
    static constexpr ::std::uintptr_t kRva_IsDropping = 0xE1D7E00u;
    static constexpr ::std::uintptr_t kRva_IsDroppingOneOf = 0xE1D7F70u;
    static constexpr ::std::uintptr_t kRva_m_ClampWeeklyCocoonLimit = 0xE1D7C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FarmUtils_TypeDefinitionIndex = 66615u;
#pragma pack(push, 1)
class FarmUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::FarmUtils__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::FarmUtils__u_u_c_u_DisplayClass12_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsElement = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsElement { static constexpr ::std::uintptr_t rva = 0xE1D42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsElement"; using Fn = Fn_IsElement; };
    static ::System::Boolean IsElement(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_ISELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_ISELEMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCocoonOther = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCocoonOther { static constexpr ::std::uintptr_t rva = 0xE1D7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCocoonOther"; using Fn = Fn_IsCocoonOther; };
    static ::System::Boolean IsCocoonOther(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_ISCOCOONOTHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_ISCOCOONOTHER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWeeklyCocoon = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsWeeklyCocoon { static constexpr ::std::uintptr_t rva = 0xE1D7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWeeklyCocoon"; using Fn = Fn_IsWeeklyCocoon; };
    static ::System::Boolean IsWeeklyCocoon(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_ISWEEKLYCOCOON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_ISWEEKLYCOCOON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCocoon3 = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCocoon3 { static constexpr ::std::uintptr_t rva = 0xE1D7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCocoon3"; using Fn = Fn_IsCocoon3; };
    static ::System::Boolean IsCocoon3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_ISCOCOON3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_ISCOCOON3_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCocoon = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCocoon { static constexpr ::std::uintptr_t rva = 0xE1D4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCocoon"; using Fn = Fn_IsCocoon; };
    static ::System::Boolean IsCocoon(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_ISCOCOON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_ISCOCOON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsElement_2 = ::System::Boolean (*)(::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*);
    struct Hook_IsElement_2 { static constexpr ::std::uintptr_t rva = 0xE1D7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsElement"; using Fn = Fn_IsElement_2; };
    static ::System::Boolean IsElement_2(::RPG::GameCore::FarmTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_ISELEMENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_ISELEMENT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWeeklyCocoon_2 = ::System::Boolean (*)(::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*);
    struct Hook_IsWeeklyCocoon_2 { static constexpr ::std::uintptr_t rva = 0xE1D79E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWeeklyCocoon"; using Fn = Fn_IsWeeklyCocoon_2; };
    static ::System::Boolean IsWeeklyCocoon_2(::RPG::GameCore::FarmTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_ISWEEKLYCOCOON_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_ISWEEKLYCOCOON_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCocoon3_2 = ::System::Boolean (*)(::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*);
    struct Hook_IsCocoon3_2 { static constexpr ::std::uintptr_t rva = 0xE1D7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCocoon3"; using Fn = Fn_IsCocoon3_2; };
    static ::System::Boolean IsCocoon3_2(::RPG::GameCore::FarmTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_ISCOCOON3_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_ISCOCOON3_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCocoonOther_2 = ::System::Boolean (*)(::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*);
    struct Hook_IsCocoonOther_2 { static constexpr ::std::uintptr_t rva = 0xE1D78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCocoonOther"; using Fn = Fn_IsCocoonOther_2; };
    static ::System::Boolean IsCocoonOther_2(::RPG::GameCore::FarmTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_ISCOCOONOTHER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_ISCOCOONOTHER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCocoon_2 = ::System::Boolean (*)(::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*);
    struct Hook_IsCocoon_2 { static constexpr ::std::uintptr_t rva = 0xE1D7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCocoon"; using Fn = Fn_IsCocoon_2; };
    static ::System::Boolean IsCocoon_2(::RPG::GameCore::FarmTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_ISCOCOON_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_ISCOCOON_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MaxChallengeCount = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MaxChallengeCount { static constexpr ::std::uintptr_t rva = 0xE1D7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxChallengeCount"; using Fn = Fn_MaxChallengeCount; };
    static ::System::UInt32 MaxChallengeCount(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_MAXCHALLENGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_MAXCHALLENGECOUNT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsDropping = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsDropping { static constexpr ::std::uintptr_t rva = 0xE1D7E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDropping"; using Fn = Fn_IsDropping; };
    static ::System::Boolean IsDropping(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_ISDROPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_ISDROPPING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsDroppingOneOf = ::System::Boolean (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsDroppingOneOf { static constexpr ::std::uintptr_t rva = 0xE1D7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDroppingOneOf"; using Fn = Fn_IsDroppingOneOf; };
    static ::System::Boolean IsDroppingOneOf(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_ISDROPPINGONEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_ISDROPPINGONEOF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ClampWeeklyCocoonLimit = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ClampWeeklyCocoonLimit { static constexpr ::std::uintptr_t rva = 0xE1D7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClampWeeklyCocoonLimit"; using Fn = Fn_m_ClampWeeklyCocoonLimit; };
    static ::System::UInt32 m_ClampWeeklyCocoonLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_CLAMPWEEKLYCOCOONLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_CLAMPWEEKLYCOCOONLIMIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FarmUtils) == 0x10, "FarmUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
