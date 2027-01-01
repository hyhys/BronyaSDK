#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jp/JPNPHHIBPEK.h"

#define JHDECAOFJEC_CTOR_OFFSET UNITYSDK_OFFSET(0xC0AF900)
#define JHDECAOFJEC_NPOFEKBLAIH_OFFSET UNITYSDK_OFFSET(0xC0AF910)
#define JHDECAOFJEC_AGHABIKPPNO_OFFSET UNITYSDK_OFFSET(0xC0AF960)
#define JHDECAOFJEC_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xC0AFA10)
#define JHDECAOFJEC_KPAOCJEJCNA_OFFSET UNITYSDK_OFFSET(0xC0AFA60)

namespace offsets {
struct JHDECAOFJEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75723u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCONDDLOJAD = 0x20u;
    static constexpr ::std::size_t kField_NNNLKJLPJCD = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0AF900u;
    static constexpr ::std::uintptr_t kRva_NPOFEKBLAIH = 0xC0AF910u;
    static constexpr int kSlot_NPOFEKBLAIH = 15;
    static constexpr ::std::uintptr_t kRva_AGHABIKPPNO = 0xC0AF960u;
    static constexpr int kSlot_AGHABIKPPNO = 16;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xC0AFA10u;
    static constexpr int kSlot_EPJFIHHDMAK = 17;
    static constexpr ::std::uintptr_t kRva_KPAOCJEJCNA = 0xC0AFA60u;
    static constexpr int kSlot_KPAOCJEJCNA = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHDECAOFJEC_TypeDefinitionIndex = 75723u;
#pragma pack(push, 1)
class JHDECAOFJEC : public ::JPNPHHIBPEK {
public:
    ::System::Single OCONDDLOJAD; // 0x20
    ::System::Single NNNLKJLPJCD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0AF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDECAOFJEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDECAOFJEC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPOFEKBLAIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPOFEKBLAIH { static constexpr ::std::uintptr_t rva = 0xC0AF910u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NPOFEKBLAIH"; using Fn = Fn_NPOFEKBLAIH; };
    ::System::Void NPOFEKBLAIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDECAOFJEC_NPOFEKBLAIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDECAOFJEC_NPOFEKBLAIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPOFEKBLAIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_AGHABIKPPNO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AGHABIKPPNO { static constexpr ::std::uintptr_t rva = 0xC0AF960u; static constexpr int slot = 16; static constexpr ::std::string_view name = "AGHABIKPPNO"; using Fn = Fn_AGHABIKPPNO; };
    ::System::Void AGHABIKPPNO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDECAOFJEC_AGHABIKPPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDECAOFJEC_AGHABIKPPNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AGHABIKPPNO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xC0AFA10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDECAOFJEC_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDECAOFJEC_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_KPAOCJEJCNA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPAOCJEJCNA { static constexpr ::std::uintptr_t rva = 0xC0AFA60u; static constexpr int slot = 19; static constexpr ::std::string_view name = "KPAOCJEJCNA"; using Fn = Fn_KPAOCJEJCNA; };
    ::System::Void KPAOCJEJCNA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDECAOFJEC_KPAOCJEJCNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDECAOFJEC_KPAOCJEJCNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPAOCJEJCNA(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHDECAOFJEC) == 0x28, "JHDECAOFJEC size mismatch");
static_assert(offsetof(JHDECAOFJEC, OCONDDLOJAD) == 0x20, "JHDECAOFJEC.OCONDDLOJAD offset mismatch");
static_assert(offsetof(JHDECAOFJEC, NNNLKJLPJCD) == 0x24, "JHDECAOFJEC.NNNLKJLPJCD offset mismatch");
UNITYSDK_DIAG_POP
