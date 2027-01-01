#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define PKBDEEGKBLK_CTOR_OFFSET UNITYSDK_OFFSET(0xD3F3670)
#define PKBDEEGKBLK_BJKOJJLOKCI_OFFSET UNITYSDK_OFFSET(0xD3F3680)
#define PKBDEEGKBLK_ADD_ONGETDATAFINISHED_OFFSET UNITYSDK_OFFSET(0xD3F37C0)
#define PKBDEEGKBLK_REMOVE_ONGETDATAFINISHED_OFFSET UNITYSDK_OFFSET(0xD3F3820)
#define PKBDEEGKBLK_LNFJOJJFCJD_OFFSET UNITYSDK_OFFSET(0xD3F3880)
#define PKBDEEGKBLK_ADD_ONDRAWFINISHED_OFFSET UNITYSDK_OFFSET(0xD3F3A20)
#define PKBDEEGKBLK_REMOVE_ONDRAWFINISHED_OFFSET UNITYSDK_OFFSET(0xD3F3A80)
#define PKBDEEGKBLK_OPPMBJGAOGD_OFFSET UNITYSDK_OFFSET(0xD3F3AE0)
#define PKBDEEGKBLK_ADD_ONCLAIMREWARDFINISHED_OFFSET UNITYSDK_OFFSET(0xD3F3C80)
#define PKBDEEGKBLK_REMOVE_ONCLAIMREWARDFINISHED_OFFSET UNITYSDK_OFFSET(0xD3F3CE0)
#define PKBDEEGKBLK_REQUESTGETDATA_B_3_0_OFFSET UNITYSDK_OFFSET(0xD3F3D40)

namespace offsets {
struct PKBDEEGKBLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63958u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnDrawFinished = 0x20u;
    static constexpr ::std::size_t kField_OnGetDataFinished = 0x28u;
    static constexpr ::std::size_t kField_OnClaimRewardFinished = 0x30u;
    static constexpr ::std::size_t kField_GKBFBLOIDAL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3F3670u;
    static constexpr ::std::uintptr_t kRva_BJKOJJLOKCI = 0xD3F3680u;
    static constexpr ::std::uintptr_t kRva_add_OnGetDataFinished = 0xD3F37C0u;
    static constexpr ::std::uintptr_t kRva_remove_OnGetDataFinished = 0xD3F3820u;
    static constexpr ::std::uintptr_t kRva_LNFJOJJFCJD = 0xD3F3880u;
    static constexpr ::std::uintptr_t kRva_add_OnDrawFinished = 0xD3F3A20u;
    static constexpr ::std::uintptr_t kRva_remove_OnDrawFinished = 0xD3F3A80u;
    static constexpr ::std::uintptr_t kRva_OPPMBJGAOGD = 0xD3F3AE0u;
    static constexpr ::std::uintptr_t kRva_add_OnClaimRewardFinished = 0xD3F3C80u;
    static constexpr ::std::uintptr_t kRva_remove_OnClaimRewardFinished = 0xD3F3CE0u;
    static constexpr ::std::uintptr_t kRva_m_RequestGetData_b_u_3_0 = 0xD3F3D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKBDEEGKBLK_TypeDefinitionIndex = 63958u;
#pragma pack(push, 1)
class PKBDEEGKBLK : public ::BHPMNMMGLHI {
public:
    using u_u_c_u_DisplayClass13_0 = ::PKBDEEGKBLK__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass8_0 = ::PKBDEEGKBLK__u_u_c_u_DisplayClass8_0;
    ::Il2CppObject* OnDrawFinished; // 0x20
    ::System::Action* OnGetDataFinished; // 0x28
    ::Il2CppObject* OnClaimRewardFinished; // 0x30
    ::DBNGNLBAOAG* GKBFBLOIDAL; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DBNGNLBAOAG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3F3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DBNGNLBAOAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBDEEGKBLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBNGNLBAOAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBDEEGKBLK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJKOJJLOKCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJKOJJLOKCI { static constexpr ::std::uintptr_t rva = 0xD3F3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJKOJJLOKCI"; using Fn = Fn_BJKOJJLOKCI; };
    ::System::Void BJKOJJLOKCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBDEEGKBLK_BJKOJJLOKCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBDEEGKBLK_BJKOJJLOKCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnGetDataFinished = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnGetDataFinished { static constexpr ::std::uintptr_t rva = 0xD3F37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnGetDataFinished"; using Fn = Fn_add_OnGetDataFinished; };
    ::System::Void add_OnGetDataFinished(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBDEEGKBLK_ADD_ONGETDATAFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBDEEGKBLK_ADD_ONGETDATAFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnGetDataFinished = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnGetDataFinished { static constexpr ::std::uintptr_t rva = 0xD3F3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnGetDataFinished"; using Fn = Fn_remove_OnGetDataFinished; };
    ::System::Void remove_OnGetDataFinished(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBDEEGKBLK_REMOVE_ONGETDATAFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBDEEGKBLK_REMOVE_ONGETDATAFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNFJOJJFCJD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LNFJOJJFCJD { static constexpr ::std::uintptr_t rva = 0xD3F3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNFJOJJFCJD"; using Fn = Fn_LNFJOJJFCJD; };
    ::System::Void LNFJOJJFCJD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBDEEGKBLK_LNFJOJJFCJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBDEEGKBLK_LNFJOJJFCJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnDrawFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnDrawFinished { static constexpr ::std::uintptr_t rva = 0xD3F3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnDrawFinished"; using Fn = Fn_add_OnDrawFinished; };
    ::System::Void add_OnDrawFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBDEEGKBLK_ADD_ONDRAWFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBDEEGKBLK_ADD_ONDRAWFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnDrawFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnDrawFinished { static constexpr ::std::uintptr_t rva = 0xD3F3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnDrawFinished"; using Fn = Fn_remove_OnDrawFinished; };
    ::System::Void remove_OnDrawFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBDEEGKBLK_REMOVE_ONDRAWFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBDEEGKBLK_REMOVE_ONDRAWFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPPMBJGAOGD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OPPMBJGAOGD { static constexpr ::std::uintptr_t rva = 0xD3F3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPPMBJGAOGD"; using Fn = Fn_OPPMBJGAOGD; };
    ::System::Void OPPMBJGAOGD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBDEEGKBLK_OPPMBJGAOGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBDEEGKBLK_OPPMBJGAOGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnClaimRewardFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnClaimRewardFinished { static constexpr ::std::uintptr_t rva = 0xD3F3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnClaimRewardFinished"; using Fn = Fn_add_OnClaimRewardFinished; };
    ::System::Void add_OnClaimRewardFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBDEEGKBLK_ADD_ONCLAIMREWARDFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBDEEGKBLK_ADD_ONCLAIMREWARDFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnClaimRewardFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnClaimRewardFinished { static constexpr ::std::uintptr_t rva = 0xD3F3CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnClaimRewardFinished"; using Fn = Fn_remove_OnClaimRewardFinished; };
    ::System::Void remove_OnClaimRewardFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBDEEGKBLK_REMOVE_ONCLAIMREWARDFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBDEEGKBLK_REMOVE_ONCLAIMREWARDFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestGetData_b_u_3_0 = ::System::Void (*)(void*, ::PAGLMEAGPPC*, const ::MethodInfo*);
    struct Hook_m_RequestGetData_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xD3F3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestGetData>b__3_0"; using Fn = Fn_m_RequestGetData_b_u_3_0; };
    ::System::Void m_RequestGetData_b_u_3_0(::PAGLMEAGPPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBDEEGKBLK_REQUESTGETDATA_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAGLMEAGPPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBDEEGKBLK_REQUESTGETDATA_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKBDEEGKBLK) == 0x40, "PKBDEEGKBLK size mismatch");
static_assert(offsetof(PKBDEEGKBLK, OnDrawFinished) == 0x20, "PKBDEEGKBLK.OnDrawFinished offset mismatch");
static_assert(offsetof(PKBDEEGKBLK, OnGetDataFinished) == 0x28, "PKBDEEGKBLK.OnGetDataFinished offset mismatch");
static_assert(offsetof(PKBDEEGKBLK, OnClaimRewardFinished) == 0x30, "PKBDEEGKBLK.OnClaimRewardFinished offset mismatch");
static_assert(offsetof(PKBDEEGKBLK, GKBFBLOIDAL) == 0x38, "PKBDEEGKBLK.GKBFBLOIDAL offset mismatch");
UNITYSDK_DIAG_POP
