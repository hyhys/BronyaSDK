#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IDEFMHBFDKL.h"

#define HOGODAPGAOA_CTOR_OFFSET UNITYSDK_OFFSET(0x1789B270)
#define HOGODAPGAOA_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x1789ADF0)
#define HOGODAPGAOA_MLNAPKIKHFO_OFFSET UNITYSDK_OFFSET(0x1789AE70)
#define HOGODAPGAOA_ABNMKAPKMGF_OFFSET UNITYSDK_OFFSET(0x1789AF10)
#define HOGODAPGAOA_PJNMKHLHHGI_OFFSET UNITYSDK_OFFSET(0x1789AF60)
#define HOGODAPGAOA_PJLOJLFPFFC_OFFSET UNITYSDK_OFFSET(0x1789AFC0)
#define HOGODAPGAOA_OONEJNFHIBB_OFFSET UNITYSDK_OFFSET(0x1789B070)
#define HOGODAPGAOA_LFFIEGIEENI_OFFSET UNITYSDK_OFFSET(0x1789B0F0)
#define HOGODAPGAOA_EFHDNNMCOPB_OFFSET UNITYSDK_OFFSET(0x1789B170)
#define HOGODAPGAOA_CLEAR_OFFSET UNITYSDK_OFFSET(0x1789B1F0)

namespace offsets {
struct HOGODAPGAOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73396u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HELOHOGJFOL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1789B270u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x1789ADF0u;
    static constexpr ::std::uintptr_t kRva_MLNAPKIKHFO = 0x1789AE70u;
    static constexpr int kSlot_MLNAPKIKHFO = 12;
    static constexpr ::std::uintptr_t kRva_ABNMKAPKMGF = 0x1789AF10u;
    static constexpr int kSlot_ABNMKAPKMGF = 10;
    static constexpr ::std::uintptr_t kRva_PJNMKHLHHGI = 0x1789AF60u;
    static constexpr int kSlot_PJNMKHLHHGI = 5;
    static constexpr ::std::uintptr_t kRva_PJLOJLFPFFC = 0x1789AFC0u;
    static constexpr int kSlot_PJLOJLFPFFC = 11;
    static constexpr ::std::uintptr_t kRva_OONEJNFHIBB = 0x1789B070u;
    static constexpr int kSlot_OONEJNFHIBB = 13;
    static constexpr ::std::uintptr_t kRva_LFFIEGIEENI = 0x1789B0F0u;
    static constexpr int kSlot_LFFIEGIEENI = 14;
    static constexpr ::std::uintptr_t kRva_EFHDNNMCOPB = 0x1789B170u;
    static constexpr int kSlot_EFHDNNMCOPB = 15;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1789B1F0u;
    static constexpr int kSlot_Clear = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOGODAPGAOA_TypeDefinitionIndex = 73396u;
#pragma pack(push, 1)
class HOGODAPGAOA : public ::IDEFMHBFDKL {
public:
    ::JPHKBAHBDGB* HELOHOGJFOL; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1789B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGODAPGAOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGODAPGAOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::HOGODAPGAOA* (*)(void*, ::JPHKBAHBDGB*, ::RPG::Client::TSCRendererType, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x1789ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::HOGODAPGAOA* OINBDMGFFJL(::JPHKBAHBDGB* a1, ::RPG::Client::TSCRendererType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGODAPGAOA_OINBDMGFFJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOGODAPGAOA* (*)(void*, ::JPHKBAHBDGB*, ::RPG::Client::TSCRendererType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGODAPGAOA_OINBDMGFFJL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLNAPKIKHFO = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MLNAPKIKHFO { static constexpr ::std::uintptr_t rva = 0x1789AE70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MLNAPKIKHFO"; using Fn = Fn_MLNAPKIKHFO; };
    ::System::Boolean MLNAPKIKHFO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGODAPGAOA_MLNAPKIKHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGODAPGAOA_MLNAPKIKHFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MLNAPKIKHFO(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ABNMKAPKMGF = ::System::Boolean (*)(void*, ::JPHKBAHBDGB*, const ::MethodInfo*);
    struct Hook_ABNMKAPKMGF { static constexpr ::std::uintptr_t rva = 0x1789AF10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ABNMKAPKMGF"; using Fn = Fn_ABNMKAPKMGF; };
    ::System::Boolean ABNMKAPKMGF(::JPHKBAHBDGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGODAPGAOA_ABNMKAPKMGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPHKBAHBDGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGODAPGAOA_ABNMKAPKMGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ABNMKAPKMGF(::JPHKBAHBDGB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PJNMKHLHHGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PJNMKHLHHGI { static constexpr ::std::uintptr_t rva = 0x1789AF60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PJNMKHLHHGI"; using Fn = Fn_PJNMKHLHHGI; };
    ::System::Boolean PJNMKHLHHGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGODAPGAOA_PJNMKHLHHGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGODAPGAOA_PJNMKHLHHGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PJNMKHLHHGI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PJLOJLFPFFC = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PJLOJLFPFFC { static constexpr ::std::uintptr_t rva = 0x1789AFC0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PJLOJLFPFFC"; using Fn = Fn_PJLOJLFPFFC; };
    ::System::Void PJLOJLFPFFC(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGODAPGAOA_PJLOJLFPFFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGODAPGAOA_PJLOJLFPFFC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PJLOJLFPFFC(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_OONEJNFHIBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OONEJNFHIBB { static constexpr ::std::uintptr_t rva = 0x1789B070u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OONEJNFHIBB"; using Fn = Fn_OONEJNFHIBB; };
    ::System::Void OONEJNFHIBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGODAPGAOA_OONEJNFHIBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGODAPGAOA_OONEJNFHIBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OONEJNFHIBB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LFFIEGIEENI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFFIEGIEENI { static constexpr ::std::uintptr_t rva = 0x1789B0F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LFFIEGIEENI"; using Fn = Fn_LFFIEGIEENI; };
    ::System::Void LFFIEGIEENI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGODAPGAOA_LFFIEGIEENI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGODAPGAOA_LFFIEGIEENI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LFFIEGIEENI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_EFHDNNMCOPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFHDNNMCOPB { static constexpr ::std::uintptr_t rva = 0x1789B170u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EFHDNNMCOPB"; using Fn = Fn_EFHDNNMCOPB; };
    ::System::Void EFHDNNMCOPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGODAPGAOA_EFHDNNMCOPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGODAPGAOA_EFHDNNMCOPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EFHDNNMCOPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1789B1F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGODAPGAOA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGODAPGAOA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOGODAPGAOA) == 0x38, "HOGODAPGAOA size mismatch");
static_assert(offsetof(HOGODAPGAOA, HELOHOGJFOL) == 0x30, "HOGODAPGAOA.HELOHOGJFOL offset mismatch");
UNITYSDK_DIAG_POP
