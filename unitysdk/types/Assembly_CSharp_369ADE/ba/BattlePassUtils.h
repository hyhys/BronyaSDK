#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEPASSUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xDA58B40)
#define RPG_CLIENT_BATTLEPASSUTILS_GETREWARDREDDOTKEY_OFFSET UNITYSDK_OFFSET(0xDA4FAD0)
#define RPG_CLIENT_BATTLEPASSUTILS_HASNEWACTIVITYQUEST_OFFSET UNITYSDK_OFFSET(0xDA58570)
#define RPG_CLIENT_BATTLEPASSUTILS_ISPURCHASESEEN_OFFSET UNITYSDK_OFFSET(0xDA587F0)
#define RPG_CLIENT_BATTLEPASSUTILS_RECORDPURCHASESEEN_OFFSET UNITYSDK_OFFSET(0xDA589D0)

namespace RPG::Client {
namespace offsets {
struct BattlePassUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65513u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA58B40u;
    static constexpr ::std::uintptr_t kRva_GetRewardRedDotKey = 0xDA4FAD0u;
    static constexpr ::std::uintptr_t kRva_HasNewActivityQuest = 0xDA58570u;
    static constexpr ::std::uintptr_t kRva_IsPurchaseSeen = 0xDA587F0u;
    static constexpr ::std::uintptr_t kRva_RecordPurchaseSeen = 0xDA589D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePassUtils_TypeDefinitionIndex = 65513u;
#pragma pack(push, 1)
class BattlePassUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA58B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardRedDotKey = ::System::Int32 (*)(::RPG::Client::BattlePassRewardPointData*, const ::MethodInfo*);
    struct Hook_GetRewardRedDotKey { static constexpr ::std::uintptr_t rva = 0xDA4FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardRedDotKey"; using Fn = Fn_GetRewardRedDotKey; };
    static ::System::Int32 GetRewardRedDotKey(::RPG::Client::BattlePassRewardPointData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSUTILS_GETREWARDREDDOTKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::BattlePassRewardPointData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSUTILS_GETREWARDREDDOTKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasNewActivityQuest = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasNewActivityQuest { static constexpr ::std::uintptr_t rva = 0xDA58570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewActivityQuest"; using Fn = Fn_HasNewActivityQuest; };
    static ::System::Boolean HasNewActivityQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSUTILS_HASNEWACTIVITYQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSUTILS_HASNEWACTIVITYQUEST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsPurchaseSeen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsPurchaseSeen { static constexpr ::std::uintptr_t rva = 0xDA587F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPurchaseSeen"; using Fn = Fn_IsPurchaseSeen; };
    static ::System::Boolean IsPurchaseSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSUTILS_ISPURCHASESEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSUTILS_ISPURCHASESEEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RecordPurchaseSeen = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RecordPurchaseSeen { static constexpr ::std::uintptr_t rva = 0xDA589D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordPurchaseSeen"; using Fn = Fn_RecordPurchaseSeen; };
    static ::System::Void RecordPurchaseSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSUTILS_RECORDPURCHASESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSUTILS_RECORDPURCHASESEEN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePassUtils) == 0x10, "BattlePassUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
