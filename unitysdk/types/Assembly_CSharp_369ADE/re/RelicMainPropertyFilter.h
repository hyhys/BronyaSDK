#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF294150)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_GET_ISOPENED_OFFSET UNITYSDK_OFFSET(0xF294130)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_SET_ISOPENED_OFFSET UNITYSDK_OFFSET(0xF294140)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_FILTER_OFFSET UNITYSDK_OFFSET(0xF294200)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_ISRECOMMENDMAINPROPERTY_OFFSET UNITYSDK_OFFSET(0xF294250)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_ISMATCH_OFFSET UNITYSDK_OFFSET(0xF2944B0)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_GETDESC_OFFSET UNITYSDK_OFFSET(0xF2945F0)

namespace RPG::Client::RelicIntelligentSellFilter {
namespace offsets {
struct RelicMainPropertyFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77839u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NoDataAvatarList = 0x10u;
    static constexpr ::std::size_t kField_m_IsOpened_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_FilterCount = 0x1Cu;
    static constexpr ::std::size_t kField_FlagID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF294150u;
    static constexpr ::std::uintptr_t kRva_get_IsOpened = 0xF294130u;
    static constexpr ::std::uintptr_t kRva_set_IsOpened = 0xF294140u;
    static constexpr ::std::uintptr_t kRva_Filter = 0xF294200u;
    static constexpr ::std::uintptr_t kRva_m_IsRecommendMainProperty = 0xF294250u;
    static constexpr ::std::uintptr_t kRva_m_IsMatch = 0xF2944B0u;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xF2945F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicMainPropertyFilter_TypeDefinitionIndex = 77839u;
#pragma pack(push, 1)
class RelicMainPropertyFilter : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RelicRecommendData*>* m_NoDataAvatarList; // 0x10
    ::System::Boolean m_IsOpened_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 FilterCount; // 0x1C
    ::System::UInt32 FlagID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF294150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOpened = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpened { static constexpr ::std::uintptr_t rva = 0xF294130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpened"; using Fn = Fn_get_IsOpened; };
    ::System::Boolean get_IsOpened(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_GET_ISOPENED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_GET_ISOPENED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOpened = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOpened { static constexpr ::std::uintptr_t rva = 0xF294140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOpened"; using Fn = Fn_set_IsOpened; };
    ::System::Void set_IsOpened(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_SET_ISOPENED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_SET_ISOPENED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Filter = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0xF294200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    ::System::Boolean Filter(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_FILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_FILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsRecommendMainProperty = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_m_IsRecommendMainProperty { static constexpr ::std::uintptr_t rva = 0xF294250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRecommendMainProperty"; using Fn = Fn_m_IsRecommendMainProperty; };
    ::System::Boolean m_IsRecommendMainProperty(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_ISRECOMMENDMAINPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_ISRECOMMENDMAINPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsMatch = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_m_IsMatch { static constexpr ::std::uintptr_t rva = 0xF2944B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMatch"; using Fn = Fn_m_IsMatch; };
    ::System::Boolean m_IsMatch(::System::UInt32 a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_ISMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_ISMATCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xF2945F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICMAINPROPERTYFILTER_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicMainPropertyFilter) == 0x28, "RelicMainPropertyFilter size mismatch");
static_assert(offsetof(RelicMainPropertyFilter, m_NoDataAvatarList) == 0x10, "RelicMainPropertyFilter.m_NoDataAvatarList offset mismatch");
static_assert(offsetof(RelicMainPropertyFilter, m_IsOpened_k_u_BackingField) == 0x18, "RelicMainPropertyFilter.m_IsOpened_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicMainPropertyFilter, FilterCount) == 0x1C, "RelicMainPropertyFilter.FilterCount offset mismatch");
static_assert(offsetof(RelicMainPropertyFilter, FlagID) == 0x20, "RelicMainPropertyFilter.FlagID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicIntelligentSellFilter
