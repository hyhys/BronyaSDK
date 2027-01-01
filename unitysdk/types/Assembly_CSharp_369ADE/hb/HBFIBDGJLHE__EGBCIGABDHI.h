#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBFIBDGJLHE_EGBCIGABDHI_CTOR_OFFSET UNITYSDK_OFFSET(0x17657040)
#define HBFIBDGJLHE_EGBCIGABDHI_GET_PROXY_OFFSET UNITYSDK_OFFSET(0x1765C960)
#define HBFIBDGJLHE_EGBCIGABDHI_SET_PROXY_OFFSET UNITYSDK_OFFSET(0x1765C970)
#define HBFIBDGJLHE_EGBCIGABDHI_GET_INTERSECTIONS_OFFSET UNITYSDK_OFFSET(0x1765C980)
#define HBFIBDGJLHE_EGBCIGABDHI_SET_INTERSECTIONS_OFFSET UNITYSDK_OFFSET(0x1765C990)
#define HBFIBDGJLHE_EGBCIGABDHI_GET_ISCLOSEINTERSECTION_OFFSET UNITYSDK_OFFSET(0x1765C9A0)
#define HBFIBDGJLHE_EGBCIGABDHI_SET_ISCLOSEINTERSECTION_OFFSET UNITYSDK_OFFSET(0x1765C9B0)
#define HBFIBDGJLHE_EGBCIGABDHI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17658DE0)
#define HBFIBDGJLHE_EGBCIGABDHI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1765B4D0)
#define HBFIBDGJLHE_EGBCIGABDHI_NAHACLBAHKB_OFFSET UNITYSDK_OFFSET(0x1765C9C0)
#define HBFIBDGJLHE_EGBCIGABDHI_BMOAOMAMPDD_OFFSET UNITYSDK_OFFSET(0x1765CA40)
#define HBFIBDGJLHE_EGBCIGABDHI_BMOAOMAMPDD_OFFSET_2 UNITYSDK_OFFSET(0x1765CBD0)

namespace offsets {
struct HBFIBDGJLHE__EGBCIGABDHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88410u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Intersections_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Proxy_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsCloseIntersection_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17657040u;
    static constexpr ::std::uintptr_t kRva_get_Proxy = 0x1765C960u;
    static constexpr ::std::uintptr_t kRva_set_Proxy = 0x1765C970u;
    static constexpr ::std::uintptr_t kRva_get_Intersections = 0x1765C980u;
    static constexpr ::std::uintptr_t kRva_set_Intersections = 0x1765C990u;
    static constexpr ::std::uintptr_t kRva_get_IsCloseIntersection = 0x1765C9A0u;
    static constexpr ::std::uintptr_t kRva_set_IsCloseIntersection = 0x1765C9B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17658DE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1765B4D0u;
    static constexpr ::std::uintptr_t kRva_NAHACLBAHKB = 0x1765C9C0u;
    static constexpr ::std::uintptr_t kRva_BMOAOMAMPDD = 0x1765CA40u;
    static constexpr ::std::uintptr_t kRva_BMOAOMAMPDD_2 = 0x1765CBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBFIBDGJLHE__EGBCIGABDHI_TypeDefinitionIndex = 88410u;
#pragma pack(push, 1)
class HBFIBDGJLHE__EGBCIGABDHI : public ::Il2CppObject {
public:
    ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* m_Intersections_k_u_BackingField; // 0x10
    ::HBFIBDGJLHE* m_Proxy_k_u_BackingField; // 0x18
    ::System::Boolean m_IsCloseIntersection_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HBFIBDGJLHE*, ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17657040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HBFIBDGJLHE* a1, ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_EGBCIGABDHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE*, ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_EGBCIGABDHI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Proxy = ::HBFIBDGJLHE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proxy { static constexpr ::std::uintptr_t rva = 0x1765C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Proxy"; using Fn = Fn_get_Proxy; };
    ::HBFIBDGJLHE* get_Proxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_EGBCIGABDHI_GET_PROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBFIBDGJLHE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_EGBCIGABDHI_GET_PROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Proxy = ::System::Void (*)(void*, ::HBFIBDGJLHE*, const ::MethodInfo*);
    struct Hook_set_Proxy { static constexpr ::std::uintptr_t rva = 0x1765C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Proxy"; using Fn = Fn_set_Proxy; };
    ::System::Void set_Proxy(::HBFIBDGJLHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_EGBCIGABDHI_SET_PROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_EGBCIGABDHI_SET_PROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Intersections = ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Intersections { static constexpr ::std::uintptr_t rva = 0x1765C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Intersections"; using Fn = Fn_get_Intersections; };
    ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* get_Intersections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_EGBCIGABDHI_GET_INTERSECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_EGBCIGABDHI_GET_INTERSECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Intersections = ::System::Void (*)(void*, ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>*, const ::MethodInfo*);
    struct Hook_set_Intersections { static constexpr ::std::uintptr_t rva = 0x1765C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Intersections"; using Fn = Fn_set_Intersections; };
    ::System::Void set_Intersections(::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_EGBCIGABDHI_SET_INTERSECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::HBFIBDGJLHE__LPFAAFCEJOO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_EGBCIGABDHI_SET_INTERSECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCloseIntersection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCloseIntersection { static constexpr ::std::uintptr_t rva = 0x1765C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCloseIntersection"; using Fn = Fn_get_IsCloseIntersection; };
    ::System::Boolean get_IsCloseIntersection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_EGBCIGABDHI_GET_ISCLOSEINTERSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_EGBCIGABDHI_GET_ISCLOSEINTERSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCloseIntersection = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCloseIntersection { static constexpr ::std::uintptr_t rva = 0x1765C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCloseIntersection"; using Fn = Fn_set_IsCloseIntersection; };
    ::System::Void set_IsCloseIntersection(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_EGBCIGABDHI_SET_ISCLOSEINTERSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_EGBCIGABDHI_SET_ISCLOSEINTERSECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17658DE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_EGBCIGABDHI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_EGBCIGABDHI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1765B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_EGBCIGABDHI_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_EGBCIGABDHI_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAHACLBAHKB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NAHACLBAHKB { static constexpr ::std::uintptr_t rva = 0x1765C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAHACLBAHKB"; using Fn = Fn_NAHACLBAHKB; };
    ::System::Void NAHACLBAHKB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_EGBCIGABDHI_NAHACLBAHKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_EGBCIGABDHI_NAHACLBAHKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMOAOMAMPDD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BMOAOMAMPDD { static constexpr ::std::uintptr_t rva = 0x1765CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMOAOMAMPDD"; using Fn = Fn_BMOAOMAMPDD; };
    ::System::Boolean BMOAOMAMPDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_EGBCIGABDHI_BMOAOMAMPDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_EGBCIGABDHI_BMOAOMAMPDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMOAOMAMPDD_2 = ::System::Boolean (*)(::HBFIBDGJLHE__LPPILDICBDG*, const ::MethodInfo*);
    struct Hook_BMOAOMAMPDD_2 { static constexpr ::std::uintptr_t rva = 0x1765CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMOAOMAMPDD"; using Fn = Fn_BMOAOMAMPDD_2; };
    static ::System::Boolean BMOAOMAMPDD_2(::HBFIBDGJLHE__LPPILDICBDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_EGBCIGABDHI_BMOAOMAMPDD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HBFIBDGJLHE__LPPILDICBDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_EGBCIGABDHI_BMOAOMAMPDD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBFIBDGJLHE__EGBCIGABDHI) == 0x28, "HBFIBDGJLHE__EGBCIGABDHI size mismatch");
static_assert(offsetof(HBFIBDGJLHE__EGBCIGABDHI, m_Intersections_k_u_BackingField) == 0x10, "HBFIBDGJLHE__EGBCIGABDHI.m_Intersections_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__EGBCIGABDHI, m_Proxy_k_u_BackingField) == 0x18, "HBFIBDGJLHE__EGBCIGABDHI.m_Proxy_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__EGBCIGABDHI, m_IsCloseIntersection_k_u_BackingField) == 0x20, "HBFIBDGJLHE__EGBCIGABDHI.m_IsCloseIntersection_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
