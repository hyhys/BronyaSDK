#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFNAHGHNICL_CTOR_OFFSET UNITYSDK_OFFSET(0x17488E10)
#define GFNAHGHNICL_GET_STAGES_OFFSET UNITYSDK_OFFSET(0x17488A70)
#define GFNAHGHNICL_NPJPBDLJLLN_OFFSET UNITYSDK_OFFSET(0x17488A80)
#define GFNAHGHNICL_DMAPBGHPDCI_OFFSET UNITYSDK_OFFSET(0x17488BE0)
#define GFNAHGHNICL_ADD_ONCHANGED_OFFSET UNITYSDK_OFFSET(0x17488D50)
#define GFNAHGHNICL_REMOVE_ONCHANGED_OFFSET UNITYSDK_OFFSET(0x17488DB0)
#define GFNAHGHNICL_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x17488F10)
#define GFNAHGHNICL_ALJIOCDBMKO_OFFSET_2 UNITYSDK_OFFSET(0x174890F0)
#define GFNAHGHNICL_ALJIOCDBMKO_OFFSET_3 UNITYSDK_OFFSET(0x174895B0)
#define GFNAHGHNICL_ALJIOCDBMKO_OFFSET_4 UNITYSDK_OFFSET(0x17489A70)
#define GFNAHGHNICL_BPDIGKDIJKN_OFFSET UNITYSDK_OFFSET(0x17489FC0)
#define GFNAHGHNICL_JNEOLJDAEFJ_OFFSET UNITYSDK_OFFSET(0x1748A110)

namespace offsets {
struct GFNAHGHNICL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86931u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Stages_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OnChanged = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17488E10u;
    static constexpr ::std::uintptr_t kRva_get_Stages = 0x17488A70u;
    static constexpr ::std::uintptr_t kRva_NPJPBDLJLLN = 0x17488A80u;
    static constexpr int kSlot_NPJPBDLJLLN = 4;
    static constexpr ::std::uintptr_t kRva_DMAPBGHPDCI = 0x17488BE0u;
    static constexpr int kSlot_DMAPBGHPDCI = 5;
    static constexpr ::std::uintptr_t kRva_add_OnChanged = 0x17488D50u;
    static constexpr ::std::uintptr_t kRva_remove_OnChanged = 0x17488DB0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x17488F10u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO_2 = 0x174890F0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO_3 = 0x174895B0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO_4 = 0x17489A70u;
    static constexpr ::std::uintptr_t kRva_BPDIGKDIJKN = 0x17489FC0u;
    static constexpr ::std::uintptr_t kRva_JNEOLJDAEFJ = 0x1748A110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFNAHGHNICL_TypeDefinitionIndex = 86931u;
#pragma pack(push, 1)
class GFNAHGHNICL : public ::Il2CppObject {
public:
    using u_u_c = ::GFNAHGHNICL__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::GFNAHGHNICL__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::GFNAHGHNICL__u_u_c_u_DisplayClass12_0;
    ::Il2CppObject* m_Stages_k_u_BackingField; // 0x10
    ::System::Action* OnChanged; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17488E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAHGHNICL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAHGHNICL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Stages = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stages { static constexpr ::std::uintptr_t rva = 0x17488A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stages"; using Fn = Fn_get_Stages; };
    ::Il2CppObject* get_Stages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAHGHNICL_GET_STAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAHGHNICL_GET_STAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPJPBDLJLLN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NPJPBDLJLLN { static constexpr ::std::uintptr_t rva = 0x17488A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPJPBDLJLLN"; using Fn = Fn_NPJPBDLJLLN; };
    ::System::Int32 NPJPBDLJLLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAHGHNICL_NPJPBDLJLLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAHGHNICL_NPJPBDLJLLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_NPJPBDLJLLN() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DMAPBGHPDCI = ::GKMDIDJNMKA* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DMAPBGHPDCI { static constexpr ::std::uintptr_t rva = 0x17488BE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DMAPBGHPDCI"; using Fn = Fn_DMAPBGHPDCI; };
    ::GKMDIDJNMKA* DMAPBGHPDCI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAHGHNICL_DMAPBGHPDCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKMDIDJNMKA* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAHGHNICL_DMAPBGHPDCI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GKMDIDJNMKA* CallVirtual_DMAPBGHPDCI(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::GKMDIDJNMKA*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_add_OnChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnChanged { static constexpr ::std::uintptr_t rva = 0x17488D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnChanged"; using Fn = Fn_add_OnChanged; };
    ::System::Void add_OnChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAHGHNICL_ADD_ONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAHGHNICL_ADD_ONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnChanged { static constexpr ::std::uintptr_t rva = 0x17488DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnChanged"; using Fn = Fn_remove_OnChanged; };
    ::System::Void remove_OnChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAHGHNICL_REMOVE_ONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAHGHNICL_REMOVE_ONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::DHCNDENHLGO*, ::JCKGBFJJFFC*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x17488F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::DHCNDENHLGO* a1, ::JCKGBFJJFFC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAHGHNICL_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHCNDENHLGO*, ::JCKGBFJJFFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAHGHNICL_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO_2 = ::System::Void (*)(void*, ::DHCNDENHLGO*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO_2 { static constexpr ::std::uintptr_t rva = 0x174890F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO_2; };
    ::System::Void ALJIOCDBMKO_2(::DHCNDENHLGO* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAHGHNICL_ALJIOCDBMKO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHCNDENHLGO*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAHGHNICL_ALJIOCDBMKO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO_3 = ::System::Void (*)(void*, ::DHCNDENHLGO*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO_3 { static constexpr ::std::uintptr_t rva = 0x174895B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO_3; };
    ::System::Void ALJIOCDBMKO_3(::DHCNDENHLGO* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAHGHNICL_ALJIOCDBMKO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHCNDENHLGO*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAHGHNICL_ALJIOCDBMKO_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO_4 = ::System::Void (*)(void*, ::FBAMAFLOBGA*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO_4 { static constexpr ::std::uintptr_t rva = 0x17489A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO_4; };
    ::System::Void ALJIOCDBMKO_4(::FBAMAFLOBGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAHGHNICL_ALJIOCDBMKO_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBAMAFLOBGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAHGHNICL_ALJIOCDBMKO_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPDIGKDIJKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPDIGKDIJKN { static constexpr ::std::uintptr_t rva = 0x17489FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDIGKDIJKN"; using Fn = Fn_BPDIGKDIJKN; };
    ::System::Boolean BPDIGKDIJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAHGHNICL_BPDIGKDIJKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAHGHNICL_BPDIGKDIJKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNEOLJDAEFJ = ::MDLGCDHGLDA* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JNEOLJDAEFJ { static constexpr ::std::uintptr_t rva = 0x1748A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNEOLJDAEFJ"; using Fn = Fn_JNEOLJDAEFJ; };
    ::MDLGCDHGLDA* JNEOLJDAEFJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAHGHNICL_JNEOLJDAEFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDLGCDHGLDA* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAHGHNICL_JNEOLJDAEFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFNAHGHNICL) == 0x20, "GFNAHGHNICL size mismatch");
static_assert(offsetof(GFNAHGHNICL, m_Stages_k_u_BackingField) == 0x10, "GFNAHGHNICL.m_Stages_k_u_BackingField offset mismatch");
static_assert(offsetof(GFNAHGHNICL, OnChanged) == 0x18, "GFNAHGHNICL.OnChanged offset mismatch");
UNITYSDK_DIAG_POP
