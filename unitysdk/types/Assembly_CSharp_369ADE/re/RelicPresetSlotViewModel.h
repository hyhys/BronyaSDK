#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RelicType.h"

#define RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF2AB450)
#define RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF2AE370)
#define RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0xF2AE380)
#define RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xF2AD7C0)
#define RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_RELICDATA_OFFSET UNITYSDK_OFFSET(0xF2A72A0)
#define RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_HITCOUNT_OFFSET UNITYSDK_OFFSET(0xF2AE390)
#define RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GETEFFECTIVECOUNT_OFFSET UNITYSDK_OFFSET(0xF2AE4B0)
#define RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_UPDATERELICDATA_OFFSET UNITYSDK_OFFSET(0xF2AB740)

namespace RPG::Client {
namespace offsets {
struct RelicPresetSlotViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70026u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CalculatorService = 0x10u;
    static constexpr ::std::size_t kField_m_DataService = 0x18u;
    static constexpr ::std::size_t kField_m_RelicID = 0x20u;
    static constexpr ::std::size_t kField_m_SlotType_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2AB450u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF2AE370u;
    static constexpr ::std::uintptr_t kRva_get_SlotType = 0xF2AE380u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xF2AD7C0u;
    static constexpr ::std::uintptr_t kRva_get_RelicData = 0xF2A72A0u;
    static constexpr ::std::uintptr_t kRva_get_HitCount = 0xF2AE390u;
    static constexpr ::std::uintptr_t kRva_GetEffectiveCount = 0xF2AE4B0u;
    static constexpr ::std::uintptr_t kRva_UpdateRelicData = 0xF2AB740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicPresetSlotViewModel_TypeDefinitionIndex = 70026u;
#pragma pack(push, 1)
class RelicPresetSlotViewModel : public ::Il2CppObject {
public:
    ::NAPGKEGIKGN* m_CalculatorService; // 0x10
    ::FGOLMOBLNCN* m_DataService; // 0x18
    ::System::UInt32 m_RelicID; // 0x20
    ::RPG::GameCore::RelicType m_SlotType_k_u_BackingField; // 0x24
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::RelicType, ::RPG::Client::RelicItemData*, ::FGOLMOBLNCN*, ::NAPGKEGIKGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2AB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::RelicType a2, ::RPG::Client::RelicItemData* a3, ::FGOLMOBLNCN* a4, ::NAPGKEGIKGN* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::RelicType, ::RPG::Client::RelicItemData*, ::FGOLMOBLNCN*, ::NAPGKEGIKGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF2AE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotType = ::RPG::GameCore::RelicType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotType { static constexpr ::std::uintptr_t rva = 0xF2AE380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotType"; using Fn = Fn_get_SlotType; };
    ::RPG::GameCore::RelicType get_SlotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_SLOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RelicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_SLOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xF2AD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelicData = ::RPG::Client::RelicItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicData { static constexpr ::std::uintptr_t rva = 0xF2A72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicData"; using Fn = Fn_get_RelicData; };
    ::RPG::Client::RelicItemData* get_RelicData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_RELICDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_RELICDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HitCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitCount { static constexpr ::std::uintptr_t rva = 0xF2AE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HitCount"; using Fn = Fn_get_HitCount; };
    ::System::UInt32 get_HitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_HITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GET_HITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffectiveCount = ::System::UInt32 (*)(void*, ::RPG::Client::RelicRecommendData*, ::RPG::Client::RelicShowPropertyData*, const ::MethodInfo*);
    struct Hook_GetEffectiveCount { static constexpr ::std::uintptr_t rva = 0xF2AE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectiveCount"; using Fn = Fn_GetEffectiveCount; };
    ::System::UInt32 GetEffectiveCount(::RPG::Client::RelicRecommendData* a1, ::RPG::Client::RelicShowPropertyData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GETEFFECTIVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RelicRecommendData*, ::RPG::Client::RelicShowPropertyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_GETEFFECTIVECOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateRelicData = ::System::Void (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_UpdateRelicData { static constexpr ::std::uintptr_t rva = 0xF2AB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRelicData"; using Fn = Fn_UpdateRelicData; };
    ::System::Void UpdateRelicData(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_UPDATERELICDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSLOTVIEWMODEL_UPDATERELICDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicPresetSlotViewModel) == 0x30, "RelicPresetSlotViewModel size mismatch");
static_assert(offsetof(RelicPresetSlotViewModel, m_CalculatorService) == 0x10, "RelicPresetSlotViewModel.m_CalculatorService offset mismatch");
static_assert(offsetof(RelicPresetSlotViewModel, m_DataService) == 0x18, "RelicPresetSlotViewModel.m_DataService offset mismatch");
static_assert(offsetof(RelicPresetSlotViewModel, m_RelicID) == 0x20, "RelicPresetSlotViewModel.m_RelicID offset mismatch");
static_assert(offsetof(RelicPresetSlotViewModel, m_SlotType_k_u_BackingField) == 0x24, "RelicPresetSlotViewModel.m_SlotType_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicPresetSlotViewModel, m_AvatarID_k_u_BackingField) == 0x28, "RelicPresetSlotViewModel.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
