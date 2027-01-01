#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LimaoNewsManagementPlanInfoItemType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE79BA80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE79B980)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xE79BAA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xE79BAB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE79BAC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xE79BAD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE79BAE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE79BAF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_ISNEEDPLAYUNLOCKANIMATION_OFFSET UNITYSDK_OFFSET(0xE79BB00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_ISNEEDPLAYUNLOCKANIMATION_OFFSET UNITYSDK_OFFSET(0xE79BB10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_NEXTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE79BB20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_NEXTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE79BB30)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsManagementPlanInfoItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85113u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NextViewModel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsNeedPlayUnlockAnimation_k_u_BackingField = 0x3Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79BA80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE79B980u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xE79BAA0u;
    static constexpr ::std::uintptr_t kRva_set_Text = 0xE79BAB0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE79BAC0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xE79BAD0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xE79BAE0u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xE79BAF0u;
    static constexpr ::std::uintptr_t kRva_get_IsNeedPlayUnlockAnimation = 0xE79BB00u;
    static constexpr ::std::uintptr_t kRva_set_IsNeedPlayUnlockAnimation = 0xE79BB10u;
    static constexpr ::std::uintptr_t kRva_get_NextViewModel = 0xE79BB20u;
    static constexpr ::std::uintptr_t kRva_set_NextViewModel = 0xE79BB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsManagementPlanInfoItemViewModel_TypeDefinitionIndex = 85113u;
#pragma pack(push, 1)
class LimaoNewsManagementPlanInfoItemViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel* m_NextViewModel_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_Text_k_u_BackingField; // 0x28
    ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemType m_Type_k_u_BackingField; // 0x38
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x3C
    ::System::Boolean m_IsNeedPlayUnlockAnimation_k_u_BackingField; // 0x3D
    ::std::uint8_t _tail_pad_0x3E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel* (*)(::RPG::Client::TextID, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemType, ::System::Boolean, ::System::Boolean, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE79B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel* Create(::RPG::Client::TextID a1, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemType a2, ::System::Boolean a3, ::System::Boolean a4, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel* (*)(::RPG::Client::TextID, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemType, ::System::Boolean, ::System::Boolean, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Text = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xE79BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::RPG::Client::TextID get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_TEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Text = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Text { static constexpr ::std::uintptr_t rva = 0xE79BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Text"; using Fn = Fn_set_Text; };
    ::System::Void set_Text(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE79BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xE79BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xE79BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xE79BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNeedPlayUnlockAnimation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeedPlayUnlockAnimation { static constexpr ::std::uintptr_t rva = 0xE79BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNeedPlayUnlockAnimation"; using Fn = Fn_get_IsNeedPlayUnlockAnimation; };
    ::System::Boolean get_IsNeedPlayUnlockAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_ISNEEDPLAYUNLOCKANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_ISNEEDPLAYUNLOCKANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNeedPlayUnlockAnimation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNeedPlayUnlockAnimation { static constexpr ::std::uintptr_t rva = 0xE79BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNeedPlayUnlockAnimation"; using Fn = Fn_set_IsNeedPlayUnlockAnimation; };
    ::System::Void set_IsNeedPlayUnlockAnimation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_ISNEEDPLAYUNLOCKANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_ISNEEDPLAYUNLOCKANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextViewModel = ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextViewModel { static constexpr ::std::uintptr_t rva = 0xE79BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextViewModel"; using Fn = Fn_get_NextViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel* get_NextViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_NEXTVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_GET_NEXTVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel*, const ::MethodInfo*);
    struct Hook_set_NextViewModel { static constexpr ::std::uintptr_t rva = 0xE79BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextViewModel"; using Fn = Fn_set_NextViewModel; };
    ::System::Void set_NextViewModel(::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_NEXTVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOITEMVIEWMODEL_SET_NEXTVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsManagementPlanInfoItemViewModel) == 0x40, "LimaoNewsManagementPlanInfoItemViewModel size mismatch");
static_assert(offsetof(LimaoNewsManagementPlanInfoItemViewModel, m_NextViewModel_k_u_BackingField) == 0x20, "LimaoNewsManagementPlanInfoItemViewModel.m_NextViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsManagementPlanInfoItemViewModel, m_Text_k_u_BackingField) == 0x28, "LimaoNewsManagementPlanInfoItemViewModel.m_Text_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsManagementPlanInfoItemViewModel, m_Type_k_u_BackingField) == 0x38, "LimaoNewsManagementPlanInfoItemViewModel.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsManagementPlanInfoItemViewModel, m_IsFinished_k_u_BackingField) == 0x3C, "LimaoNewsManagementPlanInfoItemViewModel.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsManagementPlanInfoItemViewModel, m_IsNeedPlayUnlockAnimation_k_u_BackingField) == 0x3D, "LimaoNewsManagementPlanInfoItemViewModel.m_IsNeedPlayUnlockAnimation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
