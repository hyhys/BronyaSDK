#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKHNHEBKPPI.h"

#define MPBEEEJDIJF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA955A0)
#define MPBEEEJDIJF_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA955B0)
#define MPBEEEJDIJF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCA94780)
#define MPBEEEJDIJF_CLEAR_OFFSET UNITYSDK_OFFSET(0xCA94820)
#define MPBEEEJDIJF_DDCENCNBHDN_OFFSET UNITYSDK_OFFSET(0xCA94870)
#define MPBEEEJDIJF_MMBOBIJPFCF_OFFSET UNITYSDK_OFFSET(0xCA94AB0)
#define MPBEEEJDIJF_JHEMIKNFEFK_OFFSET UNITYSDK_OFFSET(0xCA94E80)
#define MPBEEEJDIJF_PBBFABLNIGC_OFFSET UNITYSDK_OFFSET(0xCA95370)
#define MPBEEEJDIJF_IHCGLGFILCH_OFFSET UNITYSDK_OFFSET(0xCA954E0)
#define MPBEEEJDIJF_GET_PRECISION_OFFSET UNITYSDK_OFFSET(0xCA95580)
#define MPBEEEJDIJF_SET_PRECISION_OFFSET UNITYSDK_OFFSET(0xCA95590)

namespace offsets {
struct MPBEEEJDIJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76742u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Precision_k_u_BackingField = 0x10u;
    static constexpr ::std::uint32_t kStatic_AKGDJAPIODG = 0x13E60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA955A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCA955B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCA94780u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCA94820u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_DDCENCNBHDN = 0xCA94870u;
    static constexpr int kSlot_DDCENCNBHDN = 4;
    static constexpr ::std::uintptr_t kRva_MMBOBIJPFCF = 0xCA94AB0u;
    static constexpr ::std::uintptr_t kRva_JHEMIKNFEFK = 0xCA94E80u;
    static constexpr ::std::uintptr_t kRva_PBBFABLNIGC = 0xCA95370u;
    static constexpr ::std::uintptr_t kRva_IHCGLGFILCH = 0xCA954E0u;
    static constexpr ::std::uintptr_t kRva_get_Precision = 0xCA95580u;
    static constexpr ::std::uintptr_t kRva_set_Precision = 0xCA95590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPBEEEJDIJF_TypeDefinitionIndex = 76742u;
#pragma pack(push, 1)
class MPBEEEJDIJF : public ::Il2CppObject {
public:
    ::System::Int32 m_Precision_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_AKGDJAPIODG() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MPBEEEJDIJF_TypeDefinitionIndex, 0x13E60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA955A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBEEEJDIJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBEEEJDIJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCA955B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBEEEJDIJF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBEEEJDIJF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCA94780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBEEEJDIJF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBEEEJDIJF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCA94820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBEEEJDIJF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBEEEJDIJF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DDCENCNBHDN = ::System::String* (*)(void*, ::Il2CppObject*, ::PKHNHEBKPPI, const ::MethodInfo*);
    struct Hook_DDCENCNBHDN { static constexpr ::std::uintptr_t rva = 0xCA94870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DDCENCNBHDN"; using Fn = Fn_DDCENCNBHDN; };
    ::System::String* DDCENCNBHDN(::Il2CppObject* a1, ::PKHNHEBKPPI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBEEEJDIJF_DDCENCNBHDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::PKHNHEBKPPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBEEEJDIJF_DDCENCNBHDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_DDCENCNBHDN(::Il2CppObject* a1, ::PKHNHEBKPPI a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_MMBOBIJPFCF = ::System::String* (*)(void*, ::Il2CppObject*, ::PKHNHEBKPPI, const ::MethodInfo*);
    struct Hook_MMBOBIJPFCF { static constexpr ::std::uintptr_t rva = 0xCA94AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMBOBIJPFCF"; using Fn = Fn_MMBOBIJPFCF; };
    ::System::String* MMBOBIJPFCF(::Il2CppObject* a1, ::PKHNHEBKPPI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBEEEJDIJF_MMBOBIJPFCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::PKHNHEBKPPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBEEEJDIJF_MMBOBIJPFCF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JHEMIKNFEFK = ::System::String* (*)(void*, ::Il2CppObject*, ::PKHNHEBKPPI, const ::MethodInfo*);
    struct Hook_JHEMIKNFEFK { static constexpr ::std::uintptr_t rva = 0xCA94E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHEMIKNFEFK"; using Fn = Fn_JHEMIKNFEFK; };
    ::System::String* JHEMIKNFEFK(::Il2CppObject* a1, ::PKHNHEBKPPI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBEEEJDIJF_JHEMIKNFEFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::PKHNHEBKPPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBEEEJDIJF_JHEMIKNFEFK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PBBFABLNIGC = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_PBBFABLNIGC { static constexpr ::std::uintptr_t rva = 0xCA95370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBFABLNIGC"; using Fn = Fn_PBBFABLNIGC; };
    static ::System::String* PBBFABLNIGC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBEEEJDIJF_PBBFABLNIGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBEEEJDIJF_PBBFABLNIGC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IHCGLGFILCH = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IHCGLGFILCH { static constexpr ::std::uintptr_t rva = 0xCA954E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHCGLGFILCH"; using Fn = Fn_IHCGLGFILCH; };
    static ::System::String* IHCGLGFILCH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBEEEJDIJF_IHCGLGFILCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBEEEJDIJF_IHCGLGFILCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Precision = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Precision { static constexpr ::std::uintptr_t rva = 0xCA95580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Precision"; using Fn = Fn_get_Precision; };
    ::System::Int32 get_Precision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBEEEJDIJF_GET_PRECISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBEEEJDIJF_GET_PRECISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Precision = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Precision { static constexpr ::std::uintptr_t rva = 0xCA95590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Precision"; using Fn = Fn_set_Precision; };
    ::System::Void set_Precision(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBEEEJDIJF_SET_PRECISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBEEEJDIJF_SET_PRECISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPBEEEJDIJF) == 0x18, "MPBEEEJDIJF size mismatch");
static_assert(offsetof(MPBEEEJDIJF, m_Precision_k_u_BackingField) == 0x10, "MPBEEEJDIJF.m_Precision_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
