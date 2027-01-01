#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGJJINCINNA_CTOR_OFFSET UNITYSDK_OFFSET(0x171B4B00)
#define FGJJINCINNA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x171B4040)
#define FGJJINCINNA_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x171B4050)
#define FGJJINCINNA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171B4060)
#define FGJJINCINNA_NIMIFCDOIEN_OFFSET UNITYSDK_OFFSET(0x171B4B50)
#define FGJJINCINNA_DFDANEOMBGE_OFFSET UNITYSDK_OFFSET(0x171B4B60)
#define FGJJINCINNA_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0x171B4B70)
#define FGJJINCINNA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171B4B80)

namespace offsets {
struct FGJJINCINNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86632u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBFKNBPDMDG = 0x10u;
    static constexpr ::std::size_t kField_FOLDPNIGGJJ = 0x18u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_EFNPPEHIMOK = 0x28u;
    static constexpr ::std::size_t kField_KHMOCOJEOFD = 0x30u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171B4B00u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0x171B4040u;
    static constexpr int kSlot_get_IsFinished = 6;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0x171B4050u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x171B4060u;
    static constexpr ::std::uintptr_t kRva_NIMIFCDOIEN = 0x171B4B50u;
    static constexpr int kSlot_NIMIFCDOIEN = 4;
    static constexpr ::std::uintptr_t kRva_DFDANEOMBGE = 0x171B4B60u;
    static constexpr int kSlot_DFDANEOMBGE = 5;
    static constexpr ::std::uintptr_t kRva_FLGICHHFDPH = 0x171B4B70u;
    static constexpr int kSlot_FLGICHHFDPH = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171B4B80u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGJJINCINNA_TypeDefinitionIndex = 86632u;
#pragma pack(push, 1)
class FGJJINCINNA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::FGJJINCINNA__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass8_1 = ::FGJJINCINNA__u_u_c_u_DisplayClass8_1;
    ::Il2CppObject* LBFKNBPDMDG; // 0x10
    ::Il2CppObject* FOLDPNIGGJJ; // 0x18
    ::Il2CppObject* m_IsFinished_k_u_BackingField; // 0x20
    ::Il2CppObject* EFNPPEHIMOK; // 0x28
    ::R3::CompositeDisposable* KHMOCOJEOFD; // 0x30
    ::System::Boolean GFAMGLFOMGI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::R3::CompositeDisposable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171B4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::R3::CompositeDisposable* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGJJINCINNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::R3::CompositeDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGJJINCINNA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsFinished = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0x171B4040u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::Il2CppObject* get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGJJINCINNA_GET_ISFINISHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGJJINCINNA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0x171B4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGJJINCINNA_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGJJINCINNA_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FGJJINCINNA* (*)(::DPAKHNECBIC*, ::OCAAPFEHBBI*, ::ELBHNNFELPJ*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x171B4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FGJJINCINNA* BPLPBPMEODA(::DPAKHNECBIC* a1, ::OCAAPFEHBBI* a2, ::ELBHNNFELPJ* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGJJINCINNA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGJJINCINNA* (*)(::DPAKHNECBIC*, ::OCAAPFEHBBI*, ::ELBHNNFELPJ*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGJJINCINNA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NIMIFCDOIEN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NIMIFCDOIEN { static constexpr ::std::uintptr_t rva = 0x171B4B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NIMIFCDOIEN"; using Fn = Fn_NIMIFCDOIEN; };
    ::Il2CppObject* NIMIFCDOIEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGJJINCINNA_NIMIFCDOIEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGJJINCINNA_NIMIFCDOIEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NIMIFCDOIEN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DFDANEOMBGE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DFDANEOMBGE { static constexpr ::std::uintptr_t rva = 0x171B4B60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DFDANEOMBGE"; using Fn = Fn_DFDANEOMBGE; };
    ::Il2CppObject* DFDANEOMBGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGJJINCINNA_DFDANEOMBGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGJJINCINNA_DFDANEOMBGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DFDANEOMBGE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FLGICHHFDPH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FLGICHHFDPH { static constexpr ::std::uintptr_t rva = 0x171B4B70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FLGICHHFDPH"; using Fn = Fn_FLGICHHFDPH; };
    ::Il2CppObject* FLGICHHFDPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGJJINCINNA_FLGICHHFDPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGJJINCINNA_FLGICHHFDPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FLGICHHFDPH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171B4B80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGJJINCINNA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGJJINCINNA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGJJINCINNA) == 0x40, "FGJJINCINNA size mismatch");
static_assert(offsetof(FGJJINCINNA, LBFKNBPDMDG) == 0x10, "FGJJINCINNA.LBFKNBPDMDG offset mismatch");
static_assert(offsetof(FGJJINCINNA, FOLDPNIGGJJ) == 0x18, "FGJJINCINNA.FOLDPNIGGJJ offset mismatch");
static_assert(offsetof(FGJJINCINNA, m_IsFinished_k_u_BackingField) == 0x20, "FGJJINCINNA.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(FGJJINCINNA, EFNPPEHIMOK) == 0x28, "FGJJINCINNA.EFNPPEHIMOK offset mismatch");
static_assert(offsetof(FGJJINCINNA, KHMOCOJEOFD) == 0x30, "FGJJINCINNA.KHMOCOJEOFD offset mismatch");
static_assert(offsetof(FGJJINCINNA, GFAMGLFOMGI) == 0x38, "FGJJINCINNA.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
