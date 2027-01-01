#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNFHFJMLEMO__FGKBNFFFLAE.h"

#define BNFHFJMLEMO_ALIJNFOOFJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCE3ABA0)
#define BNFHFJMLEMO_ALIJNFOOFJD_FDHFIHDPHGD_OFFSET UNITYSDK_OFFSET(0xCE3BD60)
#define BNFHFJMLEMO_ALIJNFOOFJD_IDPFIMKAMDN_OFFSET UNITYSDK_OFFSET(0xCE3BE10)

namespace offsets {
struct BNFHFJMLEMO__ALIJNFOOFJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51200u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKIJGPAMJNJ = 0x38u;
    static constexpr ::std::size_t kField_CBNCFCKBJKG = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE3ABA0u;
    static constexpr ::std::uintptr_t kRva_FDHFIHDPHGD = 0xCE3BD60u;
    static constexpr int kSlot_FDHFIHDPHGD = 6;
    static constexpr ::std::uintptr_t kRva_IDPFIMKAMDN = 0xCE3BE10u;
    static constexpr int kSlot_IDPFIMKAMDN = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNFHFJMLEMO__ALIJNFOOFJD_TypeDefinitionIndex = 51200u;
#pragma pack(push, 1)
class BNFHFJMLEMO__ALIJNFOOFJD : public ::BNFHFJMLEMO__FGKBNFFFLAE {
public:
    ::System::Single LKIJGPAMJNJ; // 0x38
    ::System::Single CBNCFCKBJKG; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNFHFJMLEMO*, ::System::String*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE3ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNFHFJMLEMO* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_ALIJNFOOFJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNFHFJMLEMO*, ::System::String*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_ALIJNFOOFJD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FDHFIHDPHGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FDHFIHDPHGD { static constexpr ::std::uintptr_t rva = 0xCE3BD60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FDHFIHDPHGD"; using Fn = Fn_FDHFIHDPHGD; };
    ::System::Boolean FDHFIHDPHGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_ALIJNFOOFJD_FDHFIHDPHGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_ALIJNFOOFJD_FDHFIHDPHGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FDHFIHDPHGD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IDPFIMKAMDN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IDPFIMKAMDN { static constexpr ::std::uintptr_t rva = 0xCE3BE10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IDPFIMKAMDN"; using Fn = Fn_IDPFIMKAMDN; };
    ::System::Single IDPFIMKAMDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_ALIJNFOOFJD_IDPFIMKAMDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_ALIJNFOOFJD_IDPFIMKAMDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_IDPFIMKAMDN() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNFHFJMLEMO__ALIJNFOOFJD) == 0x40, "BNFHFJMLEMO__ALIJNFOOFJD size mismatch");
static_assert(offsetof(BNFHFJMLEMO__ALIJNFOOFJD, LKIJGPAMJNJ) == 0x38, "BNFHFJMLEMO__ALIJNFOOFJD.LKIJGPAMJNJ offset mismatch");
static_assert(offsetof(BNFHFJMLEMO__ALIJNFOOFJD, CBNCFCKBJKG) == 0x3C, "BNFHFJMLEMO__ALIJNFOOFJD.CBNCFCKBJKG offset mismatch");
UNITYSDK_DIAG_POP
