#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBOJAKCHDBN_CTOR_OFFSET UNITYSDK_OFFSET(0xCE6DD30)
#define OBOJAKCHDBN_GET_ROUTERENDERER_OFFSET UNITYSDK_OFFSET(0xCE6DB90)
#define OBOJAKCHDBN_GET_ROUTEVIEW_OFFSET UNITYSDK_OFFSET(0xCE6DBD0)
#define OBOJAKCHDBN_SET_ROUTEVIEW_OFFSET UNITYSDK_OFFSET(0xCE6DBE0)
#define OBOJAKCHDBN_IJFIAFPEAAJ_OFFSET UNITYSDK_OFFSET(0xCE6DBF0)
#define OBOJAKCHDBN_NLPAEPJJKKC_OFFSET UNITYSDK_OFFSET(0xCE6DC30)
#define OBOJAKCHDBN_OCNLIPLLGBE_OFFSET UNITYSDK_OFFSET(0xCE6DCE0)
#define OBOJAKCHDBN_GGEBBACDBNJ_OFFSET UNITYSDK_OFFSET(0xCE6DD80)
#define OBOJAKCHDBN_KGDIPFNECJH_OFFSET UNITYSDK_OFFSET(0xCE6DE00)
#define OBOJAKCHDBN_DPLBOIIMAEM_OFFSET UNITYSDK_OFFSET(0xCE6DE60)
#define OBOJAKCHDBN_OMFAMCCFPBP_OFFSET UNITYSDK_OFFSET(0xCE6DEC0)
#define OBOJAKCHDBN_GOHAJILHKPL_OFFSET UNITYSDK_OFFSET(0xCE6DF60)
#define OBOJAKCHDBN_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xCE6E0A0)
#define OBOJAKCHDBN_SPAWNED_OFFSET UNITYSDK_OFFSET(0xCE6E250)
#define OBOJAKCHDBN_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xCE6E130)

namespace offsets {
struct OBOJAKCHDBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64909u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAKIKOLKPGI = 0x10u;
    static constexpr ::std::size_t kField_DGIOAHBJCDK = 0x18u;
    static constexpr ::std::size_t kField_PAGBGHGFLII = 0x20u;
    static constexpr ::std::size_t kField_m_RouteView_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE6DD30u;
    static constexpr ::std::uintptr_t kRva_get_RouteRenderer = 0xCE6DB90u;
    static constexpr int kSlot_get_RouteRenderer = 4;
    static constexpr ::std::uintptr_t kRva_get_RouteView = 0xCE6DBD0u;
    static constexpr int kSlot_get_RouteView = 5;
    static constexpr ::std::uintptr_t kRva_set_RouteView = 0xCE6DBE0u;
    static constexpr ::std::uintptr_t kRva_IJFIAFPEAAJ = 0xCE6DBF0u;
    static constexpr int kSlot_IJFIAFPEAAJ = 6;
    static constexpr ::std::uintptr_t kRva_NLPAEPJJKKC = 0xCE6DC30u;
    static constexpr int kSlot_NLPAEPJJKKC = 7;
    static constexpr ::std::uintptr_t kRva_OCNLIPLLGBE = 0xCE6DCE0u;
    static constexpr int kSlot_OCNLIPLLGBE = 8;
    static constexpr ::std::uintptr_t kRva_GGEBBACDBNJ = 0xCE6DD80u;
    static constexpr ::std::uintptr_t kRva_KGDIPFNECJH = 0xCE6DE00u;
    static constexpr ::std::uintptr_t kRva_DPLBOIIMAEM = 0xCE6DE60u;
    static constexpr ::std::uintptr_t kRva_OMFAMCCFPBP = 0xCE6DEC0u;
    static constexpr ::std::uintptr_t kRva_GOHAJILHKPL = 0xCE6DF60u;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xCE6E0A0u;
    static constexpr int kSlot_Despawned = 10;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xCE6E250u;
    static constexpr int kSlot_Spawned = 9;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xCE6E130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBOJAKCHDBN_TypeDefinitionIndex = 64909u;
#pragma pack(push, 1)
class OBOJAKCHDBN : public ::Il2CppObject {
public:
    ::AIKPPIALBEM* LAKIKOLKPGI; // 0x10
    ::Il2CppObject* DGIOAHBJCDK; // 0x18
    ::RPG::Client::AlleyRouteElasticView* PAGBGHGFLII; // 0x20
    ::MBIIAKHKBNI* m_RouteView_k_u_BackingField; // 0x28
    ::System::Int32 PHFMCACHFIJ; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE6DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RouteRenderer = ::AIKPPIALBEM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteRenderer { static constexpr ::std::uintptr_t rva = 0xCE6DB90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RouteRenderer"; using Fn = Fn_get_RouteRenderer; };
    ::AIKPPIALBEM* get_RouteRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_GET_ROUTERENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIKPPIALBEM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_GET_ROUTERENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AIKPPIALBEM* CallVirtual_get_RouteRenderer() {
        return ::unitysdk::invoke_virtual<::AIKPPIALBEM*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_RouteView = ::MBIIAKHKBNI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteView { static constexpr ::std::uintptr_t rva = 0xCE6DBD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RouteView"; using Fn = Fn_get_RouteView; };
    ::MBIIAKHKBNI* get_RouteView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_GET_ROUTEVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBIIAKHKBNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_GET_ROUTEVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MBIIAKHKBNI* CallVirtual_get_RouteView() {
        return ::unitysdk::invoke_virtual<::MBIIAKHKBNI*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_RouteView = ::System::Void (*)(void*, ::MBIIAKHKBNI*, const ::MethodInfo*);
    struct Hook_set_RouteView { static constexpr ::std::uintptr_t rva = 0xCE6DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RouteView"; using Fn = Fn_set_RouteView; };
    ::System::Void set_RouteView(::MBIIAKHKBNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_SET_ROUTEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBIIAKHKBNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_SET_ROUTEVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJFIAFPEAAJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJFIAFPEAAJ { static constexpr ::std::uintptr_t rva = 0xCE6DBF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IJFIAFPEAAJ"; using Fn = Fn_IJFIAFPEAAJ; };
    ::Il2CppObject* IJFIAFPEAAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_IJFIAFPEAAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_IJFIAFPEAAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJFIAFPEAAJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NLPAEPJJKKC = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*);
    struct Hook_NLPAEPJJKKC { static constexpr ::std::uintptr_t rva = 0xCE6DC30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NLPAEPJJKKC"; using Fn = Fn_NLPAEPJJKKC; };
    ::System::Void NLPAEPJJKKC(::Il2CppList<::UnityEngine::Vector2Int>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_NLPAEPJJKKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_NLPAEPJJKKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NLPAEPJJKKC(::Il2CppList<::UnityEngine::Vector2Int>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OCNLIPLLGBE = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*);
    struct Hook_OCNLIPLLGBE { static constexpr ::std::uintptr_t rva = 0xCE6DCE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OCNLIPLLGBE"; using Fn = Fn_OCNLIPLLGBE; };
    ::System::Void OCNLIPLLGBE(::Il2CppList<::UnityEngine::Vector2Int>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_OCNLIPLLGBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_OCNLIPLLGBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OCNLIPLLGBE(::Il2CppList<::UnityEngine::Vector2Int>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GGEBBACDBNJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GGEBBACDBNJ { static constexpr ::std::uintptr_t rva = 0xCE6DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGEBBACDBNJ"; using Fn = Fn_GGEBBACDBNJ; };
    ::System::Void GGEBBACDBNJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_GGEBBACDBNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_GGEBBACDBNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGDIPFNECJH = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_KGDIPFNECJH { static constexpr ::std::uintptr_t rva = 0xCE6DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGDIPFNECJH"; using Fn = Fn_KGDIPFNECJH; };
    ::System::Void KGDIPFNECJH(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_KGDIPFNECJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_KGDIPFNECJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPLBOIIMAEM = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DPLBOIIMAEM { static constexpr ::std::uintptr_t rva = 0xCE6DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPLBOIIMAEM"; using Fn = Fn_DPLBOIIMAEM; };
    ::System::Void DPLBOIIMAEM(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_DPLBOIIMAEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_DPLBOIIMAEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMFAMCCFPBP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OMFAMCCFPBP { static constexpr ::std::uintptr_t rva = 0xCE6DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMFAMCCFPBP"; using Fn = Fn_OMFAMCCFPBP; };
    ::System::Void OMFAMCCFPBP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_OMFAMCCFPBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_OMFAMCCFPBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOHAJILHKPL = ::System::Void (*)(void*, ::APGBLBKCHAB*, ::UnityEngine::Transform*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GOHAJILHKPL { static constexpr ::std::uintptr_t rva = 0xCE6DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOHAJILHKPL"; using Fn = Fn_GOHAJILHKPL; };
    ::System::Void GOHAJILHKPL(::APGBLBKCHAB* a1, ::UnityEngine::Transform* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_GOHAJILHKPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APGBLBKCHAB*, ::UnityEngine::Transform*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_GOHAJILHKPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xCE6E0A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xCE6E250u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xCE6E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOJAKCHDBN_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOJAKCHDBN_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBOJAKCHDBN) == 0x38, "OBOJAKCHDBN size mismatch");
static_assert(offsetof(OBOJAKCHDBN, LAKIKOLKPGI) == 0x10, "OBOJAKCHDBN.LAKIKOLKPGI offset mismatch");
static_assert(offsetof(OBOJAKCHDBN, DGIOAHBJCDK) == 0x18, "OBOJAKCHDBN.DGIOAHBJCDK offset mismatch");
static_assert(offsetof(OBOJAKCHDBN, PAGBGHGFLII) == 0x20, "OBOJAKCHDBN.PAGBGHGFLII offset mismatch");
static_assert(offsetof(OBOJAKCHDBN, m_RouteView_k_u_BackingField) == 0x28, "OBOJAKCHDBN.m_RouteView_k_u_BackingField offset mismatch");
static_assert(offsetof(OBOJAKCHDBN, PHFMCACHFIJ) == 0x30, "OBOJAKCHDBN.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
