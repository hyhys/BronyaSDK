#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBFIBDGJLHE_IFCDEOLINCA_CTOR_OFFSET UNITYSDK_OFFSET(0x17657050)
#define HBFIBDGJLHE_IFCDEOLINCA_GET_TIMETABLE_OFFSET UNITYSDK_OFFSET(0x176624A0)
#define HBFIBDGJLHE_IFCDEOLINCA_SET_TIMETABLE_OFFSET UNITYSDK_OFFSET(0x176624B0)
#define HBFIBDGJLHE_IFCDEOLINCA_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x176624C0)
#define HBFIBDGJLHE_IFCDEOLINCA_GET_TOTALTIME_OFFSET UNITYSDK_OFFSET(0x176624D0)
#define HBFIBDGJLHE_IFCDEOLINCA_GET_INTERSECTIONS_OFFSET UNITYSDK_OFFSET(0x176624E0)
#define HBFIBDGJLHE_IFCDEOLINCA_SET_INTERSECTIONS_OFFSET UNITYSDK_OFFSET(0x176624F0)
#define HBFIBDGJLHE_IFCDEOLINCA_GET_PEDESTRIANINTERSECTIONSNAMES_OFFSET UNITYSDK_OFFSET(0x17662500)
#define HBFIBDGJLHE_IFCDEOLINCA_SET_PEDESTRIANINTERSECTIONSNAMES_OFFSET UNITYSDK_OFFSET(0x17662510)
#define HBFIBDGJLHE_IFCDEOLINCA_GET_RULES_OFFSET UNITYSDK_OFFSET(0x17662520)
#define HBFIBDGJLHE_IFCDEOLINCA_SET_RULES_OFFSET UNITYSDK_OFFSET(0x17662530)
#define HBFIBDGJLHE_IFCDEOLINCA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17658CC0)
#define HBFIBDGJLHE_IFCDEOLINCA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x17658780)
#define HBFIBDGJLHE_IFCDEOLINCA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17662540)
#define HBFIBDGJLHE_IFCDEOLINCA_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1765A910)
#define HBFIBDGJLHE_IFCDEOLINCA_IILCIKLJHHM_OFFSET UNITYSDK_OFFSET(0x17662660)

namespace offsets {
struct HBFIBDGJLHE__IFCDEOLINCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88420u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Intersections_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Timetable_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Rules_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PedestrianIntersectionsNames_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TotalTime_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_COCJDAKNIAP = 0x34u;
    static constexpr ::std::size_t kField_DFDNIKNHJFJ = 0x38u;
    static constexpr ::std::size_t kField_m_Offset_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17657050u;
    static constexpr ::std::uintptr_t kRva_get_Timetable = 0x176624A0u;
    static constexpr ::std::uintptr_t kRva_set_Timetable = 0x176624B0u;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x176624C0u;
    static constexpr ::std::uintptr_t kRva_get_TotalTime = 0x176624D0u;
    static constexpr ::std::uintptr_t kRva_get_Intersections = 0x176624E0u;
    static constexpr ::std::uintptr_t kRva_set_Intersections = 0x176624F0u;
    static constexpr ::std::uintptr_t kRva_get_PedestrianIntersectionsNames = 0x17662500u;
    static constexpr ::std::uintptr_t kRva_set_PedestrianIntersectionsNames = 0x17662510u;
    static constexpr ::std::uintptr_t kRva_get_Rules = 0x17662520u;
    static constexpr ::std::uintptr_t kRva_set_Rules = 0x17662530u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17658CC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x17658780u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x17662540u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1765A910u;
    static constexpr ::std::uintptr_t kRva_IILCIKLJHHM = 0x17662660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBFIBDGJLHE__IFCDEOLINCA_TypeDefinitionIndex = 88420u;
#pragma pack(push, 1)
class HBFIBDGJLHE__IFCDEOLINCA : public ::Il2CppObject {
public:
    ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* m_Intersections_k_u_BackingField; // 0x10
    ::NNJOIHFDHML* m_Timetable_k_u_BackingField; // 0x18
    ::Il2CppArray<::HBFIBDGJLHE__FDMNBEBGMPI*>* m_Rules_k_u_BackingField; // 0x20
    ::Il2CppArray<::System::String*>* m_PedestrianIntersectionsNames_k_u_BackingField; // 0x28
    ::System::Single m_TotalTime_k_u_BackingField; // 0x30
    ::System::Single COCJDAKNIAP; // 0x34
    ::System::Int32 DFDNIKNHJFJ; // 0x38
    ::System::Single m_Offset_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HBFIBDGJLHE*, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17657050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HBFIBDGJLHE* a1, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE*, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Timetable = ::NNJOIHFDHML* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Timetable { static constexpr ::std::uintptr_t rva = 0x176624A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Timetable"; using Fn = Fn_get_Timetable; };
    ::NNJOIHFDHML* get_Timetable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_GET_TIMETABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNJOIHFDHML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_GET_TIMETABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Timetable = ::System::Void (*)(void*, ::NNJOIHFDHML*, const ::MethodInfo*);
    struct Hook_set_Timetable { static constexpr ::std::uintptr_t rva = 0x176624B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Timetable"; using Fn = Fn_set_Timetable; };
    ::System::Void set_Timetable(::NNJOIHFDHML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_SET_TIMETABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNJOIHFDHML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_SET_TIMETABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Offset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x176624C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::Single get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalTime { static constexpr ::std::uintptr_t rva = 0x176624D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalTime"; using Fn = Fn_get_TotalTime; };
    ::System::Single get_TotalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_GET_TOTALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_GET_TOTALTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Intersections = ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Intersections { static constexpr ::std::uintptr_t rva = 0x176624E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Intersections"; using Fn = Fn_get_Intersections; };
    ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* get_Intersections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_GET_INTERSECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_GET_INTERSECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Intersections = ::System::Void (*)(void*, ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>*, const ::MethodInfo*);
    struct Hook_set_Intersections { static constexpr ::std::uintptr_t rva = 0x176624F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Intersections"; using Fn = Fn_set_Intersections; };
    ::System::Void set_Intersections(::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_SET_INTERSECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_SET_INTERSECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PedestrianIntersectionsNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PedestrianIntersectionsNames { static constexpr ::std::uintptr_t rva = 0x17662500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PedestrianIntersectionsNames"; using Fn = Fn_get_PedestrianIntersectionsNames; };
    ::Il2CppArray<::System::String*>* get_PedestrianIntersectionsNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_GET_PEDESTRIANINTERSECTIONSNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_GET_PEDESTRIANINTERSECTIONSNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PedestrianIntersectionsNames = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_PedestrianIntersectionsNames { static constexpr ::std::uintptr_t rva = 0x17662510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PedestrianIntersectionsNames"; using Fn = Fn_set_PedestrianIntersectionsNames; };
    ::System::Void set_PedestrianIntersectionsNames(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_SET_PEDESTRIANINTERSECTIONSNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_SET_PEDESTRIANINTERSECTIONSNAMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rules = ::Il2CppArray<::HBFIBDGJLHE__FDMNBEBGMPI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rules { static constexpr ::std::uintptr_t rva = 0x17662520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rules"; using Fn = Fn_get_Rules; };
    ::Il2CppArray<::HBFIBDGJLHE__FDMNBEBGMPI*>* get_Rules(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_GET_RULES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HBFIBDGJLHE__FDMNBEBGMPI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_GET_RULES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rules = ::System::Void (*)(void*, ::Il2CppArray<::HBFIBDGJLHE__FDMNBEBGMPI*>*, const ::MethodInfo*);
    struct Hook_set_Rules { static constexpr ::std::uintptr_t rva = 0x17662530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rules"; using Fn = Fn_set_Rules; };
    ::System::Void set_Rules(::Il2CppArray<::HBFIBDGJLHE__FDMNBEBGMPI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_SET_RULES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::HBFIBDGJLHE__FDMNBEBGMPI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_SET_RULES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17658CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x17658780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x17662540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1765A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IILCIKLJHHM = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IILCIKLJHHM { static constexpr ::std::uintptr_t rva = 0x17662660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IILCIKLJHHM"; using Fn = Fn_IILCIKLJHHM; };
    ::System::Int32 IILCIKLJHHM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_IFCDEOLINCA_IILCIKLJHHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_IFCDEOLINCA_IILCIKLJHHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBFIBDGJLHE__IFCDEOLINCA) == 0x40, "HBFIBDGJLHE__IFCDEOLINCA size mismatch");
static_assert(offsetof(HBFIBDGJLHE__IFCDEOLINCA, m_Intersections_k_u_BackingField) == 0x10, "HBFIBDGJLHE__IFCDEOLINCA.m_Intersections_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__IFCDEOLINCA, m_Timetable_k_u_BackingField) == 0x18, "HBFIBDGJLHE__IFCDEOLINCA.m_Timetable_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__IFCDEOLINCA, m_Rules_k_u_BackingField) == 0x20, "HBFIBDGJLHE__IFCDEOLINCA.m_Rules_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__IFCDEOLINCA, m_PedestrianIntersectionsNames_k_u_BackingField) == 0x28, "HBFIBDGJLHE__IFCDEOLINCA.m_PedestrianIntersectionsNames_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__IFCDEOLINCA, m_TotalTime_k_u_BackingField) == 0x30, "HBFIBDGJLHE__IFCDEOLINCA.m_TotalTime_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__IFCDEOLINCA, COCJDAKNIAP) == 0x34, "HBFIBDGJLHE__IFCDEOLINCA.COCJDAKNIAP offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__IFCDEOLINCA, DFDNIKNHJFJ) == 0x38, "HBFIBDGJLHE__IFCDEOLINCA.DFDNIKNHJFJ offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__IFCDEOLINCA, m_Offset_k_u_BackingField) == 0x3C, "HBFIBDGJLHE__IFCDEOLINCA.m_Offset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
