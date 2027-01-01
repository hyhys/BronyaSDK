#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6C6410)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE6C62F0)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xE6C64C0)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_FAKERELICRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE6C6A40)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GETRECOMMENDPERCENTAGEBYGUIDEID_OFFSET UNITYSDK_OFFSET(0xE6C6DC0)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GETRECOMMENDPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xE6C7020)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE6C7900)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE6C7910)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_MATERIALGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xE6C7920)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_MATERIALGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xE6C7930)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_INNERSETGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xE6C7940)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_INNERSETGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xE6C7950)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_OUTERSETGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xE6C7960)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_OUTERSETGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xE6C7970)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_ISRELICEXTRACTUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6C7980)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_ISRELICEXTRACTUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6C7990)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_INITRELICSETIDTOGUIDEDATAMAP_OFFSET UNITYSDK_OFFSET(0xE6C7290)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_INITROGUERELICSETIDTOGUIDEDATAMAP_OFFSET UNITYSDK_OFFSET(0xE6C77F0)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_INITROGUETOURNRELICSETIDTOGUIDEDATAMAP_OFFSET UNITYSDK_OFFSET(0xE6C80F0)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_INITVANILLAROGUERELICSETIDTOGUIDEDATAMAP_OFFSET UNITYSDK_OFFSET(0xE6C8A30)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GETDISPLAYROGUEAREADATA_OFFSET UNITYSDK_OFFSET(0xE6C91B0)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GETSUITSETIDBYITEMID_OFFSET UNITYSDK_OFFSET(0xE6C7BE0)

namespace RPG::Client {
namespace offsets {
struct HandbookGrowthGuideData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68733u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InnerSetGuideData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OuterSetGuideData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaterialGuideData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RelicSetIDToGuideDataMap = 0x28u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsRelicExtractUnlocked_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6C6410u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE6C62F0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xE6C64C0u;
    static constexpr ::std::uintptr_t kRva_FakeRelicRecommend = 0xE6C6A40u;
    static constexpr ::std::uintptr_t kRva_GetRecommendPercentageByGuideID = 0xE6C6DC0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendPercentage = 0xE6C7020u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xE6C7900u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xE6C7910u;
    static constexpr ::std::uintptr_t kRva_get_MaterialGuideData = 0xE6C7920u;
    static constexpr ::std::uintptr_t kRva_set_MaterialGuideData = 0xE6C7930u;
    static constexpr ::std::uintptr_t kRva_get_InnerSetGuideData = 0xE6C7940u;
    static constexpr ::std::uintptr_t kRva_set_InnerSetGuideData = 0xE6C7950u;
    static constexpr ::std::uintptr_t kRva_get_OuterSetGuideData = 0xE6C7960u;
    static constexpr ::std::uintptr_t kRva_set_OuterSetGuideData = 0xE6C7970u;
    static constexpr ::std::uintptr_t kRva_get_IsRelicExtractUnlocked = 0xE6C7980u;
    static constexpr ::std::uintptr_t kRva_set_IsRelicExtractUnlocked = 0xE6C7990u;
    static constexpr ::std::uintptr_t kRva_m_InitRelicSetIDToGuideDataMap = 0xE6C7290u;
    static constexpr ::std::uintptr_t kRva_m_InitRogueRelicSetIDToGuideDataMap = 0xE6C77F0u;
    static constexpr ::std::uintptr_t kRva_m_InitRogueTournRelicSetIDToGuideDataMap = 0xE6C80F0u;
    static constexpr ::std::uintptr_t kRva_m_InitVanillaRogueRelicSetIDToGuideDataMap = 0xE6C8A30u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplayRogueAreaData = 0xE6C91B0u;
    static constexpr ::std::uintptr_t kRva_m_GetSuitSetIDByItemID = 0xE6C7BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookGrowthGuideData_TypeDefinitionIndex = 68733u;
#pragma pack(push, 1)
class HandbookGrowthGuideData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::HandbookGrowthGuideData__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::HandbookGrowthGuideData__u_u_c_u_DisplayClass3_0;
    ::RPG::Client::HandbookGrowthGuideEquipmentData* m_InnerSetGuideData_k_u_BackingField; // 0x10
    ::RPG::Client::HandbookGrowthGuideEquipmentData* m_OuterSetGuideData_k_u_BackingField; // 0x18
    ::RPG::Client::HandbookGrowthGuideMaterialData* m_MaterialGuideData_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_RelicSetIDToGuideDataMap; // 0x28
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x30
    ::System::Boolean m_IsRelicExtractUnlocked_k_u_BackingField; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6C6410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::HandbookGrowthGuideData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE6C62F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::HandbookGrowthGuideData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookGrowthGuideData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xE6C64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FakeRelicRecommend = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FakeRelicRecommend { static constexpr ::std::uintptr_t rva = 0xE6C6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FakeRelicRecommend"; using Fn = Fn_FakeRelicRecommend; };
    ::System::Void FakeRelicRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_FAKERELICRECOMMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_FAKERELICRECOMMEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecommendPercentageByGuideID = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecommendPercentageByGuideID { static constexpr ::std::uintptr_t rva = 0xE6C6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendPercentageByGuideID"; using Fn = Fn_GetRecommendPercentageByGuideID; };
    ::System::Single GetRecommendPercentageByGuideID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GETRECOMMENDPERCENTAGEBYGUIDEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GETRECOMMENDPERCENTAGEBYGUIDEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendPercentage = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecommendPercentage { static constexpr ::std::uintptr_t rva = 0xE6C7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendPercentage"; using Fn = Fn_GetRecommendPercentage; };
    ::System::Single GetRecommendPercentage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GETRECOMMENDPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GETRECOMMENDPERCENTAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xE6C7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xE6C7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaterialGuideData = ::RPG::Client::HandbookGrowthGuideMaterialData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialGuideData { static constexpr ::std::uintptr_t rva = 0xE6C7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialGuideData"; using Fn = Fn_get_MaterialGuideData; };
    ::RPG::Client::HandbookGrowthGuideMaterialData* get_MaterialGuideData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_MATERIALGUIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookGrowthGuideMaterialData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_MATERIALGUIDEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaterialGuideData = ::System::Void (*)(void*, ::RPG::Client::HandbookGrowthGuideMaterialData*, const ::MethodInfo*);
    struct Hook_set_MaterialGuideData { static constexpr ::std::uintptr_t rva = 0xE6C7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaterialGuideData"; using Fn = Fn_set_MaterialGuideData; };
    ::System::Void set_MaterialGuideData(::RPG::Client::HandbookGrowthGuideMaterialData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_MATERIALGUIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::HandbookGrowthGuideMaterialData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_MATERIALGUIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InnerSetGuideData = ::RPG::Client::HandbookGrowthGuideEquipmentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerSetGuideData { static constexpr ::std::uintptr_t rva = 0xE6C7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InnerSetGuideData"; using Fn = Fn_get_InnerSetGuideData; };
    ::RPG::Client::HandbookGrowthGuideEquipmentData* get_InnerSetGuideData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_INNERSETGUIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookGrowthGuideEquipmentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_INNERSETGUIDEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InnerSetGuideData = ::System::Void (*)(void*, ::RPG::Client::HandbookGrowthGuideEquipmentData*, const ::MethodInfo*);
    struct Hook_set_InnerSetGuideData { static constexpr ::std::uintptr_t rva = 0xE6C7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InnerSetGuideData"; using Fn = Fn_set_InnerSetGuideData; };
    ::System::Void set_InnerSetGuideData(::RPG::Client::HandbookGrowthGuideEquipmentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_INNERSETGUIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::HandbookGrowthGuideEquipmentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_INNERSETGUIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OuterSetGuideData = ::RPG::Client::HandbookGrowthGuideEquipmentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OuterSetGuideData { static constexpr ::std::uintptr_t rva = 0xE6C7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OuterSetGuideData"; using Fn = Fn_get_OuterSetGuideData; };
    ::RPG::Client::HandbookGrowthGuideEquipmentData* get_OuterSetGuideData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_OUTERSETGUIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookGrowthGuideEquipmentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_OUTERSETGUIDEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OuterSetGuideData = ::System::Void (*)(void*, ::RPG::Client::HandbookGrowthGuideEquipmentData*, const ::MethodInfo*);
    struct Hook_set_OuterSetGuideData { static constexpr ::std::uintptr_t rva = 0xE6C7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OuterSetGuideData"; using Fn = Fn_set_OuterSetGuideData; };
    ::System::Void set_OuterSetGuideData(::RPG::Client::HandbookGrowthGuideEquipmentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_OUTERSETGUIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::HandbookGrowthGuideEquipmentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_OUTERSETGUIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRelicExtractUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRelicExtractUnlocked { static constexpr ::std::uintptr_t rva = 0xE6C7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRelicExtractUnlocked"; using Fn = Fn_get_IsRelicExtractUnlocked; };
    ::System::Boolean get_IsRelicExtractUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_ISRELICEXTRACTUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GET_ISRELICEXTRACTUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRelicExtractUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRelicExtractUnlocked { static constexpr ::std::uintptr_t rva = 0xE6C7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRelicExtractUnlocked"; using Fn = Fn_set_IsRelicExtractUnlocked; };
    ::System::Void set_IsRelicExtractUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_ISRELICEXTRACTUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_SET_ISRELICEXTRACTUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRelicSetIDToGuideDataMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRelicSetIDToGuideDataMap { static constexpr ::std::uintptr_t rva = 0xE6C7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRelicSetIDToGuideDataMap"; using Fn = Fn_m_InitRelicSetIDToGuideDataMap; };
    ::System::Void m_InitRelicSetIDToGuideDataMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_INITRELICSETIDTOGUIDEDATAMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_INITRELICSETIDTOGUIDEDATAMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRogueRelicSetIDToGuideDataMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRogueRelicSetIDToGuideDataMap { static constexpr ::std::uintptr_t rva = 0xE6C77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRogueRelicSetIDToGuideDataMap"; using Fn = Fn_m_InitRogueRelicSetIDToGuideDataMap; };
    ::System::Void m_InitRogueRelicSetIDToGuideDataMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_INITROGUERELICSETIDTOGUIDEDATAMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_INITROGUERELICSETIDTOGUIDEDATAMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRogueTournRelicSetIDToGuideDataMap = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::HandbookGuideData*>*, const ::MethodInfo*);
    struct Hook_m_InitRogueTournRelicSetIDToGuideDataMap { static constexpr ::std::uintptr_t rva = 0xE6C80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRogueTournRelicSetIDToGuideDataMap"; using Fn = Fn_m_InitRogueTournRelicSetIDToGuideDataMap; };
    ::System::Void m_InitRogueTournRelicSetIDToGuideDataMap(::Il2CppList<::RPG::Client::HandbookGuideData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_INITROGUETOURNRELICSETIDTOGUIDEDATAMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::HandbookGuideData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_INITROGUETOURNRELICSETIDTOGUIDEDATAMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitVanillaRogueRelicSetIDToGuideDataMap = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::HandbookGuideData*>*, const ::MethodInfo*);
    struct Hook_m_InitVanillaRogueRelicSetIDToGuideDataMap { static constexpr ::std::uintptr_t rva = 0xE6C8A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitVanillaRogueRelicSetIDToGuideDataMap"; using Fn = Fn_m_InitVanillaRogueRelicSetIDToGuideDataMap; };
    ::System::Void m_InitVanillaRogueRelicSetIDToGuideDataMap(::Il2CppList<::RPG::Client::HandbookGuideData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_INITVANILLAROGUERELICSETIDTOGUIDEDATAMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::HandbookGuideData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_INITVANILLAROGUERELICSETIDTOGUIDEDATAMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDisplayRogueAreaData = ::RPG::Client::RogueAreaData* (*)(void*, ::RPG::Client::RogueProgressInfo*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetDisplayRogueAreaData { static constexpr ::std::uintptr_t rva = 0xE6C91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDisplayRogueAreaData"; using Fn = Fn_m_GetDisplayRogueAreaData; };
    ::RPG::Client::RogueAreaData* m_GetDisplayRogueAreaData(::RPG::Client::RogueProgressInfo* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GETDISPLAYROGUEAREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueAreaData* (*)(void*, ::RPG::Client::RogueProgressInfo*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GETDISPLAYROGUEAREADATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSuitSetIDByItemID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetSuitSetIDByItemID { static constexpr ::std::uintptr_t rva = 0xE6C7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSuitSetIDByItemID"; using Fn = Fn_m_GetSuitSetIDByItemID; };
    ::System::UInt32 m_GetSuitSetIDByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GETSUITSETIDBYITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_GETSUITSETIDBYITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookGrowthGuideData) == 0x38, "HandbookGrowthGuideData size mismatch");
static_assert(offsetof(HandbookGrowthGuideData, m_InnerSetGuideData_k_u_BackingField) == 0x10, "HandbookGrowthGuideData.m_InnerSetGuideData_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookGrowthGuideData, m_OuterSetGuideData_k_u_BackingField) == 0x18, "HandbookGrowthGuideData.m_OuterSetGuideData_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookGrowthGuideData, m_MaterialGuideData_k_u_BackingField) == 0x20, "HandbookGrowthGuideData.m_MaterialGuideData_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookGrowthGuideData, m_RelicSetIDToGuideDataMap) == 0x28, "HandbookGrowthGuideData.m_RelicSetIDToGuideDataMap offset mismatch");
static_assert(offsetof(HandbookGrowthGuideData, m_AvatarID_k_u_BackingField) == 0x30, "HandbookGrowthGuideData.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookGrowthGuideData, m_IsRelicExtractUnlocked_k_u_BackingField) == 0x34, "HandbookGrowthGuideData.m_IsRelicExtractUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
