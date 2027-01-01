#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_EQUIPMENTREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE173860)
#define RPG_CLIENT_EQUIPMENTREDDOTFILTER_UPDATEREDDOT_OFFSET UNITYSDK_OFFSET(0xE172390)
#define RPG_CLIENT_EQUIPMENTREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xE173520)
#define RPG_CLIENT_EQUIPMENTREDDOTFILTER_ONITEMCHANGED_OFFSET UNITYSDK_OFFSET(0xE173620)
#define RPG_CLIENT_EQUIPMENTREDDOTFILTER_CHECKHASCANUSEEQUIPMENTANDRELIC_OFFSET UNITYSDK_OFFSET(0xE1728F0)
#define RPG_CLIENT_EQUIPMENTREDDOTFILTER_TRYREFRESHITEMDATALIST_OFFSET UNITYSDK_OFFSET(0xE173670)
#define RPG_CLIENT_EQUIPMENTREDDOTFILTER_CHECKEQUIPMENTREDDOT_OFFSET UNITYSDK_OFFSET(0xE172C30)
#define RPG_CLIENT_EQUIPMENTREDDOTFILTER_CHECKRELICREDDOT_OFFSET UNITYSDK_OFFSET(0xE172D80)

namespace RPG::Client {
namespace offsets {
struct EquipmentRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69972u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RelicQuickDressAvatarIDs = 0x10u;
    static constexpr ::std::size_t kField_RelicSmartSuitAvatarIDs = 0x18u;
    static constexpr ::std::size_t kField_m_ItemMainTypes = 0x20u;
    static constexpr ::std::size_t kField_m_ItemDataList = 0x28u;
    static constexpr ::std::size_t kField_m_HasCanUseRelic = 0x30u;
    static constexpr ::std::size_t kField_EquipmentTagAvatarIDs = 0x38u;
    static constexpr ::std::size_t kField_m_HasCanUseEquipment = 0x40u;
    static constexpr ::std::size_t kField_m_NeedRefreshItems = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE173860u;
    static constexpr ::std::uintptr_t kRva_UpdateRedDot = 0xE172390u;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xE173520u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnItemChanged = 0xE173620u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasCanUseEquipmentAndRelic = 0xE1728F0u;
    static constexpr ::std::uintptr_t kRva_m_TryRefreshItemDataList = 0xE173670u;
    static constexpr ::std::uintptr_t kRva_m_CheckEquipmentRedDot = 0xE172C30u;
    static constexpr ::std::uintptr_t kRva_m_CheckRelicRedDot = 0xE172D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipmentRedDotFilter_TypeDefinitionIndex = 69972u;
#pragma pack(push, 1)
class EquipmentRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* RelicQuickDressAvatarIDs; // 0x10
    ::Il2CppList<::System::UInt32>* RelicSmartSuitAvatarIDs; // 0x18
    ::Il2CppArray<::RPG::GameCore::ItemMainType>* m_ItemMainTypes; // 0x20
    ::Il2CppList<::RPG::Client::ItemData*>* m_ItemDataList; // 0x28
    ::Il2CppObject* m_HasCanUseRelic; // 0x30
    ::Il2CppList<::System::UInt32>* EquipmentTagAvatarIDs; // 0x38
    ::System::Boolean m_HasCanUseEquipment; // 0x40
    ::System::Boolean m_NeedRefreshItems; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE173860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRedDot = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateRedDot { static constexpr ::std::uintptr_t rva = 0xE172390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRedDot"; using Fn = Fn_UpdateRedDot; };
    ::System::Void UpdateRedDot(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTREDDOTFILTER_UPDATEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTREDDOTFILTER_UPDATEREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xE173520u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnItemChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnItemChanged { static constexpr ::std::uintptr_t rva = 0xE173620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItemChanged"; using Fn = Fn_m_OnItemChanged; };
    ::System::Void m_OnItemChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTREDDOTFILTER_ONITEMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTREDDOTFILTER_ONITEMCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckHasCanUseEquipmentAndRelic = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckHasCanUseEquipmentAndRelic { static constexpr ::std::uintptr_t rva = 0xE1728F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckHasCanUseEquipmentAndRelic"; using Fn = Fn_m_CheckHasCanUseEquipmentAndRelic; };
    ::System::Void m_CheckHasCanUseEquipmentAndRelic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTREDDOTFILTER_CHECKHASCANUSEEQUIPMENTANDRELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTREDDOTFILTER_CHECKHASCANUSEEQUIPMENTANDRELIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRefreshItemDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRefreshItemDataList { static constexpr ::std::uintptr_t rva = 0xE173670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRefreshItemDataList"; using Fn = Fn_m_TryRefreshItemDataList; };
    ::System::Void m_TryRefreshItemDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTREDDOTFILTER_TRYREFRESHITEMDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTREDDOTFILTER_TRYREFRESHITEMDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckEquipmentRedDot = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CheckEquipmentRedDot { static constexpr ::std::uintptr_t rva = 0xE172C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckEquipmentRedDot"; using Fn = Fn_m_CheckEquipmentRedDot; };
    ::System::Void m_CheckEquipmentRedDot(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTREDDOTFILTER_CHECKEQUIPMENTREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTREDDOTFILTER_CHECKEQUIPMENTREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckRelicRedDot = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CheckRelicRedDot { static constexpr ::std::uintptr_t rva = 0xE172D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckRelicRedDot"; using Fn = Fn_m_CheckRelicRedDot; };
    ::System::Void m_CheckRelicRedDot(::RPG::AvatarSystem::IAvatar* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTREDDOTFILTER_CHECKRELICREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTREDDOTFILTER_CHECKRELICREDDOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipmentRedDotFilter) == 0x48, "EquipmentRedDotFilter size mismatch");
static_assert(offsetof(EquipmentRedDotFilter, RelicQuickDressAvatarIDs) == 0x10, "EquipmentRedDotFilter.RelicQuickDressAvatarIDs offset mismatch");
static_assert(offsetof(EquipmentRedDotFilter, RelicSmartSuitAvatarIDs) == 0x18, "EquipmentRedDotFilter.RelicSmartSuitAvatarIDs offset mismatch");
static_assert(offsetof(EquipmentRedDotFilter, m_ItemMainTypes) == 0x20, "EquipmentRedDotFilter.m_ItemMainTypes offset mismatch");
static_assert(offsetof(EquipmentRedDotFilter, m_ItemDataList) == 0x28, "EquipmentRedDotFilter.m_ItemDataList offset mismatch");
static_assert(offsetof(EquipmentRedDotFilter, m_HasCanUseRelic) == 0x30, "EquipmentRedDotFilter.m_HasCanUseRelic offset mismatch");
static_assert(offsetof(EquipmentRedDotFilter, EquipmentTagAvatarIDs) == 0x38, "EquipmentRedDotFilter.EquipmentTagAvatarIDs offset mismatch");
static_assert(offsetof(EquipmentRedDotFilter, m_HasCanUseEquipment) == 0x40, "EquipmentRedDotFilter.m_HasCanUseEquipment offset mismatch");
static_assert(offsetof(EquipmentRedDotFilter, m_NeedRefreshItems) == 0x41, "EquipmentRedDotFilter.m_NeedRefreshItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
