#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jp/JPNPHHIBPEK.h"

#define EEOEHIJAMEM_CTOR_OFFSET UNITYSDK_OFFSET(0x162DA460)
#define EEOEHIJAMEM_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x162DA470)
#define EEOEHIJAMEM_NPOFEKBLAIH_OFFSET UNITYSDK_OFFSET(0x162DA4D0)
#define EEOEHIJAMEM_AGHABIKPPNO_OFFSET UNITYSDK_OFFSET(0x162DA530)
#define EEOEHIJAMEM_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0x162DA670)
#define EEOEHIJAMEM_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0x162DA6D0)
#define EEOEHIJAMEM_KPAOCJEJCNA_OFFSET UNITYSDK_OFFSET(0x162DA770)
#define EEOEHIJAMEM_CHECKCANSKIP_OFFSET UNITYSDK_OFFSET(0x162DA9D0)

namespace offsets {
struct EEOEHIJAMEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75718u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLNMMIEPAIO = 0x20u;
    static constexpr ::std::size_t kField_OCONDDLOJAD = 0x28u;
    static constexpr ::std::size_t kField_NNNLKJLPJCD = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162DA460u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x162DA470u;
    static constexpr int kSlot_DAMDMJJKLON = 14;
    static constexpr ::std::uintptr_t kRva_NPOFEKBLAIH = 0x162DA4D0u;
    static constexpr int kSlot_NPOFEKBLAIH = 15;
    static constexpr ::std::uintptr_t kRva_AGHABIKPPNO = 0x162DA530u;
    static constexpr int kSlot_AGHABIKPPNO = 16;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0x162DA670u;
    static constexpr int kSlot_EPJFIHHDMAK = 17;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0x162DA6D0u;
    static constexpr int kSlot_FNACALDOOIF = 18;
    static constexpr ::std::uintptr_t kRva_KPAOCJEJCNA = 0x162DA770u;
    static constexpr int kSlot_KPAOCJEJCNA = 19;
    static constexpr ::std::uintptr_t kRva_CheckCanSkip = 0x162DA9D0u;
    static constexpr int kSlot_CheckCanSkip = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEOEHIJAMEM_TypeDefinitionIndex = 75718u;
#pragma pack(push, 1)
class EEOEHIJAMEM : public ::JPNPHHIBPEK {
public:
    ::MDJOFODHIMD* GLNMMIEPAIO; // 0x20
    ::System::Single OCONDDLOJAD; // 0x28
    ::System::Single NNNLKJLPJCD; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::MDJOFODHIMD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162DA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::MDJOFODHIMD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOEHIJAMEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::MDJOFODHIMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOEHIJAMEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x162DA470u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOEHIJAMEM_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOEHIJAMEM_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_NPOFEKBLAIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPOFEKBLAIH { static constexpr ::std::uintptr_t rva = 0x162DA4D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NPOFEKBLAIH"; using Fn = Fn_NPOFEKBLAIH; };
    ::System::Void NPOFEKBLAIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOEHIJAMEM_NPOFEKBLAIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOEHIJAMEM_NPOFEKBLAIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPOFEKBLAIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_AGHABIKPPNO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AGHABIKPPNO { static constexpr ::std::uintptr_t rva = 0x162DA530u; static constexpr int slot = 16; static constexpr ::std::string_view name = "AGHABIKPPNO"; using Fn = Fn_AGHABIKPPNO; };
    ::System::Void AGHABIKPPNO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOEHIJAMEM_AGHABIKPPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOEHIJAMEM_AGHABIKPPNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AGHABIKPPNO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0x162DA670u; static constexpr int slot = 17; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOEHIJAMEM_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOEHIJAMEM_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0x162DA6D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOEHIJAMEM_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOEHIJAMEM_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNACALDOOIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_KPAOCJEJCNA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPAOCJEJCNA { static constexpr ::std::uintptr_t rva = 0x162DA770u; static constexpr int slot = 19; static constexpr ::std::string_view name = "KPAOCJEJCNA"; using Fn = Fn_KPAOCJEJCNA; };
    ::System::Void KPAOCJEJCNA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOEHIJAMEM_KPAOCJEJCNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOEHIJAMEM_KPAOCJEJCNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPAOCJEJCNA(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_CheckCanSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanSkip { static constexpr ::std::uintptr_t rva = 0x162DA9D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CheckCanSkip"; using Fn = Fn_CheckCanSkip; };
    ::System::Boolean CheckCanSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOEHIJAMEM_CHECKCANSKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOEHIJAMEM_CHECKCANSKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEOEHIJAMEM) == 0x30, "EEOEHIJAMEM size mismatch");
static_assert(offsetof(EEOEHIJAMEM, GLNMMIEPAIO) == 0x20, "EEOEHIJAMEM.GLNMMIEPAIO offset mismatch");
static_assert(offsetof(EEOEHIJAMEM, OCONDDLOJAD) == 0x28, "EEOEHIJAMEM.OCONDDLOJAD offset mismatch");
static_assert(offsetof(EEOEHIJAMEM, NNNLKJLPJCD) == 0x2C, "EEOEHIJAMEM.NNNLKJLPJCD offset mismatch");
UNITYSDK_DIAG_POP
