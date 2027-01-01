#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define FEINCMGEKFL_CTOR_OFFSET UNITYSDK_OFFSET(0x171649C0)
#define FEINCMGEKFL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17163D60)
#define FEINCMGEKFL_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x17163DD0)
#define FEINCMGEKFL_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x17163F30)
#define FEINCMGEKFL_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0x17164090)
#define FEINCMGEKFL_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x17164330)
#define FEINCMGEKFL_MBPOHIBNDMP_OFFSET UNITYSDK_OFFSET(0x17164420)
#define FEINCMGEKFL_BJNDANONMJN_OFFSET UNITYSDK_OFFSET(0x17164010)
#define FEINCMGEKFL_HONOOCNEMEB_OFFSET UNITYSDK_OFFSET(0x171648F0)
#define FEINCMGEKFL_DOFHGKPNBHB_OFFSET UNITYSDK_OFFSET(0x171646A0)

namespace offsets {
struct FEINCMGEKFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85560u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENOOFJFOJEH = 0x20u;
    static constexpr ::std::size_t kField_GFFAGJOELCH = 0x28u;
    static constexpr ::std::size_t kField_GHKGBMKFMJG = 0x30u;
    static constexpr ::std::size_t kField_BFOPPPBPDEE = 0x38u;
    static constexpr ::std::size_t kField_BBJLJNNLIOM = 0x40u;
    static constexpr ::std::size_t kField_CDOLCLMGEBO = 0x44u;
    static constexpr ::std::size_t kField_BEMMCKLJICI = 0x48u;
    static constexpr ::std::size_t kField_FDBCPLFBHEO = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171649C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17163D60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x17163DD0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x17163F30u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0x17164090u;
    static constexpr int kSlot_EPJFIHHDMAK = 10;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x17164330u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_MBPOHIBNDMP = 0x17164420u;
    static constexpr ::std::uintptr_t kRva_BJNDANONMJN = 0x17164010u;
    static constexpr ::std::uintptr_t kRva_HONOOCNEMEB = 0x171648F0u;
    static constexpr ::std::uintptr_t kRva_DOFHGKPNBHB = 0x171646A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEINCMGEKFL_TypeDefinitionIndex = 85560u;
#pragma pack(push, 1)
class FEINCMGEKFL : public ::MLKDDLHNNHH {
public:
    using u_u_c_u_DisplayClass5_0 = ::FEINCMGEKFL__u_u_c_u_DisplayClass5_0;
    using u_u_StartChildren_d_u_6 = ::FEINCMGEKFL__u_u_StartChildren_d_u_6;
    ::Il2CppList<::System::Boolean>* ENOOFJFOJEH; // 0x20
    ::Il2CppList<::IFEABBJBIGK*>* GFFAGJOELCH; // 0x28
    ::Il2CppList<::System::Boolean>* GHKGBMKFMJG; // 0x30
    ::UnityEngine::Coroutine* BFOPPPBPDEE; // 0x38
    ::System::Int32 BBJLJNNLIOM; // 0x40
    ::System::Single CDOLCLMGEBO; // 0x44
    ::System::Boolean BEMMCKLJICI; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Int32 FDBCPLFBHEO; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171649C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEINCMGEKFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEINCMGEKFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FEINCMGEKFL* (*)(::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17163D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FEINCMGEKFL* BPLPBPMEODA(::Il2CppObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEINCMGEKFL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FEINCMGEKFL* (*)(::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEINCMGEKFL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::FEINCMGEKFL* (*)(::Il2CppObject*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x17163DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::FEINCMGEKFL* BPLPBPMEODA_2(::Il2CppObject* a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEINCMGEKFL_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FEINCMGEKFL* (*)(::Il2CppObject*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEINCMGEKFL_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x17163F30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEINCMGEKFL_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEINCMGEKFL_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0x17164090u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEINCMGEKFL_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEINCMGEKFL_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x17164330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEINCMGEKFL_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEINCMGEKFL_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MBPOHIBNDMP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MBPOHIBNDMP { static constexpr ::std::uintptr_t rva = 0x17164420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBPOHIBNDMP"; using Fn = Fn_MBPOHIBNDMP; };
    ::System::Void MBPOHIBNDMP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEINCMGEKFL_MBPOHIBNDMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEINCMGEKFL_MBPOHIBNDMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJNDANONMJN = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_BJNDANONMJN { static constexpr ::std::uintptr_t rva = 0x17164010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJNDANONMJN"; using Fn = Fn_BJNDANONMJN; };
    ::System::Collections::IEnumerator* BJNDANONMJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEINCMGEKFL_BJNDANONMJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEINCMGEKFL_BJNDANONMJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HONOOCNEMEB = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HONOOCNEMEB { static constexpr ::std::uintptr_t rva = 0x171648F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HONOOCNEMEB"; using Fn = Fn_HONOOCNEMEB; };
    ::System::Void HONOOCNEMEB(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEINCMGEKFL_HONOOCNEMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEINCMGEKFL_HONOOCNEMEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOFHGKPNBHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOFHGKPNBHB { static constexpr ::std::uintptr_t rva = 0x171646A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFHGKPNBHB"; using Fn = Fn_DOFHGKPNBHB; };
    ::System::Void DOFHGKPNBHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEINCMGEKFL_DOFHGKPNBHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEINCMGEKFL_DOFHGKPNBHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEINCMGEKFL) == 0x50, "FEINCMGEKFL size mismatch");
static_assert(offsetof(FEINCMGEKFL, ENOOFJFOJEH) == 0x20, "FEINCMGEKFL.ENOOFJFOJEH offset mismatch");
static_assert(offsetof(FEINCMGEKFL, GFFAGJOELCH) == 0x28, "FEINCMGEKFL.GFFAGJOELCH offset mismatch");
static_assert(offsetof(FEINCMGEKFL, GHKGBMKFMJG) == 0x30, "FEINCMGEKFL.GHKGBMKFMJG offset mismatch");
static_assert(offsetof(FEINCMGEKFL, BFOPPPBPDEE) == 0x38, "FEINCMGEKFL.BFOPPPBPDEE offset mismatch");
static_assert(offsetof(FEINCMGEKFL, BBJLJNNLIOM) == 0x40, "FEINCMGEKFL.BBJLJNNLIOM offset mismatch");
static_assert(offsetof(FEINCMGEKFL, CDOLCLMGEBO) == 0x44, "FEINCMGEKFL.CDOLCLMGEBO offset mismatch");
static_assert(offsetof(FEINCMGEKFL, BEMMCKLJICI) == 0x48, "FEINCMGEKFL.BEMMCKLJICI offset mismatch");
static_assert(offsetof(FEINCMGEKFL, FDBCPLFBHEO) == 0x4C, "FEINCMGEKFL.FDBCPLFBHEO offset mismatch");
UNITYSDK_DIAG_POP
