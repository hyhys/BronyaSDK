#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PAMSKINUTILS_ISSKINNEDPAM_OFFSET UNITYSDK_OFFSET(0xEE7E220)
#define RPG_CLIENT_PAMSKINUTILS_ISSKINNEDPAM_OFFSET_2 UNITYSDK_OFFSET(0xEE7E380)
#define RPG_CLIENT_PAMSKINUTILS_GETPAMSKINLEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xEE7E4E0)
#define RPG_CLIENT_PAMSKINUTILS_GETPAMSKINCHANGEEFFECTPATH_OFFSET UNITYSDK_OFFSET(0xEE7E5A0)
#define RPG_CLIENT_PAMSKINUTILS_GETDEFAULTPAMSKINID_OFFSET UNITYSDK_OFFSET(0xEE7D150)
#define RPG_CLIENT_PAMSKINUTILS_CHANGEVIRTUALCAMERATARGETENTITY_OFFSET UNITYSDK_OFFSET(0xEE7E660)

namespace RPG::Client {
namespace offsets {
struct PamSkinUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69561u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsSkinnedPam = 0xEE7E220u;
    static constexpr ::std::uintptr_t kRva_IsSkinnedPam_2 = 0xEE7E380u;
    static constexpr ::std::uintptr_t kRva_GetPamSkinLevelGraphPath = 0xEE7E4E0u;
    static constexpr ::std::uintptr_t kRva_GetPamSkinChangeEffectPath = 0xEE7E5A0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultPamSkinID = 0xEE7D150u;
    static constexpr ::std::uintptr_t kRva_ChangeVirtualCameraTargetEntity = 0xEE7E660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamSkinUtils_TypeDefinitionIndex = 69561u;
#pragma pack(push, 1)
class PamSkinUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsSkinnedPam = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSkinnedPam { static constexpr ::std::uintptr_t rva = 0xEE7E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkinnedPam"; using Fn = Fn_IsSkinnedPam; };
    static ::System::Boolean IsSkinnedPam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINUTILS_ISSKINNEDPAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINUTILS_ISSKINNEDPAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSkinnedPam_2 = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsSkinnedPam_2 { static constexpr ::std::uintptr_t rva = 0xEE7E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkinnedPam"; using Fn = Fn_IsSkinnedPam_2; };
    static ::System::Boolean IsSkinnedPam_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINUTILS_ISSKINNEDPAM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINUTILS_ISSKINNEDPAM_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPamSkinLevelGraphPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetPamSkinLevelGraphPath { static constexpr ::std::uintptr_t rva = 0xEE7E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPamSkinLevelGraphPath"; using Fn = Fn_GetPamSkinLevelGraphPath; };
    static ::System::String* GetPamSkinLevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINUTILS_GETPAMSKINLEVELGRAPHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINUTILS_GETPAMSKINLEVELGRAPHPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPamSkinChangeEffectPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetPamSkinChangeEffectPath { static constexpr ::std::uintptr_t rva = 0xEE7E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPamSkinChangeEffectPath"; using Fn = Fn_GetPamSkinChangeEffectPath; };
    static ::System::String* GetPamSkinChangeEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINUTILS_GETPAMSKINCHANGEEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINUTILS_GETPAMSKINCHANGEEFFECTPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultPamSkinID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetDefaultPamSkinID { static constexpr ::std::uintptr_t rva = 0xEE7D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultPamSkinID"; using Fn = Fn_GetDefaultPamSkinID; };
    static ::System::UInt32 GetDefaultPamSkinID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINUTILS_GETDEFAULTPAMSKINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINUTILS_GETDEFAULTPAMSKINID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ChangeVirtualCameraTargetEntity = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ChangeVirtualCameraTargetEntity { static constexpr ::std::uintptr_t rva = 0xEE7E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeVirtualCameraTargetEntity"; using Fn = Fn_ChangeVirtualCameraTargetEntity; };
    static ::System::Void ChangeVirtualCameraTargetEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINUTILS_CHANGEVIRTUALCAMERATARGETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINUTILS_CHANGEVIRTUALCAMERATARGETENTITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamSkinUtils) == 0x10, "PamSkinUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
