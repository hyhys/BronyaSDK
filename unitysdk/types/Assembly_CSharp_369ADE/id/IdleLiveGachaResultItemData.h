#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6AEEE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6ADD10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_CREATEGEMMERGEDATA_OFFSET UNITYSDK_OFFSET(0xD6AE330)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_SETISNEWAVATAR_OFFSET UNITYSDK_OFFSET(0xD6AE070)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_GET_GEMCOUNT_OFFSET UNITYSDK_OFFSET(0xD6AEEF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_SET_GEMCOUNT_OFFSET UNITYSDK_OFFSET(0xD6AEF00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_GET_AVATARITEM_OFFSET UNITYSDK_OFFSET(0xD6AEF10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_SET_AVATARITEM_OFFSET UNITYSDK_OFFSET(0xD6AEF20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD6AE2E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_GET_ISNEWAVATAR_OFFSET UNITYSDK_OFFSET(0xD6AEF30)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGachaResultItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78831u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarItem_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__isNewAvatar = 0x18u;
    static constexpr ::std::size_t kField_m_GemCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6AEEE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6ADD10u;
    static constexpr ::std::uintptr_t kRva_CreateGemMergeData = 0xD6AE330u;
    static constexpr ::std::uintptr_t kRva_SetIsNewAvatar = 0xD6AE070u;
    static constexpr ::std::uintptr_t kRva_get_GemCount = 0xD6AEEF0u;
    static constexpr ::std::uintptr_t kRva_set_GemCount = 0xD6AEF00u;
    static constexpr ::std::uintptr_t kRva_get_AvatarItem = 0xD6AEF10u;
    static constexpr ::std::uintptr_t kRva_set_AvatarItem = 0xD6AEF20u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD6AE2E0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewAvatar = 0xD6AEF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGachaResultItemData_TypeDefinitionIndex = 78831u;
#pragma pack(push, 1)
class IdleLiveGachaResultItemData : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarItemData* m_AvatarItem_k_u_BackingField; // 0x10
    ::System::Boolean _isNewAvatar; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_GemCount_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6AEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemData* (*)(::IGGFCPNDMPN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6ADD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemData* Create(::IGGFCPNDMPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemData* (*)(::IGGFCPNDMPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateGemMergeData = ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateGemMergeData { static constexpr ::std::uintptr_t rva = 0xD6AE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGemMergeData"; using Fn = Fn_CreateGemMergeData; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemData* CreateGemMergeData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_CREATEGEMMERGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_CREATEGEMMERGEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetIsNewAvatar = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsNewAvatar { static constexpr ::std::uintptr_t rva = 0xD6AE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsNewAvatar"; using Fn = Fn_SetIsNewAvatar; };
    ::System::Void SetIsNewAvatar(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_SETISNEWAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_SETISNEWAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GemCount { static constexpr ::std::uintptr_t rva = 0xD6AEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GemCount"; using Fn = Fn_get_GemCount; };
    ::System::UInt32 get_GemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_GET_GEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_GET_GEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GemCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GemCount { static constexpr ::std::uintptr_t rva = 0xD6AEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GemCount"; using Fn = Fn_set_GemCount; };
    ::System::Void set_GemCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_SET_GEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_SET_GEMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarItem = ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarItem { static constexpr ::std::uintptr_t rva = 0xD6AEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarItem"; using Fn = Fn_get_AvatarItem; };
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarItemData* get_AvatarItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_GET_AVATARITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_GET_AVATARITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarItem = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarItemData*, const ::MethodInfo*);
    struct Hook_set_AvatarItem { static constexpr ::std::uintptr_t rva = 0xD6AEF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarItem"; using Fn = Fn_set_AvatarItem; };
    ::System::Void set_AvatarItem(::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_SET_AVATARITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_SET_AVATARITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD6AE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewAvatar { static constexpr ::std::uintptr_t rva = 0xD6AEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewAvatar"; using Fn = Fn_get_IsNewAvatar; };
    ::System::Boolean get_IsNewAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_GET_ISNEWAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTITEMDATA_GET_ISNEWAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGachaResultItemData) == 0x20, "IdleLiveGachaResultItemData size mismatch");
static_assert(offsetof(IdleLiveGachaResultItemData, m_AvatarItem_k_u_BackingField) == 0x10, "IdleLiveGachaResultItemData.m_AvatarItem_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaResultItemData, _isNewAvatar) == 0x18, "IdleLiveGachaResultItemData._isNewAvatar offset mismatch");
static_assert(offsetof(IdleLiveGachaResultItemData, m_GemCount_k_u_BackingField) == 0x1C, "IdleLiveGachaResultItemData.m_GemCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
