#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF76710)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_AREACURRENTINDEX_OFFSET UNITYSDK_OFFSET(0xEF76050)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_AREACURRENTINDEX_OFFSET UNITYSDK_OFFSET(0xEF76060)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_AREACOUNT_OFFSET UNITYSDK_OFFSET(0xEF76070)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_AREACOUNT_OFFSET UNITYSDK_OFFSET(0xEF76080)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_LIFECOUNT_OFFSET UNITYSDK_OFFSET(0xEF76090)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_LIFECOUNT_OFFSET UNITYSDK_OFFSET(0xEF760A0)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_COINCOUNT_OFFSET UNITYSDK_OFFSET(0xEF760B0)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_COINCOUNT_OFFSET UNITYSDK_OFFSET(0xEF760C0)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_TEXTIDBTNCONFIRM_OFFSET UNITYSDK_OFFSET(0xEF760D0)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_TEXTIDBTNCONFIRM_OFFSET UNITYSDK_OFFSET(0xEF760E0)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_TEXTIDBTNCANCEL_OFFSET UNITYSDK_OFFSET(0xEF760F0)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_TEXTIDBTNCANCEL_OFFSET UNITYSDK_OFFSET(0xEF76100)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_ONCONFIRM_OFFSET UNITYSDK_OFFSET(0xEF76110)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_ONCANCEL_OFFSET UNITYSDK_OFFSET(0xEF76170)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xEF761D0)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_BUILDFROMGAMESESSION_OFFSET UNITYSDK_OFFSET(0xEF76720)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_BUILDFROMSTAGEINFO_OFFSET UNITYSDK_OFFSET(0xEF767B0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirQuitConfirmDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84072u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__confirmCommand = 0x10u;
    static constexpr ::std::size_t kField__cancelCommand = 0x18u;
    static constexpr ::std::size_t kField_m_LifeCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AreaCurrentIndex_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_TextIDBtnCancel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AreaCount_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CoinCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_TextIDBtnConfirm_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF76710u;
    static constexpr ::std::uintptr_t kRva_get_AreaCurrentIndex = 0xEF76050u;
    static constexpr ::std::uintptr_t kRva_set_AreaCurrentIndex = 0xEF76060u;
    static constexpr ::std::uintptr_t kRva_get_AreaCount = 0xEF76070u;
    static constexpr ::std::uintptr_t kRva_set_AreaCount = 0xEF76080u;
    static constexpr ::std::uintptr_t kRva_get_LifeCount = 0xEF76090u;
    static constexpr ::std::uintptr_t kRva_set_LifeCount = 0xEF760A0u;
    static constexpr ::std::uintptr_t kRva_get_CoinCount = 0xEF760B0u;
    static constexpr ::std::uintptr_t kRva_set_CoinCount = 0xEF760C0u;
    static constexpr ::std::uintptr_t kRva_get_TextIDBtnConfirm = 0xEF760D0u;
    static constexpr ::std::uintptr_t kRva_set_TextIDBtnConfirm = 0xEF760E0u;
    static constexpr ::std::uintptr_t kRva_get_TextIDBtnCancel = 0xEF760F0u;
    static constexpr ::std::uintptr_t kRva_set_TextIDBtnCancel = 0xEF76100u;
    static constexpr ::std::uintptr_t kRva_OnConfirm = 0xEF76110u;
    static constexpr ::std::uintptr_t kRva_OnCancel = 0xEF76170u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF761D0u;
    static constexpr ::std::uintptr_t kRva_m_BuildFromGameSession = 0xEF76720u;
    static constexpr ::std::uintptr_t kRva_m_BuildFromStageInfo = 0xEF767B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirQuitConfirmDialogViewModel_TypeDefinitionIndex = 84072u;
#pragma pack(push, 1)
class PixAirQuitConfirmDialogViewModel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PixAir::PixAirQuitConfirmDialogViewModel__u_u_c;
    using u_u_c_u_DisplayClass28_0 = ::RPG::Client::PixAir::PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_0;
    using u_u_c_u_DisplayClass28_1 = ::RPG::Client::PixAir::PixAirQuitConfirmDialogViewModel__u_u_c_u_DisplayClass28_1;
    ::Il2CppObject* _confirmCommand; // 0x10
    ::Il2CppObject* _cancelCommand; // 0x18
    ::System::Int32 m_LifeCount_k_u_BackingField; // 0x20
    ::System::Int32 m_AreaCurrentIndex_k_u_BackingField; // 0x24
    ::RPG::Client::TextID m_TextIDBtnCancel_k_u_BackingField; // 0x28
    ::System::Int32 m_AreaCount_k_u_BackingField; // 0x38
    ::System::Int32 m_CoinCount_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_TextIDBtnConfirm_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF76710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaCurrentIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaCurrentIndex { static constexpr ::std::uintptr_t rva = 0xEF76050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaCurrentIndex"; using Fn = Fn_get_AreaCurrentIndex; };
    ::System::Int32 get_AreaCurrentIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_AREACURRENTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_AREACURRENTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaCurrentIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AreaCurrentIndex { static constexpr ::std::uintptr_t rva = 0xEF76060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaCurrentIndex"; using Fn = Fn_set_AreaCurrentIndex; };
    ::System::Void set_AreaCurrentIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_AREACURRENTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_AREACURRENTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaCount { static constexpr ::std::uintptr_t rva = 0xEF76070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaCount"; using Fn = Fn_get_AreaCount; };
    ::System::Int32 get_AreaCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_AREACOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_AREACOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AreaCount { static constexpr ::std::uintptr_t rva = 0xEF76080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaCount"; using Fn = Fn_set_AreaCount; };
    ::System::Void set_AreaCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_AREACOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_AREACOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LifeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifeCount { static constexpr ::std::uintptr_t rva = 0xEF76090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifeCount"; using Fn = Fn_get_LifeCount; };
    ::System::Int32 get_LifeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_LIFECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_LIFECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifeCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LifeCount { static constexpr ::std::uintptr_t rva = 0xEF760A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LifeCount"; using Fn = Fn_set_LifeCount; };
    ::System::Void set_LifeCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_LIFECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_LIFECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinCount { static constexpr ::std::uintptr_t rva = 0xEF760B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinCount"; using Fn = Fn_get_CoinCount; };
    ::System::Int32 get_CoinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_COINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_COINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CoinCount { static constexpr ::std::uintptr_t rva = 0xEF760C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinCount"; using Fn = Fn_set_CoinCount; };
    ::System::Void set_CoinCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_COINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_COINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextIDBtnConfirm = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextIDBtnConfirm { static constexpr ::std::uintptr_t rva = 0xEF760D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextIDBtnConfirm"; using Fn = Fn_get_TextIDBtnConfirm; };
    ::RPG::Client::TextID get_TextIDBtnConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_TEXTIDBTNCONFIRM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_TEXTIDBTNCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextIDBtnConfirm = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TextIDBtnConfirm { static constexpr ::std::uintptr_t rva = 0xEF760E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextIDBtnConfirm"; using Fn = Fn_set_TextIDBtnConfirm; };
    ::System::Void set_TextIDBtnConfirm(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_TEXTIDBTNCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_TEXTIDBTNCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextIDBtnCancel = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextIDBtnCancel { static constexpr ::std::uintptr_t rva = 0xEF760F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextIDBtnCancel"; using Fn = Fn_get_TextIDBtnCancel; };
    ::RPG::Client::TextID get_TextIDBtnCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_TEXTIDBTNCANCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_GET_TEXTIDBTNCANCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextIDBtnCancel = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TextIDBtnCancel { static constexpr ::std::uintptr_t rva = 0xEF76100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextIDBtnCancel"; using Fn = Fn_set_TextIDBtnCancel; };
    ::System::Void set_TextIDBtnCancel(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_TEXTIDBTNCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_SET_TEXTIDBTNCANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnConfirm = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnConfirm { static constexpr ::std::uintptr_t rva = 0xEF76110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConfirm"; using Fn = Fn_OnConfirm; };
    ::System::Boolean OnConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_ONCONFIRM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_ONCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCancel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnCancel { static constexpr ::std::uintptr_t rva = 0xEF76170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCancel"; using Fn = Fn_OnCancel; };
    ::System::Boolean OnCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_ONCANCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_ONCANCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirQuitConfirmDialogViewModel* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF761D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirQuitConfirmDialogViewModel* Create(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirQuitConfirmDialogViewModel* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_BuildFromGameSession = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGameSession*, const ::MethodInfo*);
    struct Hook_m_BuildFromGameSession { static constexpr ::std::uintptr_t rva = 0xEF76720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildFromGameSession"; using Fn = Fn_m_BuildFromGameSession; };
    ::System::Void m_BuildFromGameSession(::RPG::Client::PixAir::PixAirGameSession* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_BUILDFROMGAMESESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_BUILDFROMGAMESESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildFromStageInfo = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirStageInfo*, const ::MethodInfo*);
    struct Hook_m_BuildFromStageInfo { static constexpr ::std::uintptr_t rva = 0xEF767B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildFromStageInfo"; using Fn = Fn_m_BuildFromStageInfo; };
    ::System::Void m_BuildFromStageInfo(::RPG::Client::PixAir::PixAirStageInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_BUILDFROMSTAGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirStageInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_BUILDFROMSTAGEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirQuitConfirmDialogViewModel) == 0x50, "PixAirQuitConfirmDialogViewModel size mismatch");
static_assert(offsetof(PixAirQuitConfirmDialogViewModel, _confirmCommand) == 0x10, "PixAirQuitConfirmDialogViewModel._confirmCommand offset mismatch");
static_assert(offsetof(PixAirQuitConfirmDialogViewModel, _cancelCommand) == 0x18, "PixAirQuitConfirmDialogViewModel._cancelCommand offset mismatch");
static_assert(offsetof(PixAirQuitConfirmDialogViewModel, m_LifeCount_k_u_BackingField) == 0x20, "PixAirQuitConfirmDialogViewModel.m_LifeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirQuitConfirmDialogViewModel, m_AreaCurrentIndex_k_u_BackingField) == 0x24, "PixAirQuitConfirmDialogViewModel.m_AreaCurrentIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirQuitConfirmDialogViewModel, m_TextIDBtnCancel_k_u_BackingField) == 0x28, "PixAirQuitConfirmDialogViewModel.m_TextIDBtnCancel_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirQuitConfirmDialogViewModel, m_AreaCount_k_u_BackingField) == 0x38, "PixAirQuitConfirmDialogViewModel.m_AreaCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirQuitConfirmDialogViewModel, m_CoinCount_k_u_BackingField) == 0x3C, "PixAirQuitConfirmDialogViewModel.m_CoinCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirQuitConfirmDialogViewModel, m_TextIDBtnConfirm_k_u_BackingField) == 0x40, "PixAirQuitConfirmDialogViewModel.m_TextIDBtnConfirm_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
