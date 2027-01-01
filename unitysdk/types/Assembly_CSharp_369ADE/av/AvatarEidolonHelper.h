#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATAREIDOLONHELPER_GETEIDOLONUNLOCKITEMDATA_OFFSET UNITYSDK_OFFSET(0xD91FF70)
#define RPG_CLIENT_AVATAREIDOLONHELPER_GETEIDOLONITEMID_OFFSET UNITYSDK_OFFSET(0xD920150)
#define RPG_CLIENT_AVATAREIDOLONHELPER_GETEIDOLONBIGIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD920200)
#define RPG_CLIENT_AVATAREIDOLONHELPER_CANEIDOLONRANKUP_OFFSET UNITYSDK_OFFSET(0xD920450)
#define RPG_CLIENT_AVATAREIDOLONHELPER_GETEIDOLON_OFFSET UNITYSDK_OFFSET(0xD920260)
#define RPG_CLIENT_AVATAREIDOLONHELPER_ISAVATARRANKUPCOSTENOUGH_OFFSET UNITYSDK_OFFSET(0xD9207C0)

namespace RPG::Client {
namespace offsets {
struct AvatarEidolonHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65250u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetEidolonUnlockItemData = 0xD91FF70u;
    static constexpr ::std::uintptr_t kRva_GetEidolonItemID = 0xD920150u;
    static constexpr ::std::uintptr_t kRva_GetEidolonBigImagePath = 0xD920200u;
    static constexpr ::std::uintptr_t kRva_CanEidolonRankUp = 0xD920450u;
    static constexpr ::std::uintptr_t kRva_m_GetEidolon = 0xD920260u;
    static constexpr ::std::uintptr_t kRva_m_IsAvatarRankUpCostEnough = 0xD9207C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEidolonHelper_TypeDefinitionIndex = 65250u;
#pragma pack(push, 1)
class AvatarEidolonHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetEidolonUnlockItemData = ::RPG::Client::ItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEidolonUnlockItemData { static constexpr ::std::uintptr_t rva = 0xD91FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEidolonUnlockItemData"; using Fn = Fn_GetEidolonUnlockItemData; };
    static ::RPG::Client::ItemData* GetEidolonUnlockItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREIDOLONHELPER_GETEIDOLONUNLOCKITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREIDOLONHELPER_GETEIDOLONUNLOCKITEMDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEidolonItemID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEidolonItemID { static constexpr ::std::uintptr_t rva = 0xD920150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEidolonItemID"; using Fn = Fn_GetEidolonItemID; };
    static ::System::UInt32 GetEidolonItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREIDOLONHELPER_GETEIDOLONITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREIDOLONHELPER_GETEIDOLONITEMID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEidolonBigImagePath = ::System::String* (*)(::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEidolonBigImagePath { static constexpr ::std::uintptr_t rva = 0xD920200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEidolonBigImagePath"; using Fn = Fn_GetEidolonBigImagePath; };
    static ::System::String* GetEidolonBigImagePath(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREIDOLONHELPER_GETEIDOLONBIGIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREIDOLONHELPER_GETEIDOLONBIGIMAGEPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CanEidolonRankUp = ::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_CanEidolonRankUp { static constexpr ::std::uintptr_t rva = 0xD920450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanEidolonRankUp"; using Fn = Fn_CanEidolonRankUp; };
    static ::System::Boolean CanEidolonRankUp(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREIDOLONHELPER_CANEIDOLONRANKUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREIDOLONHELPER_CANEIDOLONRANKUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetEidolon = ::OADLFAMLGPP* (*)(::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetEidolon { static constexpr ::std::uintptr_t rva = 0xD920260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEidolon"; using Fn = Fn_m_GetEidolon; };
    static ::OADLFAMLGPP* m_GetEidolon(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREIDOLONHELPER_GETEIDOLON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OADLFAMLGPP* (*)(::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREIDOLONHELPER_GETEIDOLON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsAvatarRankUpCostEnough = ::System::Boolean (*)(::RPG::GameCore::AvatarRankConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsAvatarRankUpCostEnough { static constexpr ::std::uintptr_t rva = 0xD9207C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAvatarRankUpCostEnough"; using Fn = Fn_m_IsAvatarRankUpCostEnough; };
    static ::System::Boolean m_IsAvatarRankUpCostEnough(::RPG::GameCore::AvatarRankConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREIDOLONHELPER_ISAVATARRANKUPCOSTENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AvatarRankConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREIDOLONHELPER_ISAVATARRANKUPCOSTENOUGH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEidolonHelper) == 0x10, "AvatarEidolonHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
