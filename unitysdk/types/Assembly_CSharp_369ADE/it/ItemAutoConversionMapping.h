#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0xE7554A0)
#define RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_GET_SOURCEITEM_OFFSET UNITYSDK_OFFSET(0xE755360)
#define RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_GET_TARGETITEMS_OFFSET UNITYSDK_OFFSET(0xE7553A0)
#define RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_CREATE_OFFSET UNITYSDK_OFFSET(0xE7553E0)
#define RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_CREATESOURCEITEM_OFFSET UNITYSDK_OFFSET(0xE7554E0)
#define RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_CREATETARGETITEMS_OFFSET UNITYSDK_OFFSET(0xE755570)
#define RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_ISTARGETITEMSCONTAINCONVERSIONED_OFFSET UNITYSDK_OFFSET(0xE755A20)

namespace RPG::Client {
namespace offsets {
struct ItemAutoConversionMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68810u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetItems = 0x10u;
    static constexpr ::std::size_t kField_m_SourceItem = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7554A0u;
    static constexpr ::std::uintptr_t kRva_get_SourceItem = 0xE755360u;
    static constexpr ::std::uintptr_t kRva_get_TargetItems = 0xE7553A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7553E0u;
    static constexpr ::std::uintptr_t kRva_m_CreateSourceItem = 0xE7554E0u;
    static constexpr ::std::uintptr_t kRva_m_CreateTargetItems = 0xE755570u;
    static constexpr ::std::uintptr_t kRva_IsTargetItemsContainConversioned = 0xE755A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemAutoConversionMapping_TypeDefinitionIndex = 68810u;
#pragma pack(push, 1)
class ItemAutoConversionMapping : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_TargetItems; // 0x10
    ::RPG::Client::ItemDisplayData* m_SourceItem; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7554A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceItem = ::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceItem { static constexpr ::std::uintptr_t rva = 0xE755360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceItem"; using Fn = Fn_get_SourceItem; };
    ::RPG::Client::ItemDisplayData* get_SourceItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_GET_SOURCEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_GET_SOURCEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetItems { static constexpr ::std::uintptr_t rva = 0xE7553A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetItems"; using Fn = Fn_get_TargetItems; };
    ::Il2CppObject* get_TargetItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_GET_TARGETITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_GET_TARGETITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ItemAutoConversionMapping* (*)(::NKDNFDCFNCP*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7553E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ItemAutoConversionMapping* Create(::NKDNFDCFNCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemAutoConversionMapping* (*)(::NKDNFDCFNCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateSourceItem = ::System::Void (*)(void*, ::Proto::PileItem*, const ::MethodInfo*);
    struct Hook_m_CreateSourceItem { static constexpr ::std::uintptr_t rva = 0xE7554E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSourceItem"; using Fn = Fn_m_CreateSourceItem; };
    ::System::Void m_CreateSourceItem(::Proto::PileItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_CREATESOURCEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::PileItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_CREATESOURCEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateTargetItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateTargetItems { static constexpr ::std::uintptr_t rva = 0xE755570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTargetItems"; using Fn = Fn_m_CreateTargetItems; };
    ::System::Void m_CreateTargetItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_CREATETARGETITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_CREATETARGETITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTargetItemsContainConversioned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTargetItemsContainConversioned { static constexpr ::std::uintptr_t rva = 0xE755A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetItemsContainConversioned"; using Fn = Fn_IsTargetItemsContainConversioned; };
    ::System::Boolean IsTargetItemsContainConversioned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_ISTARGETITEMSCONTAINCONVERSIONED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMAUTOCONVERSIONMAPPING_ISTARGETITEMSCONTAINCONVERSIONED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemAutoConversionMapping) == 0x20, "ItemAutoConversionMapping size mismatch");
static_assert(offsetof(ItemAutoConversionMapping, m_TargetItems) == 0x10, "ItemAutoConversionMapping.m_TargetItems offset mismatch");
static_assert(offsetof(ItemAutoConversionMapping, m_SourceItem) == 0x18, "ItemAutoConversionMapping.m_SourceItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
