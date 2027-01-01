#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0xD9E09B0)
#define RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_GETISRESIDENT_OFFSET UNITYSDK_OFFSET(0xD9E0580)
#define RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_GETEXPIRETIMETEXT_OFFSET UNITYSDK_OFFSET(0xD9E06A0)
#define RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_GETFORMATEEXPIRETIME_OFFSET UNITYSDK_OFFSET(0xD9E0850)
#define RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_GETISRESIDENT_OFFSET_2 UNITYSDK_OFFSET(0xD9E0650)

namespace RPG::Client::Badge {
namespace offsets {
struct BadgeDataExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78568u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_EXPIRE_TIME_TEXT_ID = 0x624B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD9E09B0u;
    static constexpr ::std::uintptr_t kRva_GetIsResident = 0xD9E0580u;
    static constexpr ::std::uintptr_t kRva_GetExpireTimeText = 0xD9E06A0u;
    static constexpr ::std::uintptr_t kRva_m_GetFormateExpireTime = 0xD9E0850u;
    static constexpr ::std::uintptr_t kRva_GetIsResident_2 = 0xD9E0650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BadgeDataExtensions_TypeDefinitionIndex = 78568u;
#pragma pack(push, 1)
class BadgeDataExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_EXPIRE_TIME_TEXT_ID() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BadgeDataExtensions_TypeDefinitionIndex, 0x624B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD9E09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetIsResident = ::System::Boolean (*)(::JFKNHCMPADM*, const ::MethodInfo*);
    struct Hook_GetIsResident { static constexpr ::std::uintptr_t rva = 0xD9E0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsResident"; using Fn = Fn_GetIsResident; };
    static ::System::Boolean GetIsResident(::JFKNHCMPADM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_GETISRESIDENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JFKNHCMPADM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_GETISRESIDENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetExpireTimeText = ::System::String* (*)(::JFKNHCMPADM*, const ::MethodInfo*);
    struct Hook_GetExpireTimeText { static constexpr ::std::uintptr_t rva = 0xD9E06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExpireTimeText"; using Fn = Fn_GetExpireTimeText; };
    static ::System::String* GetExpireTimeText(::JFKNHCMPADM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_GETEXPIRETIMETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::JFKNHCMPADM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_GETEXPIRETIMETEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetFormateExpireTime = ::System::String* (*)(::JFKNHCMPADM*, const ::MethodInfo*);
    struct Hook_m_GetFormateExpireTime { static constexpr ::std::uintptr_t rva = 0xD9E0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFormateExpireTime"; using Fn = Fn_m_GetFormateExpireTime; };
    static ::System::String* m_GetFormateExpireTime(::JFKNHCMPADM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_GETFORMATEEXPIRETIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::JFKNHCMPADM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_GETFORMATEEXPIRETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIsResident_2 = ::System::Boolean (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_GetIsResident_2 { static constexpr ::std::uintptr_t rva = 0xD9E0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsResident"; using Fn = Fn_GetIsResident_2; };
    static ::System::Boolean GetIsResident_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_GETISRESIDENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATAEXTENSIONS_GETISRESIDENT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BadgeDataExtensions) == 0x10, "BadgeDataExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Badge
