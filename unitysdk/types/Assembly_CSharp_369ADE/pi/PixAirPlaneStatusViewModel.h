#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF74F30)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xEF74E80)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xEF74F50)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_ONGHOSTPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xEF75070)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xEF756A0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xEF75710)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_SHIELD_OFFSET UNITYSDK_OFFSET(0xEF75780)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_BURNCOUNT_OFFSET UNITYSDK_OFFSET(0xEF757F0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_HPPERCENT_OFFSET UNITYSDK_OFFSET(0xEF74D80)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_MAXHPTEXT_OFFSET UNITYSDK_OFFSET(0xEF75860)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_CURRENTHPTEXT_OFFSET UNITYSDK_OFFSET(0xEF75910)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_HPINFOTEXT_OFFSET UNITYSDK_OFFSET(0xEF74980)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_SHIELDTEXT_OFFSET UNITYSDK_OFFSET(0xEF74B10)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_BURNCOUNTTEXT_OFFSET UNITYSDK_OFFSET(0xEF74BC0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirPlaneStatusViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83956u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ghost = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF74F30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF74E80u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEF74F50u;
    static constexpr ::std::uintptr_t kRva_m_OnGhostPropertyChanged = 0xEF75070u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xEF756A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xEF75710u;
    static constexpr ::std::uintptr_t kRva_get_Shield = 0xEF75780u;
    static constexpr ::std::uintptr_t kRva_get_BurnCount = 0xEF757F0u;
    static constexpr ::std::uintptr_t kRva_get_HPPercent = 0xEF74D80u;
    static constexpr ::std::uintptr_t kRva_get_MaxHPText = 0xEF75860u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHPText = 0xEF75910u;
    static constexpr ::std::uintptr_t kRva_get_HPInfoText = 0xEF74980u;
    static constexpr ::std::uintptr_t kRva_get_ShieldText = 0xEF74B10u;
    static constexpr ::std::uintptr_t kRva_get_BurnCountText = 0xEF74BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirPlaneStatusViewModel_TypeDefinitionIndex = 83956u;
#pragma pack(push, 1)
class PixAirPlaneStatusViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::PixAir::PixAirPlaneGhost* m_Ghost; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF74F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirPlaneStatusViewModel* (*)(::RPG::Client::PixAir::PixAirPlaneGhost*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF74E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirPlaneStatusViewModel* Create(::RPG::Client::PixAir::PixAirPlaneGhost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirPlaneStatusViewModel* (*)(::RPG::Client::PixAir::PixAirPlaneGhost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEF74F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGhostPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnGhostPropertyChanged { static constexpr ::std::uintptr_t rva = 0xEF75070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGhostPropertyChanged"; using Fn = Fn_m_OnGhostPropertyChanged; };
    ::System::Void m_OnGhostPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_ONGHOSTPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_ONGHOSTPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xEF756A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::Int32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xEF75710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::System::Int32 get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Shield = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Shield { static constexpr ::std::uintptr_t rva = 0xEF75780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Shield"; using Fn = Fn_get_Shield; };
    ::System::Int32 get_Shield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_SHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_SHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BurnCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BurnCount { static constexpr ::std::uintptr_t rva = 0xEF757F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BurnCount"; using Fn = Fn_get_BurnCount; };
    ::System::Int32 get_BurnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_BURNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_BURNCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HPPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPPercent { static constexpr ::std::uintptr_t rva = 0xEF74D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPPercent"; using Fn = Fn_get_HPPercent; };
    ::System::Single get_HPPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_HPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_HPPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHPText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHPText { static constexpr ::std::uintptr_t rva = 0xEF75860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHPText"; using Fn = Fn_get_MaxHPText; };
    ::System::String* get_MaxHPText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_MAXHPTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_MAXHPTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHPText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHPText { static constexpr ::std::uintptr_t rva = 0xEF75910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHPText"; using Fn = Fn_get_CurrentHPText; };
    ::System::String* get_CurrentHPText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_CURRENTHPTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_CURRENTHPTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HPInfoText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPInfoText { static constexpr ::std::uintptr_t rva = 0xEF74980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPInfoText"; using Fn = Fn_get_HPInfoText; };
    ::System::String* get_HPInfoText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_HPINFOTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_HPINFOTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShieldText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldText { static constexpr ::std::uintptr_t rva = 0xEF74B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldText"; using Fn = Fn_get_ShieldText; };
    ::System::String* get_ShieldText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_SHIELDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_SHIELDTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BurnCountText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BurnCountText { static constexpr ::std::uintptr_t rva = 0xEF74BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BurnCountText"; using Fn = Fn_get_BurnCountText; };
    ::System::String* get_BurnCountText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_BURNCOUNTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSVIEWMODEL_GET_BURNCOUNTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirPlaneStatusViewModel) == 0x28, "PixAirPlaneStatusViewModel size mismatch");
static_assert(offsetof(PixAirPlaneStatusViewModel, m_Ghost) == 0x20, "PixAirPlaneStatusViewModel.m_Ghost offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
