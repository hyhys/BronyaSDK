#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD78CFF0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xD78CE10)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xD78CE20)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xD78CE30)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD78CE80)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_GET_ISTRIAL_OFFSET UNITYSDK_OFFSET(0xD78CEE0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_SETAVATAR_OFFSET UNITYSDK_OFFSET(0xD78CFA0)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowLineupSlotViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87580u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar = 0x10u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD78CFF0u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xD78CE10u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xD78CE20u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xD78CE30u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD78CE80u;
    static constexpr ::std::uintptr_t kRva_get_IsTrial = 0xD78CEE0u;
    static constexpr ::std::uintptr_t kRva_SetAvatar = 0xD78CFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowLineupSlotViewModel_TypeDefinitionIndex = 87580u;
#pragma pack(push, 1)
class RealityShowLineupSlotViewModel : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0x10
    ::System::UInt32 m_Index_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD78CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xD78CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::UInt32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xD78CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xD78CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD78CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrial { static constexpr ::std::uintptr_t rva = 0xD78CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrial"; using Fn = Fn_get_IsTrial; };
    ::System::Boolean get_IsTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_GET_ISTRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_GET_ISTRIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAvatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_SetAvatar { static constexpr ::std::uintptr_t rva = 0xD78CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAvatar"; using Fn = Fn_SetAvatar; };
    ::System::Void SetAvatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_SETAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPSLOTVIEWMODEL_SETAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowLineupSlotViewModel) == 0x20, "RealityShowLineupSlotViewModel size mismatch");
static_assert(offsetof(RealityShowLineupSlotViewModel, m_Avatar) == 0x10, "RealityShowLineupSlotViewModel.m_Avatar offset mismatch");
static_assert(offsetof(RealityShowLineupSlotViewModel, m_Index_k_u_BackingField) == 0x18, "RealityShowLineupSlotViewModel.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
