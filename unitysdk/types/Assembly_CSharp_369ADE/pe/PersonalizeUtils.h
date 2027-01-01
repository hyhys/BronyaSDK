#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PERSONALIZEUTILS_CANDISPLAYINLOCK_OFFSET UNITYSDK_OFFSET(0xEEB8970)
#define RPG_CLIENT_PERSONALIZEUTILS_GETPHONETHEMEIMAGEL_OFFSET UNITYSDK_OFFSET(0xEEBA9F0)
#define RPG_CLIENT_PERSONALIZEUTILS_GETEQUIPPEDPHONECASEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEEBAA60)
#define RPG_CLIENT_PERSONALIZEUTILS_GETPHONETHEMEIMAGER_OFFSET UNITYSDK_OFFSET(0xEEBABB0)

namespace RPG::Client {
namespace offsets {
struct PersonalizeUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69580u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CanDisplayInLock = 0xEEB8970u;
    static constexpr ::std::uintptr_t kRva_GetPhoneThemeImageL = 0xEEBA9F0u;
    static constexpr ::std::uintptr_t kRva_GetEquippedPhoneCasePrefabPath = 0xEEBAA60u;
    static constexpr ::std::uintptr_t kRva_GetPhoneThemeImageR = 0xEEBABB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PersonalizeUtils_TypeDefinitionIndex = 69580u;
#pragma pack(push, 1)
class PersonalizeUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CanDisplayInLock = ::System::Boolean (*)(::RPG::GameCore::PersonalizeShowType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanDisplayInLock { static constexpr ::std::uintptr_t rva = 0xEEB8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanDisplayInLock"; using Fn = Fn_CanDisplayInLock; };
    static ::System::Boolean CanDisplayInLock(::RPG::GameCore::PersonalizeShowType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEUTILS_CANDISPLAYINLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::PersonalizeShowType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEUTILS_CANDISPLAYINLOCK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPhoneThemeImageL = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPhoneThemeImageL { static constexpr ::std::uintptr_t rva = 0xEEBA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhoneThemeImageL"; using Fn = Fn_GetPhoneThemeImageL; };
    static ::System::String* GetPhoneThemeImageL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEUTILS_GETPHONETHEMEIMAGEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEUTILS_GETPHONETHEMEIMAGEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEquippedPhoneCasePrefabPath = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquippedPhoneCasePrefabPath { static constexpr ::std::uintptr_t rva = 0xEEBAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquippedPhoneCasePrefabPath"; using Fn = Fn_GetEquippedPhoneCasePrefabPath; };
    static ::System::String* GetEquippedPhoneCasePrefabPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEUTILS_GETEQUIPPEDPHONECASEPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEUTILS_GETEQUIPPEDPHONECASEPREFABPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPhoneThemeImageR = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPhoneThemeImageR { static constexpr ::std::uintptr_t rva = 0xEEBABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhoneThemeImageR"; using Fn = Fn_GetPhoneThemeImageR; };
    static ::System::String* GetPhoneThemeImageR(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEUTILS_GETPHONETHEMEIMAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEUTILS_GETPHONETHEMEIMAGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PersonalizeUtils) == 0x10, "PersonalizeUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
