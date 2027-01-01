#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLMIJOKOPBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1783E1B0)
#define HLMIJOKOPBN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1783E0E0)
#define HLMIJOKOPBN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1783E1C0)
#define HLMIJOKOPBN_ONJICMEONGF_OFFSET UNITYSDK_OFFSET(0x1783E350)
#define HLMIJOKOPBN_LDGNLJGOMBL_OFFSET UNITYSDK_OFFSET(0x1783E3B0)
#define HLMIJOKOPBN_JGEDDJPLILF_OFFSET UNITYSDK_OFFSET(0x1783E290)
#define HLMIJOKOPBN_BDJAMKKKPPA_OFFSET UNITYSDK_OFFSET(0x1783E4E0)
#define HLMIJOKOPBN_OCCIFHOEJMI_OFFSET UNITYSDK_OFFSET(0x1783E2F0)
#define HLMIJOKOPBN_GET_PARAM_OFFSET UNITYSDK_OFFSET(0x1783E540)
#define HLMIJOKOPBN_SET_PARAM_OFFSET UNITYSDK_OFFSET(0x1783E550)
#define HLMIJOKOPBN_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0x1783E560)
#define HLMIJOKOPBN_SET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0x1783E570)

namespace offsets {
struct HLMIJOKOPBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74900u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLBLEBFNIIM = 0x10u;
    static constexpr ::std::size_t kField_m_UniqueName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_CGAEACAKGMP = 0x20u;
    static constexpr ::std::size_t kField_JFKMKCIPIGI = 0x28u;
    static constexpr ::std::size_t kField_OPHEBAAKIHB = 0x30u;
    static constexpr ::std::size_t kField_m_Param_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_HIMIAAEICFA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1783E1B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1783E0E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1783E1C0u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_ONJICMEONGF = 0x1783E350u;
    static constexpr int kSlot_ONJICMEONGF = 6;
    static constexpr ::std::uintptr_t kRva_LDGNLJGOMBL = 0x1783E3B0u;
    static constexpr ::std::uintptr_t kRva_JGEDDJPLILF = 0x1783E290u;
    static constexpr ::std::uintptr_t kRva_BDJAMKKKPPA = 0x1783E4E0u;
    static constexpr ::std::uintptr_t kRva_OCCIFHOEJMI = 0x1783E2F0u;
    static constexpr ::std::uintptr_t kRva_get_Param = 0x1783E540u;
    static constexpr int kSlot_get_Param = 4;
    static constexpr ::std::uintptr_t kRva_set_Param = 0x1783E550u;
    static constexpr ::std::uintptr_t kRva_get_UniqueName = 0x1783E560u;
    static constexpr int kSlot_get_UniqueName = 5;
    static constexpr ::std::uintptr_t kRva_set_UniqueName = 0x1783E570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLMIJOKOPBN_TypeDefinitionIndex = 74900u;
#pragma pack(push, 1)
class HLMIJOKOPBN : public ::Il2CppObject {
public:
    ::Il2CppObject* JLBLEBFNIIM; // 0x10
    ::System::String* m_UniqueName_k_u_BackingField; // 0x18
    ::UnityEngine::Coroutine* CGAEACAKGMP; // 0x20
    ::Il2CppObject* JFKMKCIPIGI; // 0x28
    ::Il2CppObject* OPHEBAAKIHB; // 0x30
    ::RPG::Client::BattleShowUIPageParam* m_Param_k_u_BackingField; // 0x38
    ::System::Single HIMIAAEICFA; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1783E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLMIJOKOPBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLMIJOKOPBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HLMIJOKOPBN* (*)(::ODPGEKCDNCJ*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1783E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HLMIJOKOPBN* BPLPBPMEODA(::ODPGEKCDNCJ* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLMIJOKOPBN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLMIJOKOPBN* (*)(::ODPGEKCDNCJ*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLMIJOKOPBN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1783E1C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLMIJOKOPBN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLMIJOKOPBN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ONJICMEONGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONJICMEONGF { static constexpr ::std::uintptr_t rva = 0x1783E350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ONJICMEONGF"; using Fn = Fn_ONJICMEONGF; };
    ::System::Void ONJICMEONGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLMIJOKOPBN_ONJICMEONGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLMIJOKOPBN_ONJICMEONGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ONJICMEONGF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LDGNLJGOMBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDGNLJGOMBL { static constexpr ::std::uintptr_t rva = 0x1783E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDGNLJGOMBL"; using Fn = Fn_LDGNLJGOMBL; };
    ::System::Void LDGNLJGOMBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLMIJOKOPBN_LDGNLJGOMBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLMIJOKOPBN_LDGNLJGOMBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGEDDJPLILF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGEDDJPLILF { static constexpr ::std::uintptr_t rva = 0x1783E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEDDJPLILF"; using Fn = Fn_JGEDDJPLILF; };
    ::System::Void JGEDDJPLILF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLMIJOKOPBN_JGEDDJPLILF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLMIJOKOPBN_JGEDDJPLILF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDJAMKKKPPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDJAMKKKPPA { static constexpr ::std::uintptr_t rva = 0x1783E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJAMKKKPPA"; using Fn = Fn_BDJAMKKKPPA; };
    ::System::Void BDJAMKKKPPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLMIJOKOPBN_BDJAMKKKPPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLMIJOKOPBN_BDJAMKKKPPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCCIFHOEJMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCCIFHOEJMI { static constexpr ::std::uintptr_t rva = 0x1783E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCCIFHOEJMI"; using Fn = Fn_OCCIFHOEJMI; };
    ::System::Void OCCIFHOEJMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLMIJOKOPBN_OCCIFHOEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLMIJOKOPBN_OCCIFHOEJMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param = ::RPG::Client::BattleShowUIPageParam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param { static constexpr ::std::uintptr_t rva = 0x1783E540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Param"; using Fn = Fn_get_Param; };
    ::RPG::Client::BattleShowUIPageParam* get_Param(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLMIJOKOPBN_GET_PARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleShowUIPageParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLMIJOKOPBN_GET_PARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BattleShowUIPageParam* CallVirtual_get_Param() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BattleShowUIPageParam*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Param = ::System::Void (*)(void*, ::RPG::Client::BattleShowUIPageParam*, const ::MethodInfo*);
    struct Hook_set_Param { static constexpr ::std::uintptr_t rva = 0x1783E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Param"; using Fn = Fn_set_Param; };
    ::System::Void set_Param(::RPG::Client::BattleShowUIPageParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLMIJOKOPBN_SET_PARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleShowUIPageParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLMIJOKOPBN_SET_PARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueName { static constexpr ::std::uintptr_t rva = 0x1783E560u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_UniqueName"; using Fn = Fn_get_UniqueName; };
    ::System::String* get_UniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLMIJOKOPBN_GET_UNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLMIJOKOPBN_GET_UNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UniqueName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_UniqueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UniqueName { static constexpr ::std::uintptr_t rva = 0x1783E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueName"; using Fn = Fn_set_UniqueName; };
    ::System::Void set_UniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLMIJOKOPBN_SET_UNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLMIJOKOPBN_SET_UNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLMIJOKOPBN) == 0x48, "HLMIJOKOPBN size mismatch");
static_assert(offsetof(HLMIJOKOPBN, JLBLEBFNIIM) == 0x10, "HLMIJOKOPBN.JLBLEBFNIIM offset mismatch");
static_assert(offsetof(HLMIJOKOPBN, m_UniqueName_k_u_BackingField) == 0x18, "HLMIJOKOPBN.m_UniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(HLMIJOKOPBN, CGAEACAKGMP) == 0x20, "HLMIJOKOPBN.CGAEACAKGMP offset mismatch");
static_assert(offsetof(HLMIJOKOPBN, JFKMKCIPIGI) == 0x28, "HLMIJOKOPBN.JFKMKCIPIGI offset mismatch");
static_assert(offsetof(HLMIJOKOPBN, OPHEBAAKIHB) == 0x30, "HLMIJOKOPBN.OPHEBAAKIHB offset mismatch");
static_assert(offsetof(HLMIJOKOPBN, m_Param_k_u_BackingField) == 0x38, "HLMIJOKOPBN.m_Param_k_u_BackingField offset mismatch");
static_assert(offsetof(HLMIJOKOPBN, HIMIAAEICFA) == 0x40, "HLMIJOKOPBN.HIMIAAEICFA offset mismatch");
UNITYSDK_DIAG_POP
