#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBFIBDGJLHE_FDMNBEBGMPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1765D210)
#define HBFIBDGJLHE_FDMNBEBGMPI_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x1765D110)
#define HBFIBDGJLHE_FDMNBEBGMPI_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x1765D120)
#define HBFIBDGJLHE_FDMNBEBGMPI_GET_INTERSECTIONS_OFFSET UNITYSDK_OFFSET(0x1765D130)
#define HBFIBDGJLHE_FDMNBEBGMPI_SET_INTERSECTIONS_OFFSET UNITYSDK_OFFSET(0x1765D140)
#define HBFIBDGJLHE_FDMNBEBGMPI_GET_OTHERINTERSECTIONS_OFFSET UNITYSDK_OFFSET(0x1765D150)
#define HBFIBDGJLHE_FDMNBEBGMPI_SET_OTHERINTERSECTIONS_OFFSET UNITYSDK_OFFSET(0x1765D160)
#define HBFIBDGJLHE_FDMNBEBGMPI_GET_RULEDATAARR_OFFSET UNITYSDK_OFFSET(0x1765D170)
#define HBFIBDGJLHE_FDMNBEBGMPI_SET_RULEDATAARR_OFFSET UNITYSDK_OFFSET(0x1765D180)
#define HBFIBDGJLHE_FDMNBEBGMPI_GET_PEDESTRIANINTERSECTIONSNAMES_OFFSET UNITYSDK_OFFSET(0x1765D190)
#define HBFIBDGJLHE_FDMNBEBGMPI_SET_PEDESTRIANINTERSECTIONSNAMES_OFFSET UNITYSDK_OFFSET(0x1765D1A0)
#define HBFIBDGJLHE_FDMNBEBGMPI_GET_DETECTPEDESTRIANINTERSECTIONNAME_OFFSET UNITYSDK_OFFSET(0x1765D1B0)
#define HBFIBDGJLHE_FDMNBEBGMPI_SET_DETECTPEDESTRIANINTERSECTIONNAME_OFFSET UNITYSDK_OFFSET(0x1765D1C0)
#define HBFIBDGJLHE_FDMNBEBGMPI_GET_ISDETECTPEDESTRIANINTERSECTIONANYMOVINGPEDESTRIAN_OFFSET UNITYSDK_OFFSET(0x1765D1D0)
#define HBFIBDGJLHE_FDMNBEBGMPI_SET_ISDETECTPEDESTRIANINTERSECTIONANYMOVINGPEDESTRIAN_OFFSET UNITYSDK_OFFSET(0x1765D1E0)
#define HBFIBDGJLHE_FDMNBEBGMPI_GET_ISDETECTPEDESTRIANINTERSECTIONANYMOVINGPEDESTRIANINMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x1765D1F0)
#define HBFIBDGJLHE_FDMNBEBGMPI_SET_ISDETECTPEDESTRIANINTERSECTIONANYMOVINGPEDESTRIANINMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x1765D200)
#define HBFIBDGJLHE_FDMNBEBGMPI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1765D8A0)
#define HBFIBDGJLHE_FDMNBEBGMPI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1765D9D0)
#define HBFIBDGJLHE_FDMNBEBGMPI_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x1765DB50)
#define HBFIBDGJLHE_FDMNBEBGMPI_NJCKELLBBGK_OFFSET UNITYSDK_OFFSET(0x1765C810)
#define HBFIBDGJLHE_FDMNBEBGMPI_EANMCEEEGBA_OFFSET UNITYSDK_OFFSET(0x1765DC70)

namespace offsets {
struct HBFIBDGJLHE__FDMNBEBGMPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88421u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DetectPedestrianIntersectionName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PedestrianIntersectionsNames_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OtherIntersections_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RuleDataArr_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Intersections_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TimeStamp_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsDetectPedestrianIntersectionAnyMovingPedestrian_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread_k_u_BackingField = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1765D210u;
    static constexpr ::std::uintptr_t kRva_get_TimeStamp = 0x1765D110u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0x1765D120u;
    static constexpr ::std::uintptr_t kRva_get_Intersections = 0x1765D130u;
    static constexpr ::std::uintptr_t kRva_set_Intersections = 0x1765D140u;
    static constexpr ::std::uintptr_t kRva_get_OtherIntersections = 0x1765D150u;
    static constexpr ::std::uintptr_t kRva_set_OtherIntersections = 0x1765D160u;
    static constexpr ::std::uintptr_t kRva_get_RuleDataArr = 0x1765D170u;
    static constexpr ::std::uintptr_t kRva_set_RuleDataArr = 0x1765D180u;
    static constexpr ::std::uintptr_t kRva_get_PedestrianIntersectionsNames = 0x1765D190u;
    static constexpr ::std::uintptr_t kRva_set_PedestrianIntersectionsNames = 0x1765D1A0u;
    static constexpr ::std::uintptr_t kRva_get_DetectPedestrianIntersectionName = 0x1765D1B0u;
    static constexpr ::std::uintptr_t kRva_set_DetectPedestrianIntersectionName = 0x1765D1C0u;
    static constexpr ::std::uintptr_t kRva_get_IsDetectPedestrianIntersectionAnyMovingPedestrian = 0x1765D1D0u;
    static constexpr ::std::uintptr_t kRva_set_IsDetectPedestrianIntersectionAnyMovingPedestrian = 0x1765D1E0u;
    static constexpr ::std::uintptr_t kRva_get_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread = 0x1765D1F0u;
    static constexpr ::std::uintptr_t kRva_set_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread = 0x1765D200u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1765D8A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1765D9D0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x1765DB50u;
    static constexpr ::std::uintptr_t kRva_NJCKELLBBGK = 0x1765C810u;
    static constexpr ::std::uintptr_t kRva_EANMCEEEGBA = 0x1765DC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBFIBDGJLHE__FDMNBEBGMPI_TypeDefinitionIndex = 88421u;
#pragma pack(push, 1)
class HBFIBDGJLHE__FDMNBEBGMPI : public ::Il2CppObject {
public:
    ::System::String* m_DetectPedestrianIntersectionName_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::String*>* m_PedestrianIntersectionsNames_k_u_BackingField; // 0x18
    ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* m_OtherIntersections_k_u_BackingField; // 0x20
    ::Il2CppArray<::HBFIBDGJLHE__DMPEMBLJCEM*>* m_RuleDataArr_k_u_BackingField; // 0x28
    ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* m_Intersections_k_u_BackingField; // 0x30
    ::System::Single m_Duration_k_u_BackingField; // 0x38
    ::System::Single m_TimeStamp_k_u_BackingField; // 0x3C
    ::System::Boolean m_IsDetectPedestrianIntersectionAnyMovingPedestrian_k_u_BackingField; // 0x40
    ::System::Boolean m_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread_k_u_BackingField; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HBFIBDGJLHE*, ::System::Single, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection__SignRule*, ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1765D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HBFIBDGJLHE* a1, ::System::Single a2, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection__SignRule* a3, ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE*, ::System::Single, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection__SignRule*, ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_TimeStamp = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeStamp { static constexpr ::std::uintptr_t rva = 0x1765D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeStamp"; using Fn = Fn_get_TimeStamp; };
    ::System::Single get_TimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_GET_TIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_GET_TIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0x1765D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Intersections = ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Intersections { static constexpr ::std::uintptr_t rva = 0x1765D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Intersections"; using Fn = Fn_get_Intersections; };
    ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* get_Intersections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_GET_INTERSECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_GET_INTERSECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Intersections = ::System::Void (*)(void*, ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>*, const ::MethodInfo*);
    struct Hook_set_Intersections { static constexpr ::std::uintptr_t rva = 0x1765D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Intersections"; using Fn = Fn_set_Intersections; };
    ::System::Void set_Intersections(::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_SET_INTERSECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_SET_INTERSECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OtherIntersections = ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OtherIntersections { static constexpr ::std::uintptr_t rva = 0x1765D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OtherIntersections"; using Fn = Fn_get_OtherIntersections; };
    ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* get_OtherIntersections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_GET_OTHERINTERSECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_GET_OTHERINTERSECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OtherIntersections = ::System::Void (*)(void*, ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>*, const ::MethodInfo*);
    struct Hook_set_OtherIntersections { static constexpr ::std::uintptr_t rva = 0x1765D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OtherIntersections"; using Fn = Fn_set_OtherIntersections; };
    ::System::Void set_OtherIntersections(::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_SET_OTHERINTERSECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_SET_OTHERINTERSECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RuleDataArr = ::Il2CppArray<::HBFIBDGJLHE__DMPEMBLJCEM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuleDataArr { static constexpr ::std::uintptr_t rva = 0x1765D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuleDataArr"; using Fn = Fn_get_RuleDataArr; };
    ::Il2CppArray<::HBFIBDGJLHE__DMPEMBLJCEM*>* get_RuleDataArr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_GET_RULEDATAARR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HBFIBDGJLHE__DMPEMBLJCEM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_GET_RULEDATAARR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RuleDataArr = ::System::Void (*)(void*, ::Il2CppArray<::HBFIBDGJLHE__DMPEMBLJCEM*>*, const ::MethodInfo*);
    struct Hook_set_RuleDataArr { static constexpr ::std::uintptr_t rva = 0x1765D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RuleDataArr"; using Fn = Fn_set_RuleDataArr; };
    ::System::Void set_RuleDataArr(::Il2CppArray<::HBFIBDGJLHE__DMPEMBLJCEM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_SET_RULEDATAARR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::HBFIBDGJLHE__DMPEMBLJCEM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_SET_RULEDATAARR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PedestrianIntersectionsNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PedestrianIntersectionsNames { static constexpr ::std::uintptr_t rva = 0x1765D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PedestrianIntersectionsNames"; using Fn = Fn_get_PedestrianIntersectionsNames; };
    ::Il2CppArray<::System::String*>* get_PedestrianIntersectionsNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_GET_PEDESTRIANINTERSECTIONSNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_GET_PEDESTRIANINTERSECTIONSNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PedestrianIntersectionsNames = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_PedestrianIntersectionsNames { static constexpr ::std::uintptr_t rva = 0x1765D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PedestrianIntersectionsNames"; using Fn = Fn_set_PedestrianIntersectionsNames; };
    ::System::Void set_PedestrianIntersectionsNames(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_SET_PEDESTRIANINTERSECTIONSNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_SET_PEDESTRIANINTERSECTIONSNAMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DetectPedestrianIntersectionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetectPedestrianIntersectionName { static constexpr ::std::uintptr_t rva = 0x1765D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DetectPedestrianIntersectionName"; using Fn = Fn_get_DetectPedestrianIntersectionName; };
    ::System::String* get_DetectPedestrianIntersectionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_GET_DETECTPEDESTRIANINTERSECTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_GET_DETECTPEDESTRIANINTERSECTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DetectPedestrianIntersectionName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DetectPedestrianIntersectionName { static constexpr ::std::uintptr_t rva = 0x1765D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DetectPedestrianIntersectionName"; using Fn = Fn_set_DetectPedestrianIntersectionName; };
    ::System::Void set_DetectPedestrianIntersectionName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_SET_DETECTPEDESTRIANINTERSECTIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_SET_DETECTPEDESTRIANINTERSECTIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDetectPedestrianIntersectionAnyMovingPedestrian = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDetectPedestrianIntersectionAnyMovingPedestrian { static constexpr ::std::uintptr_t rva = 0x1765D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDetectPedestrianIntersectionAnyMovingPedestrian"; using Fn = Fn_get_IsDetectPedestrianIntersectionAnyMovingPedestrian; };
    ::System::Boolean get_IsDetectPedestrianIntersectionAnyMovingPedestrian(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_GET_ISDETECTPEDESTRIANINTERSECTIONANYMOVINGPEDESTRIAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_GET_ISDETECTPEDESTRIANINTERSECTIONANYMOVINGPEDESTRIAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDetectPedestrianIntersectionAnyMovingPedestrian = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDetectPedestrianIntersectionAnyMovingPedestrian { static constexpr ::std::uintptr_t rva = 0x1765D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDetectPedestrianIntersectionAnyMovingPedestrian"; using Fn = Fn_set_IsDetectPedestrianIntersectionAnyMovingPedestrian; };
    ::System::Void set_IsDetectPedestrianIntersectionAnyMovingPedestrian(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_SET_ISDETECTPEDESTRIANINTERSECTIONANYMOVINGPEDESTRIAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_SET_ISDETECTPEDESTRIANINTERSECTIONANYMOVINGPEDESTRIAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread { static constexpr ::std::uintptr_t rva = 0x1765D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread"; using Fn = Fn_get_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread; };
    ::System::Boolean get_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_GET_ISDETECTPEDESTRIANINTERSECTIONANYMOVINGPEDESTRIANINMAINTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_GET_ISDETECTPEDESTRIANINTERSECTIONANYMOVINGPEDESTRIANINMAINTHREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread { static constexpr ::std::uintptr_t rva = 0x1765D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread"; using Fn = Fn_set_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread; };
    ::System::Void set_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_SET_ISDETECTPEDESTRIANINTERSECTIONANYMOVINGPEDESTRIANINMAINTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_SET_ISDETECTPEDESTRIANINTERSECTIONANYMOVINGPEDESTRIANINMAINTHREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1765D8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1765D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::System::Single, ::NNJOIHFDHML*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x1765DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::System::Single a1, ::NNJOIHFDHML* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::NNJOIHFDHML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJCKELLBBGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NJCKELLBBGK { static constexpr ::std::uintptr_t rva = 0x1765C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJCKELLBBGK"; using Fn = Fn_NJCKELLBBGK; };
    ::System::Boolean NJCKELLBBGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_NJCKELLBBGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_NJCKELLBBGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EANMCEEEGBA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EANMCEEEGBA { static constexpr ::std::uintptr_t rva = 0x1765DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EANMCEEEGBA"; using Fn = Fn_EANMCEEEGBA; };
    ::System::Void EANMCEEEGBA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_FDMNBEBGMPI_EANMCEEEGBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_FDMNBEBGMPI_EANMCEEEGBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBFIBDGJLHE__FDMNBEBGMPI) == 0x48, "HBFIBDGJLHE__FDMNBEBGMPI size mismatch");
static_assert(offsetof(HBFIBDGJLHE__FDMNBEBGMPI, m_DetectPedestrianIntersectionName_k_u_BackingField) == 0x10, "HBFIBDGJLHE__FDMNBEBGMPI.m_DetectPedestrianIntersectionName_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__FDMNBEBGMPI, m_PedestrianIntersectionsNames_k_u_BackingField) == 0x18, "HBFIBDGJLHE__FDMNBEBGMPI.m_PedestrianIntersectionsNames_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__FDMNBEBGMPI, m_OtherIntersections_k_u_BackingField) == 0x20, "HBFIBDGJLHE__FDMNBEBGMPI.m_OtherIntersections_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__FDMNBEBGMPI, m_RuleDataArr_k_u_BackingField) == 0x28, "HBFIBDGJLHE__FDMNBEBGMPI.m_RuleDataArr_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__FDMNBEBGMPI, m_Intersections_k_u_BackingField) == 0x30, "HBFIBDGJLHE__FDMNBEBGMPI.m_Intersections_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__FDMNBEBGMPI, m_Duration_k_u_BackingField) == 0x38, "HBFIBDGJLHE__FDMNBEBGMPI.m_Duration_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__FDMNBEBGMPI, m_TimeStamp_k_u_BackingField) == 0x3C, "HBFIBDGJLHE__FDMNBEBGMPI.m_TimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__FDMNBEBGMPI, m_IsDetectPedestrianIntersectionAnyMovingPedestrian_k_u_BackingField) == 0x40, "HBFIBDGJLHE__FDMNBEBGMPI.m_IsDetectPedestrianIntersectionAnyMovingPedestrian_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__FDMNBEBGMPI, m_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread_k_u_BackingField) == 0x41, "HBFIBDGJLHE__FDMNBEBGMPI.m_IsDetectPedestrianIntersectionAnyMovingPedestrianInMainThread_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
