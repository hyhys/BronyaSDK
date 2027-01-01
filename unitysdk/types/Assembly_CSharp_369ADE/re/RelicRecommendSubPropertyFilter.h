#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF294700)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_GET_MATCHCOUNT_OFFSET UNITYSDK_OFFSET(0xF2946C0)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_SET_MATCHCOUNT_OFFSET UNITYSDK_OFFSET(0xF2946D0)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_GET_ISOPENED_OFFSET UNITYSDK_OFFSET(0xF2946E0)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_SET_ISOPENED_OFFSET UNITYSDK_OFFSET(0xF2946F0)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_FILTER_OFFSET UNITYSDK_OFFSET(0xF2947B0)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_ISMATCH_OFFSET UNITYSDK_OFFSET(0xF294810)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_ISMATCH_OFFSET_2 UNITYSDK_OFFSET(0xF294A70)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_GETMAXSELECTCOUNT_OFFSET UNITYSDK_OFFSET(0xF294F50)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_GETDESC_OFFSET UNITYSDK_OFFSET(0xF294F90)

namespace RPG::Client::RelicIntelligentSellFilter {
namespace offsets {
struct RelicRecommendSubPropertyFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77840u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NoDataAvatarList = 0x10u;
    static constexpr ::std::size_t kField_m_MaxSelectCount = 0x18u;
    static constexpr ::std::size_t kField_FlagID = 0x1Cu;
    static constexpr ::std::size_t kField_FilterCount = 0x20u;
    static constexpr ::std::size_t kField_m_IsOpened_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_MatchCount_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF294700u;
    static constexpr ::std::uintptr_t kRva_get_MatchCount = 0xF2946C0u;
    static constexpr ::std::uintptr_t kRva_set_MatchCount = 0xF2946D0u;
    static constexpr ::std::uintptr_t kRva_get_IsOpened = 0xF2946E0u;
    static constexpr ::std::uintptr_t kRva_set_IsOpened = 0xF2946F0u;
    static constexpr ::std::uintptr_t kRva_Filter = 0xF2947B0u;
    static constexpr ::std::uintptr_t kRva_IsMatch = 0xF294810u;
    static constexpr ::std::uintptr_t kRva_m_IsMatch = 0xF294A70u;
    static constexpr ::std::uintptr_t kRva_GetMaxSelectCount = 0xF294F50u;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xF294F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicRecommendSubPropertyFilter_TypeDefinitionIndex = 77840u;
#pragma pack(push, 1)
class RelicRecommendSubPropertyFilter : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RelicRecommendData*>* m_NoDataAvatarList; // 0x10
    ::System::UInt32 m_MaxSelectCount; // 0x18
    ::System::UInt32 FlagID; // 0x1C
    ::System::UInt32 FilterCount; // 0x20
    ::System::Boolean m_IsOpened_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 m_MatchCount_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF294700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MatchCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchCount { static constexpr ::std::uintptr_t rva = 0xF2946C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchCount"; using Fn = Fn_get_MatchCount; };
    ::System::UInt32 get_MatchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_GET_MATCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_GET_MATCHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MatchCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MatchCount { static constexpr ::std::uintptr_t rva = 0xF2946D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MatchCount"; using Fn = Fn_set_MatchCount; };
    ::System::Void set_MatchCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_SET_MATCHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_SET_MATCHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOpened = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpened { static constexpr ::std::uintptr_t rva = 0xF2946E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpened"; using Fn = Fn_get_IsOpened; };
    ::System::Boolean get_IsOpened(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_GET_ISOPENED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_GET_ISOPENED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOpened = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOpened { static constexpr ::std::uintptr_t rva = 0xF2946F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOpened"; using Fn = Fn_set_IsOpened; };
    ::System::Void set_IsOpened(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_SET_ISOPENED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_SET_ISOPENED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Filter = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0xF2947B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    ::System::Boolean Filter(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_FILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_FILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMatch = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMatch { static constexpr ::std::uintptr_t rva = 0xF294810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatch"; using Fn = Fn_IsMatch; };
    ::System::Boolean IsMatch(::RPG::Client::RelicItemData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_ISMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_ISMATCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsMatch = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::RelicItemData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsMatch { static constexpr ::std::uintptr_t rva = 0xF294A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMatch"; using Fn = Fn_m_IsMatch; };
    ::System::Boolean m_IsMatch(::System::UInt32 a1, ::RPG::Client::RelicItemData* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_ISMATCH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::RelicItemData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_ISMATCH_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMaxSelectCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxSelectCount { static constexpr ::std::uintptr_t rva = 0xF294F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxSelectCount"; using Fn = Fn_GetMaxSelectCount; };
    ::System::UInt32 GetMaxSelectCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_GETMAXSELECTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_GETMAXSELECTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xF294F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_RELICRECOMMENDSUBPROPERTYFILTER_GETDESC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicRecommendSubPropertyFilter) == 0x30, "RelicRecommendSubPropertyFilter size mismatch");
static_assert(offsetof(RelicRecommendSubPropertyFilter, m_NoDataAvatarList) == 0x10, "RelicRecommendSubPropertyFilter.m_NoDataAvatarList offset mismatch");
static_assert(offsetof(RelicRecommendSubPropertyFilter, m_MaxSelectCount) == 0x18, "RelicRecommendSubPropertyFilter.m_MaxSelectCount offset mismatch");
static_assert(offsetof(RelicRecommendSubPropertyFilter, FlagID) == 0x1C, "RelicRecommendSubPropertyFilter.FlagID offset mismatch");
static_assert(offsetof(RelicRecommendSubPropertyFilter, FilterCount) == 0x20, "RelicRecommendSubPropertyFilter.FilterCount offset mismatch");
static_assert(offsetof(RelicRecommendSubPropertyFilter, m_IsOpened_k_u_BackingField) == 0x24, "RelicRecommendSubPropertyFilter.m_IsOpened_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicRecommendSubPropertyFilter, m_MatchCount_k_u_BackingField) == 0x28, "RelicRecommendSubPropertyFilter.m_MatchCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicIntelligentSellFilter
