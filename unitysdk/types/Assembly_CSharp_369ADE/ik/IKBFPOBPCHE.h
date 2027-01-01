#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKHNHEBKPPI.h"

#define IKBFPOBPCHE_CTOR_OFFSET UNITYSDK_OFFSET(0xBE25AA0)
#define IKBFPOBPCHE_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE25AB0)
#define IKBFPOBPCHE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBE254A0)
#define IKBFPOBPCHE_CLEAR_OFFSET UNITYSDK_OFFSET(0xBE25540)
#define IKBFPOBPCHE_DDCENCNBHDN_OFFSET UNITYSDK_OFFSET(0xBE25590)
#define IKBFPOBPCHE_PBBFABLNIGC_OFFSET UNITYSDK_OFFSET(0xBE25880)
#define IKBFPOBPCHE_IHCGLGFILCH_OFFSET UNITYSDK_OFFSET(0xBE259F0)
#define IKBFPOBPCHE_GET_PRECISION_OFFSET UNITYSDK_OFFSET(0xBE25A80)
#define IKBFPOBPCHE_SET_PRECISION_OFFSET UNITYSDK_OFFSET(0xBE25A90)

namespace offsets {
struct IKBFPOBPCHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76733u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Precision_k_u_BackingField = 0x10u;
    static constexpr ::std::uint32_t kStatic_AKGDJAPIODG = 0x76C80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE25AA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBE25AB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBE254A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBE25540u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_DDCENCNBHDN = 0xBE25590u;
    static constexpr int kSlot_DDCENCNBHDN = 4;
    static constexpr ::std::uintptr_t kRva_PBBFABLNIGC = 0xBE25880u;
    static constexpr ::std::uintptr_t kRva_IHCGLGFILCH = 0xBE259F0u;
    static constexpr ::std::uintptr_t kRva_get_Precision = 0xBE25A80u;
    static constexpr ::std::uintptr_t kRva_set_Precision = 0xBE25A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKBFPOBPCHE_TypeDefinitionIndex = 76733u;
#pragma pack(push, 1)
class IKBFPOBPCHE : public ::Il2CppObject {
public:
    ::System::Int32 m_Precision_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_AKGDJAPIODG() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(IKBFPOBPCHE_TypeDefinitionIndex, 0x76C80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE25AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBFPOBPCHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBFPOBPCHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBE25AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBFPOBPCHE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBFPOBPCHE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBE254A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBFPOBPCHE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBFPOBPCHE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBE25540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBFPOBPCHE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBFPOBPCHE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DDCENCNBHDN = ::System::String* (*)(void*, ::Il2CppObject*, ::PKHNHEBKPPI, const ::MethodInfo*);
    struct Hook_DDCENCNBHDN { static constexpr ::std::uintptr_t rva = 0xBE25590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DDCENCNBHDN"; using Fn = Fn_DDCENCNBHDN; };
    ::System::String* DDCENCNBHDN(::Il2CppObject* a1, ::PKHNHEBKPPI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBFPOBPCHE_DDCENCNBHDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::PKHNHEBKPPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBFPOBPCHE_DDCENCNBHDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_DDCENCNBHDN(::Il2CppObject* a1, ::PKHNHEBKPPI a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_PBBFABLNIGC = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_PBBFABLNIGC { static constexpr ::std::uintptr_t rva = 0xBE25880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBFABLNIGC"; using Fn = Fn_PBBFABLNIGC; };
    static ::System::String* PBBFABLNIGC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBFPOBPCHE_PBBFABLNIGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBFPOBPCHE_PBBFABLNIGC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IHCGLGFILCH = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IHCGLGFILCH { static constexpr ::std::uintptr_t rva = 0xBE259F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHCGLGFILCH"; using Fn = Fn_IHCGLGFILCH; };
    static ::System::String* IHCGLGFILCH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBFPOBPCHE_IHCGLGFILCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBFPOBPCHE_IHCGLGFILCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Precision = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Precision { static constexpr ::std::uintptr_t rva = 0xBE25A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Precision"; using Fn = Fn_get_Precision; };
    ::System::Int32 get_Precision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBFPOBPCHE_GET_PRECISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBFPOBPCHE_GET_PRECISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Precision = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Precision { static constexpr ::std::uintptr_t rva = 0xBE25A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Precision"; using Fn = Fn_set_Precision; };
    ::System::Void set_Precision(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBFPOBPCHE_SET_PRECISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBFPOBPCHE_SET_PRECISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKBFPOBPCHE) == 0x18, "IKBFPOBPCHE size mismatch");
static_assert(offsetof(IKBFPOBPCHE, m_Precision_k_u_BackingField) == 0x10, "IKBFPOBPCHE.m_Precision_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
