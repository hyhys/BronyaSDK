#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONVERTIBLEITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7B9D0)
#define RPG_CLIENT_CONVERTIBLEITEMDATA_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xDE7B790)
#define RPG_CLIENT_CONVERTIBLEITEMDATA_GET_ITEMSUBTYPE_OFFSET UNITYSDK_OFFSET(0xDE7B7E0)
#define RPG_CLIENT_CONVERTIBLEITEMDATA_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xDE7B830)
#define RPG_CLIENT_CONVERTIBLEITEMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDE7B970)
#define RPG_CLIENT_CONVERTIBLEITEMDATA_GETMAXCONVERTCOUNT_OFFSET UNITYSDK_OFFSET(0xDE7B9E0)
#define RPG_CLIENT_CONVERTIBLEITEMDATA_GETCOSTCOUNT_OFFSET UNITYSDK_OFFSET(0xDE7BAE0)
#define RPG_CLIENT_CONVERTIBLEITEMDATA_GETCOSTRARE_OFFSET UNITYSDK_OFFSET(0xDE7BA50)

namespace RPG::Client {
namespace offsets {
struct ConvertibleItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68791u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7B9D0u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xDE7B790u;
    static constexpr ::std::uintptr_t kRva_get_ItemSubType = 0xDE7B7E0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xDE7B830u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDE7B970u;
    static constexpr ::std::uintptr_t kRva_GetMaxConvertCount = 0xDE7B9E0u;
    static constexpr ::std::uintptr_t kRva_GetCostCount = 0xDE7BAE0u;
    static constexpr ::std::uintptr_t kRva_GetCostRare = 0xDE7BA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvertibleItemData_TypeDefinitionIndex = 68791u;
#pragma pack(push, 1)
class ConvertibleItemData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ItemMultiMaterialConfigRow* m_Meta; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ItemMultiMaterialConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ItemMultiMaterialConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVERTIBLEITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemMultiMaterialConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVERTIBLEITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xDE7B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVERTIBLEITEMDATA_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVERTIBLEITEMDATA_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemSubType = ::RPG::GameCore::ItemSubType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemSubType { static constexpr ::std::uintptr_t rva = 0xDE7B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemSubType"; using Fn = Fn_get_ItemSubType; };
    ::RPG::GameCore::ItemSubType get_ItemSubType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVERTIBLEITEMDATA_GET_ITEMSUBTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemSubType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVERTIBLEITEMDATA_GET_ITEMSUBTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xDE7B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::UInt32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVERTIBLEITEMDATA_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVERTIBLEITEMDATA_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ConvertibleItemData* (*)(::RPG::GameCore::ItemMultiMaterialConfigRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDE7B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ConvertibleItemData* Create(::RPG::GameCore::ItemMultiMaterialConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVERTIBLEITEMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConvertibleItemData* (*)(::RPG::GameCore::ItemMultiMaterialConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVERTIBLEITEMDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxConvertCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMaxConvertCount { static constexpr ::std::uintptr_t rva = 0xDE7B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxConvertCount"; using Fn = Fn_GetMaxConvertCount; };
    ::System::UInt32 GetMaxConvertCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVERTIBLEITEMDATA_GETMAXCONVERTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVERTIBLEITEMDATA_GETMAXCONVERTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCostCount = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCostCount { static constexpr ::std::uintptr_t rva = 0xDE7BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCostCount"; using Fn = Fn_GetCostCount; };
    ::System::UInt32 GetCostCount(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVERTIBLEITEMDATA_GETCOSTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVERTIBLEITEMDATA_GETCOSTCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCostRare = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCostRare { static constexpr ::std::uintptr_t rva = 0xDE7BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCostRare"; using Fn = Fn_GetCostRare; };
    ::System::UInt32 GetCostRare(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVERTIBLEITEMDATA_GETCOSTRARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVERTIBLEITEMDATA_GETCOSTRARE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvertibleItemData) == 0x18, "ConvertibleItemData size mismatch");
static_assert(offsetof(ConvertibleItemData, m_Meta) == 0x10, "ConvertibleItemData.m_Meta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
