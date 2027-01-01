#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATAREXEIDOLONHELPER_FILLEXEIDOLONSTO_OFFSET UNITYSDK_OFFSET(0xD925130)
#define RPG_CLIENT_AVATAREXEIDOLONHELPER_GETEXEIDOLON_OFFSET UNITYSDK_OFFSET(0xD925360)
#define RPG_CLIENT_AVATAREXEIDOLONHELPER_FILLACTIVATEDEXEIDOLONSTO_OFFSET UNITYSDK_OFFSET(0xD925430)
#define RPG_CLIENT_AVATAREXEIDOLONHELPER_CHECKHASEXEIDOLON_OFFSET UNITYSDK_OFFSET(0xD925920)
#define RPG_CLIENT_AVATAREXEIDOLONHELPER_GETACTIVATABLEEXEIDOLON_OFFSET UNITYSDK_OFFSET(0xD925C50)
#define RPG_CLIENT_AVATAREXEIDOLONHELPER_CHECKHASANYACTIVATEDEXEIDOLON_OFFSET UNITYSDK_OFFSET(0xD925E60)
#define RPG_CLIENT_AVATAREXEIDOLONHELPER_CHECKCANACTIVEEXEIDOLON_OFFSET UNITYSDK_OFFSET(0xD926030)
#define RPG_CLIENT_AVATAREXEIDOLONHELPER_ACTIVEEXEIDOLON_OFFSET UNITYSDK_OFFSET(0xD926160)

namespace RPG::Client {
namespace offsets {
struct AvatarExEidolonHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65251u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FillExEidolonsTo = 0xD925130u;
    static constexpr ::std::uintptr_t kRva_GetExEidolon = 0xD925360u;
    static constexpr ::std::uintptr_t kRva_FillActivatedExEidolonsTo = 0xD925430u;
    static constexpr ::std::uintptr_t kRva_CheckHasExEidolon = 0xD925920u;
    static constexpr ::std::uintptr_t kRva_GetActivatableExEidolon = 0xD925C50u;
    static constexpr ::std::uintptr_t kRva_CheckHasAnyActivatedExEidolon = 0xD925E60u;
    static constexpr ::std::uintptr_t kRva_CheckCanActiveExEidolon = 0xD926030u;
    static constexpr ::std::uintptr_t kRva_ActiveExEidolon = 0xD926160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarExEidolonHelper_TypeDefinitionIndex = 65251u;
#pragma pack(push, 1)
class AvatarExEidolonHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FillExEidolonsTo = ::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>*, const ::MethodInfo*);
    struct Hook_FillExEidolonsTo { static constexpr ::std::uintptr_t rva = 0xD925130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillExEidolonsTo"; using Fn = Fn_FillExEidolonsTo; };
    static ::System::Void FillExEidolonsTo(::RPG::AvatarSystem::IAvatar* a1, ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXEIDOLONHELPER_FILLEXEIDOLONSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXEIDOLONHELPER_FILLEXEIDOLONSTO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetExEidolon = ::RPG::AvatarSystem::AvatarExEidolon* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetExEidolon { static constexpr ::std::uintptr_t rva = 0xD925360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExEidolon"; using Fn = Fn_GetExEidolon; };
    static ::RPG::AvatarSystem::AvatarExEidolon* GetExEidolon(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXEIDOLONHELPER_GETEXEIDOLON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarExEidolon* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXEIDOLONHELPER_GETEXEIDOLON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FillActivatedExEidolonsTo = ::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>*, const ::MethodInfo*);
    struct Hook_FillActivatedExEidolonsTo { static constexpr ::std::uintptr_t rva = 0xD925430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillActivatedExEidolonsTo"; using Fn = Fn_FillActivatedExEidolonsTo; };
    static ::System::Void FillActivatedExEidolonsTo(::RPG::AvatarSystem::IAvatar* a1, ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXEIDOLONHELPER_FILLACTIVATEDEXEIDOLONSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXEIDOLONHELPER_FILLACTIVATEDEXEIDOLONSTO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckHasExEidolon = ::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::AvatarExEidolon*, const ::MethodInfo*);
    struct Hook_CheckHasExEidolon { static constexpr ::std::uintptr_t rva = 0xD925920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasExEidolon"; using Fn = Fn_CheckHasExEidolon; };
    static ::System::Boolean CheckHasExEidolon(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::AvatarExEidolon* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXEIDOLONHELPER_CHECKHASEXEIDOLON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::AvatarExEidolon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXEIDOLONHELPER_CHECKHASEXEIDOLON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetActivatableExEidolon = ::RPG::AvatarSystem::AvatarExEidolon* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GetActivatableExEidolon { static constexpr ::std::uintptr_t rva = 0xD925C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivatableExEidolon"; using Fn = Fn_GetActivatableExEidolon; };
    static ::RPG::AvatarSystem::AvatarExEidolon* GetActivatableExEidolon(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXEIDOLONHELPER_GETACTIVATABLEEXEIDOLON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarExEidolon* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXEIDOLONHELPER_GETACTIVATABLEEXEIDOLON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckHasAnyActivatedExEidolon = ::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_CheckHasAnyActivatedExEidolon { static constexpr ::std::uintptr_t rva = 0xD925E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasAnyActivatedExEidolon"; using Fn = Fn_CheckHasAnyActivatedExEidolon; };
    static ::System::Boolean CheckHasAnyActivatedExEidolon(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXEIDOLONHELPER_CHECKHASANYACTIVATEDEXEIDOLON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXEIDOLONHELPER_CHECKHASANYACTIVATEDEXEIDOLON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckCanActiveExEidolon = ::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::AvatarExEidolon*, const ::MethodInfo*);
    struct Hook_CheckCanActiveExEidolon { static constexpr ::std::uintptr_t rva = 0xD926030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanActiveExEidolon"; using Fn = Fn_CheckCanActiveExEidolon; };
    static ::System::Boolean CheckCanActiveExEidolon(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::AvatarExEidolon* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXEIDOLONHELPER_CHECKCANACTIVEEXEIDOLON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::AvatarExEidolon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXEIDOLONHELPER_CHECKCANACTIVEEXEIDOLON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ActiveExEidolon = ::RPG::Client::Promises::IPromise* (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::AvatarExEidolon*, const ::MethodInfo*);
    struct Hook_ActiveExEidolon { static constexpr ::std::uintptr_t rva = 0xD926160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveExEidolon"; using Fn = Fn_ActiveExEidolon; };
    static ::RPG::Client::Promises::IPromise* ActiveExEidolon(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::AvatarExEidolon* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXEIDOLONHELPER_ACTIVEEXEIDOLON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::AvatarExEidolon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXEIDOLONHELPER_ACTIVEEXEIDOLON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarExEidolonHelper) == 0x10, "AvatarExEidolonHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
