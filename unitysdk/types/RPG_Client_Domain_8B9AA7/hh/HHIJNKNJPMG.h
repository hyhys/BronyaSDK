#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/je/JEBPFBNCALB.h"

#define HHIJNKNJPMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51DEB0)
#define HHIJNKNJPMG_GET_PREDICATEAGGREGATOR_OFFSET UNITYSDK_OFFSET(0x1E51DEA0)
#define HHIJNKNJPMG_JGHDBJLBEEG_OFFSET UNITYSDK_OFFSET(0x1E51DFA0)
#define HHIJNKNJPMG_JGHDBJLBEEG_OFFSET_2 UNITYSDK_OFFSET(0x1E51E070)
#define HHIJNKNJPMG_GABAPPOGHGG_OFFSET UNITYSDK_OFFSET(0x1E51E1B0)
#define HHIJNKNJPMG_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x1E51E0E0)

namespace offsets {
struct HHIJNKNJPMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43467u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PredicateAggregator_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E51DEB0u;
    static constexpr ::std::uintptr_t kRva_get_PredicateAggregator = 0x1E51DEA0u;
    static constexpr ::std::uintptr_t kRva_JGHDBJLBEEG = 0x1E51DFA0u;
    static constexpr int kSlot_JGHDBJLBEEG = 4;
    static constexpr ::std::uintptr_t kRva_JGHDBJLBEEG_2 = 0x1E51E070u;
    static constexpr ::std::uintptr_t kRva_GABAPPOGHGG = 0x1E51E1B0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x1E51E0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHIJNKNJPMG_TypeDefinitionIndex = 43467u;
#pragma pack(push, 1)
class HHIJNKNJPMG : public ::JEBPFBNCALB {
public:
    using NCGMKCAPDGE = ::HHIJNKNJPMG__NCGMKCAPDGE;
    ::GJBADDEBBEP* m_PredicateAggregator_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GJBADDEBBEP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E51DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GJBADDEBBEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHIJNKNJPMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJBADDEBBEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHIJNKNJPMG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PredicateAggregator = ::GJBADDEBBEP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PredicateAggregator { static constexpr ::std::uintptr_t rva = 0x1E51DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PredicateAggregator"; using Fn = Fn_get_PredicateAggregator; };
    ::GJBADDEBBEP* get_PredicateAggregator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHIJNKNJPMG_GET_PREDICATEAGGREGATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJBADDEBBEP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHIJNKNJPMG_GET_PREDICATEAGGREGATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGHDBJLBEEG = ::System::Action* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JGHDBJLBEEG { static constexpr ::std::uintptr_t rva = 0x1E51DFA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JGHDBJLBEEG"; using Fn = Fn_JGHDBJLBEEG; };
    ::System::Action* JGHDBJLBEEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHIJNKNJPMG_JGHDBJLBEEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHIJNKNJPMG_JGHDBJLBEEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Action* CallVirtual_JGHDBJLBEEG(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JGHDBJLBEEG_2 = ::System::Action* (*)(void*, ::HHIJNKNJPMG__NCGMKCAPDGE*, const ::MethodInfo*);
    struct Hook_JGHDBJLBEEG_2 { static constexpr ::std::uintptr_t rva = 0x1E51E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGHDBJLBEEG"; using Fn = Fn_JGHDBJLBEEG_2; };
    ::System::Action* JGHDBJLBEEG_2(::HHIJNKNJPMG__NCGMKCAPDGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHIJNKNJPMG_JGHDBJLBEEG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::HHIJNKNJPMG__NCGMKCAPDGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHIJNKNJPMG_JGHDBJLBEEG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GABAPPOGHGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GABAPPOGHGG { static constexpr ::std::uintptr_t rva = 0x1E51E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GABAPPOGHGG"; using Fn = Fn_GABAPPOGHGG; };
    ::System::Void GABAPPOGHGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHIJNKNJPMG_GABAPPOGHGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHIJNKNJPMG_GABAPPOGHGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x1E51E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHIJNKNJPMG_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHIJNKNJPMG_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHIJNKNJPMG) == 0x30, "HHIJNKNJPMG size mismatch");
static_assert(offsetof(HHIJNKNJPMG, m_PredicateAggregator_k_u_BackingField) == 0x28, "HHIJNKNJPMG.m_PredicateAggregator_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
