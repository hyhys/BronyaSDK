#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEHANDBOOKHOUGUITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1FDD30)
#define RPG_CLIENT_FATEHANDBOOKHOUGUITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xE1FDC60)
#define RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUID_OFFSET UNITYSDK_OFFSET(0xE1FDD40)
#define RPG_CLIENT_FATEHANDBOOKHOUGUITEM_SET_HOUGUID_OFFSET UNITYSDK_OFFSET(0xE1FDD50)
#define RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE1FDD60)
#define RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUNAME_OFFSET UNITYSDK_OFFSET(0xE1FDE20)
#define RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUEFFECT_OFFSET UNITYSDK_OFFSET(0xE1FDF70)
#define RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUDESC_OFFSET UNITYSDK_OFFSET(0xE1FE0A0)
#define RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUTYPE_OFFSET UNITYSDK_OFFSET(0xE1FE1F0)
#define RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUICONPATH_OFFSET UNITYSDK_OFFSET(0xE1FE310)
#define RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_EXTRAEFFECTARRAY_OFFSET UNITYSDK_OFFSET(0xE1FE440)

namespace RPG::Client {
namespace offsets {
struct FateHandbookHouguItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66704u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HouguDisplayData = 0x10u;
    static constexpr ::std::size_t kField_m_HouguID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1FDD30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1FDC60u;
    static constexpr ::std::uintptr_t kRva_get_HouguID = 0xE1FDD40u;
    static constexpr ::std::uintptr_t kRva_set_HouguID = 0xE1FDD50u;
    static constexpr ::std::uintptr_t kRva_get_HouguDisplayData = 0xE1FDD60u;
    static constexpr ::std::uintptr_t kRva_get_HouguName = 0xE1FDE20u;
    static constexpr ::std::uintptr_t kRva_get_HouguEffect = 0xE1FDF70u;
    static constexpr ::std::uintptr_t kRva_get_HouguDesc = 0xE1FE0A0u;
    static constexpr ::std::uintptr_t kRva_get_HouguType = 0xE1FE1F0u;
    static constexpr ::std::uintptr_t kRva_get_HouguIconPath = 0xE1FE310u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectArray = 0xE1FE440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHandbookHouguItem_TypeDefinitionIndex = 66704u;
#pragma pack(push, 1)
class FateHandbookHouguItem : public ::Il2CppObject {
public:
    ::RPG::Client::FateHouguDataItem* m_HouguDisplayData; // 0x10
    ::System::UInt32 m_HouguID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1FDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateHandbookHouguItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1FDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateHandbookHouguItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHandbookHouguItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_HouguID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguID { static constexpr ::std::uintptr_t rva = 0xE1FDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguID"; using Fn = Fn_get_HouguID; };
    ::System::UInt32 get_HouguID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HouguID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HouguID { static constexpr ::std::uintptr_t rva = 0xE1FDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HouguID"; using Fn = Fn_set_HouguID; };
    ::System::Void set_HouguID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUITEM_SET_HOUGUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUITEM_SET_HOUGUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HouguDisplayData = ::RPG::Client::FateHouguDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguDisplayData { static constexpr ::std::uintptr_t rva = 0xE1FDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguDisplayData"; using Fn = Fn_get_HouguDisplayData; };
    ::RPG::Client::FateHouguDataItem* get_HouguDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHouguDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguName { static constexpr ::std::uintptr_t rva = 0xE1FDE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguName"; using Fn = Fn_get_HouguName; };
    ::RPG::Client::TextID get_HouguName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguEffect = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguEffect { static constexpr ::std::uintptr_t rva = 0xE1FDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguEffect"; using Fn = Fn_get_HouguEffect; };
    ::System::String* get_HouguEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguDesc { static constexpr ::std::uintptr_t rva = 0xE1FE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguDesc"; using Fn = Fn_get_HouguDesc; };
    ::RPG::Client::TextID get_HouguDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguType = ::RPG::GameCore::FateHouguType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguType { static constexpr ::std::uintptr_t rva = 0xE1FE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguType"; using Fn = Fn_get_HouguType; };
    ::RPG::GameCore::FateHouguType get_HouguType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateHouguType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguIconPath { static constexpr ::std::uintptr_t rva = 0xE1FE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguIconPath"; using Fn = Fn_get_HouguIconPath; };
    ::System::String* get_HouguIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_HOUGUICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectArray { static constexpr ::std::uintptr_t rva = 0xE1FE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectArray"; using Fn = Fn_get_ExtraEffectArray; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_EXTRAEFFECTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUITEM_GET_EXTRAEFFECTARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHandbookHouguItem) == 0x20, "FateHandbookHouguItem size mismatch");
static_assert(offsetof(FateHandbookHouguItem, m_HouguDisplayData) == 0x10, "FateHandbookHouguItem.m_HouguDisplayData offset mismatch");
static_assert(offsetof(FateHandbookHouguItem, m_HouguID_k_u_BackingField) == 0x18, "FateHandbookHouguItem.m_HouguID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
