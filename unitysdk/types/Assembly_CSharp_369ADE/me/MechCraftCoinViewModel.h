#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB9130)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xEAB8FE0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEAB8440)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEAB84F0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_REFRESH_OFFSET UNITYSDK_OFFSET(0xEAB8910)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftCoinViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84107u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAB9130u;
    static constexpr ::std::uintptr_t kRva_get_ItemData = 0xEAB8FE0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEAB8440u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEAB84F0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEAB8910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCoinViewModel_TypeDefinitionIndex = 84107u;
#pragma pack(push, 1)
class MechCraftCoinViewModel : public ::Sofa::Core::ObservableObject {
public:
    ::System::UInt32 m_ItemID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KCHLIIEPMJG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAB9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KCHLIIEPMJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCHLIIEPMJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemData { static constexpr ::std::uintptr_t rva = 0xEAB8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemData"; using Fn = Fn_get_ItemData; };
    ::RPG::Client::ItemData* get_ItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_GET_ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_GET_ITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEAB8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::UInt32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEAB84F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEAB8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINVIEWMODEL_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCoinViewModel) == 0x20, "MechCraftCoinViewModel size mismatch");
static_assert(offsetof(MechCraftCoinViewModel, m_ItemID) == 0x18, "MechCraftCoinViewModel.m_ItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
