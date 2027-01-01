#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAIKJHNMKLI_CTOR_OFFSET UNITYSDK_OFFSET(0xCDE9D90)
#define OAIKJHNMKLI_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xCDE9AE0)
#define OAIKJHNMKLI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCDE9AF0)
#define OAIKJHNMKLI_FMGCGLGEAPL_OFFSET UNITYSDK_OFFSET(0xCDE9E10)
#define OAIKJHNMKLI_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0xCDE9E20)
#define OAIKJHNMKLI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDE9E30)

namespace offsets {
struct OAIKJHNMKLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86628u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOLDPNIGGJJ = 0x10u;
    static constexpr ::std::size_t kField_JLNOBGENNDG = 0x18u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_IACHHFMCKMC = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDE9D90u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xCDE9AE0u;
    static constexpr int kSlot_get_IsFinished = 5;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCDE9AF0u;
    static constexpr ::std::uintptr_t kRva_FMGCGLGEAPL = 0xCDE9E10u;
    static constexpr int kSlot_FMGCGLGEAPL = 4;
    static constexpr ::std::uintptr_t kRva_FLGICHHFDPH = 0xCDE9E20u;
    static constexpr int kSlot_FLGICHHFDPH = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCDE9E30u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAIKJHNMKLI_TypeDefinitionIndex = 86628u;
#pragma pack(push, 1)
class OAIKJHNMKLI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::OAIKJHNMKLI__u_u_c_u_DisplayClass6_0;
    ::Il2CppObject* FOLDPNIGGJJ; // 0x10
    ::System::IDisposable* JLNOBGENNDG; // 0x18
    ::Il2CppObject* m_IsFinished_k_u_BackingField; // 0x20
    ::ACNFPCPBLPN* IACHHFMCKMC; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IDisposable*, ::ACNFPCPBLPN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDE9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IDisposable* a2, ::ACNFPCPBLPN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIKJHNMKLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IDisposable*, ::ACNFPCPBLPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIKJHNMKLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsFinished = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xCDE9AE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::Il2CppObject* get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIKJHNMKLI_GET_ISFINISHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIKJHNMKLI_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BPLPBPMEODA = ::OAIKJHNMKLI* (*)(::DPAKHNECBIC*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCDE9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OAIKJHNMKLI* BPLPBPMEODA(::DPAKHNECBIC* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIKJHNMKLI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAIKJHNMKLI* (*)(::DPAKHNECBIC*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIKJHNMKLI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FMGCGLGEAPL = ::ACNFPCPBLPN* (*)(void*, const ::MethodInfo*);
    struct Hook_FMGCGLGEAPL { static constexpr ::std::uintptr_t rva = 0xCDE9E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FMGCGLGEAPL"; using Fn = Fn_FMGCGLGEAPL; };
    ::ACNFPCPBLPN* FMGCGLGEAPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIKJHNMKLI_FMGCGLGEAPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACNFPCPBLPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIKJHNMKLI_FMGCGLGEAPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ACNFPCPBLPN* CallVirtual_FMGCGLGEAPL() {
        return ::unitysdk::invoke_virtual<::ACNFPCPBLPN*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FLGICHHFDPH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FLGICHHFDPH { static constexpr ::std::uintptr_t rva = 0xCDE9E20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FLGICHHFDPH"; using Fn = Fn_FLGICHHFDPH; };
    ::Il2CppObject* FLGICHHFDPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIKJHNMKLI_FLGICHHFDPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIKJHNMKLI_FLGICHHFDPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FLGICHHFDPH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCDE9E30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIKJHNMKLI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIKJHNMKLI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAIKJHNMKLI) == 0x38, "OAIKJHNMKLI size mismatch");
static_assert(offsetof(OAIKJHNMKLI, FOLDPNIGGJJ) == 0x10, "OAIKJHNMKLI.FOLDPNIGGJJ offset mismatch");
static_assert(offsetof(OAIKJHNMKLI, JLNOBGENNDG) == 0x18, "OAIKJHNMKLI.JLNOBGENNDG offset mismatch");
static_assert(offsetof(OAIKJHNMKLI, m_IsFinished_k_u_BackingField) == 0x20, "OAIKJHNMKLI.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(OAIKJHNMKLI, IACHHFMCKMC) == 0x28, "OAIKJHNMKLI.IACHHFMCKMC offset mismatch");
static_assert(offsetof(OAIKJHNMKLI, GFAMGLFOMGI) == 0x30, "OAIKJHNMKLI.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
