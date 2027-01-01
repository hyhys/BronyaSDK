#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC5590)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_GET_TIPSTEXT_OFFSET UNITYSDK_OFFSET(0xEAC5240)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_SET_TIPSTEXT_OFFSET UNITYSDK_OFFSET(0xEAC52A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_GET_CURRENTREVENUE_OFFSET UNITYSDK_OFFSET(0xEAC5340)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_SET_CURRENTREVENUE_OFFSET UNITYSDK_OFFSET(0xEAC5380)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_GET_TARGETREVENUE_OFFSET UNITYSDK_OFFSET(0xEAC5410)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_SET_TARGETREVENUE_OFFSET UNITYSDK_OFFSET(0xEAC5450)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_GET_ISLEVELMAX_OFFSET UNITYSDK_OFFSET(0xEAC54E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_SET_ISLEVELMAX_OFFSET UNITYSDK_OFFSET(0xEAC5520)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftOrderSelectTipsViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84355u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CoinViewModel = 0x18u;
    static constexpr ::std::size_t kField_m_TargetRevenue = 0x20u;
    static constexpr ::std::size_t kField_m_IsLevelMax = 0x24u;
    static constexpr ::std::size_t kField_m_TipsText = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentRevenue = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC5590u;
    static constexpr ::std::uintptr_t kRva_get_TipsText = 0xEAC5240u;
    static constexpr ::std::uintptr_t kRva_set_TipsText = 0xEAC52A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRevenue = 0xEAC5340u;
    static constexpr ::std::uintptr_t kRva_set_CurrentRevenue = 0xEAC5380u;
    static constexpr ::std::uintptr_t kRva_get_TargetRevenue = 0xEAC5410u;
    static constexpr ::std::uintptr_t kRva_set_TargetRevenue = 0xEAC5450u;
    static constexpr ::std::uintptr_t kRva_get_IsLevelMax = 0xEAC54E0u;
    static constexpr ::std::uintptr_t kRva_set_IsLevelMax = 0xEAC5520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderSelectTipsViewModel_TypeDefinitionIndex = 84355u;
#pragma pack(push, 1)
class MechCraftOrderSelectTipsViewModel : public ::Sofa::Core::ObservableObject {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* CoinViewModel; // 0x18
    ::System::UInt32 m_TargetRevenue; // 0x20
    ::System::Boolean m_IsLevelMax; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::TextID m_TipsText; // 0x28
    ::System::UInt32 m_CurrentRevenue; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TipsText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TipsText { static constexpr ::std::uintptr_t rva = 0xEAC5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TipsText"; using Fn = Fn_get_TipsText; };
    ::RPG::Client::TextID get_TipsText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_GET_TIPSTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_GET_TIPSTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TipsText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TipsText { static constexpr ::std::uintptr_t rva = 0xEAC52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TipsText"; using Fn = Fn_set_TipsText; };
    ::System::Void set_TipsText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_SET_TIPSTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_SET_TIPSTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentRevenue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRevenue { static constexpr ::std::uintptr_t rva = 0xEAC5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRevenue"; using Fn = Fn_get_CurrentRevenue; };
    ::System::UInt32 get_CurrentRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_GET_CURRENTREVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_GET_CURRENTREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentRevenue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentRevenue { static constexpr ::std::uintptr_t rva = 0xEAC5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentRevenue"; using Fn = Fn_set_CurrentRevenue; };
    ::System::Void set_CurrentRevenue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_SET_CURRENTREVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_SET_CURRENTREVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetRevenue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRevenue { static constexpr ::std::uintptr_t rva = 0xEAC5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetRevenue"; using Fn = Fn_get_TargetRevenue; };
    ::System::UInt32 get_TargetRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_GET_TARGETREVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_GET_TARGETREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetRevenue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetRevenue { static constexpr ::std::uintptr_t rva = 0xEAC5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetRevenue"; using Fn = Fn_set_TargetRevenue; };
    ::System::Void set_TargetRevenue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_SET_TARGETREVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_SET_TARGETREVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLevelMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLevelMax { static constexpr ::std::uintptr_t rva = 0xEAC54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLevelMax"; using Fn = Fn_get_IsLevelMax; };
    ::System::Boolean get_IsLevelMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_GET_ISLEVELMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_GET_ISLEVELMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLevelMax = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLevelMax { static constexpr ::std::uintptr_t rva = 0xEAC5520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLevelMax"; using Fn = Fn_set_IsLevelMax; };
    ::System::Void set_IsLevelMax(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_SET_ISLEVELMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSELECTTIPSVIEWMODEL_SET_ISLEVELMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderSelectTipsViewModel) == 0x40, "MechCraftOrderSelectTipsViewModel size mismatch");
static_assert(offsetof(MechCraftOrderSelectTipsViewModel, CoinViewModel) == 0x18, "MechCraftOrderSelectTipsViewModel.CoinViewModel offset mismatch");
static_assert(offsetof(MechCraftOrderSelectTipsViewModel, m_TargetRevenue) == 0x20, "MechCraftOrderSelectTipsViewModel.m_TargetRevenue offset mismatch");
static_assert(offsetof(MechCraftOrderSelectTipsViewModel, m_IsLevelMax) == 0x24, "MechCraftOrderSelectTipsViewModel.m_IsLevelMax offset mismatch");
static_assert(offsetof(MechCraftOrderSelectTipsViewModel, m_TipsText) == 0x28, "MechCraftOrderSelectTipsViewModel.m_TipsText offset mismatch");
static_assert(offsetof(MechCraftOrderSelectTipsViewModel, m_CurrentRevenue) == 0x38, "MechCraftOrderSelectTipsViewModel.m_CurrentRevenue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
