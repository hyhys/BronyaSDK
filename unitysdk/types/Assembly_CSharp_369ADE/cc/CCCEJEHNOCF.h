#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCCEJEHNOCF_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E0F60)
#define CCCEJEHNOCF_FDHAKHPOGLD_OFFSET UNITYSDK_OFFSET(0xD7E0610)
#define CCCEJEHNOCF_HCLHNCAMGHL_OFFSET UNITYSDK_OFFSET(0xD7E06F0)
#define CCCEJEHNOCF_FMPJJHKCNGG_OFFSET UNITYSDK_OFFSET(0xD7E0920)
#define CCCEJEHNOCF_CFINKMFANFE_OFFSET UNITYSDK_OFFSET(0xD7E0B40)
#define CCCEJEHNOCF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD7E0D60)

namespace offsets {
struct CCCEJEHNOCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64968u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E0F60u;
    static constexpr ::std::uintptr_t kRva_FDHAKHPOGLD = 0xD7E0610u;
    static constexpr int kSlot_FDHAKHPOGLD = 4;
    static constexpr ::std::uintptr_t kRva_HCLHNCAMGHL = 0xD7E06F0u;
    static constexpr int kSlot_HCLHNCAMGHL = 6;
    static constexpr ::std::uintptr_t kRva_FMPJJHKCNGG = 0xD7E0920u;
    static constexpr int kSlot_FMPJJHKCNGG = 7;
    static constexpr ::std::uintptr_t kRva_CFINKMFANFE = 0xD7E0B40u;
    static constexpr int kSlot_CFINKMFANFE = 8;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD7E0D60u;
    static constexpr int kSlot_KHGIKBFDLFB = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCCEJEHNOCF_TypeDefinitionIndex = 64968u;
#pragma pack(push, 1)
class CCCEJEHNOCF : public ::Il2CppObject {
public:
    ::Il2CppList<::FPJLEDBPBKE*>* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCEJEHNOCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCEJEHNOCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDHAKHPOGLD = ::System::Void (*)(void*, ::FPJLEDBPBKE*, const ::MethodInfo*);
    struct Hook_FDHAKHPOGLD { static constexpr ::std::uintptr_t rva = 0xD7E0610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FDHAKHPOGLD"; using Fn = Fn_FDHAKHPOGLD; };
    ::System::Void FDHAKHPOGLD(::FPJLEDBPBKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCEJEHNOCF_FDHAKHPOGLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPJLEDBPBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCEJEHNOCF_FDHAKHPOGLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FDHAKHPOGLD(::FPJLEDBPBKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HCLHNCAMGHL = ::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*);
    struct Hook_HCLHNCAMGHL { static constexpr ::std::uintptr_t rva = 0xD7E06F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HCLHNCAMGHL"; using Fn = Fn_HCLHNCAMGHL; };
    ::System::Void HCLHNCAMGHL(::BNLKJLFCLOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCEJEHNOCF_HCLHNCAMGHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCEJEHNOCF_HCLHNCAMGHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCLHNCAMGHL(::BNLKJLFCLOI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FMPJJHKCNGG = ::System::Void (*)(void*, ::BNLKJLFCLOI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FMPJJHKCNGG { static constexpr ::std::uintptr_t rva = 0xD7E0920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FMPJJHKCNGG"; using Fn = Fn_FMPJJHKCNGG; };
    ::System::Void FMPJJHKCNGG(::BNLKJLFCLOI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCEJEHNOCF_FMPJJHKCNGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCEJEHNOCF_FMPJJHKCNGG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FMPJJHKCNGG(::BNLKJLFCLOI* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_CFINKMFANFE = ::System::Void (*)(void*, ::BNLKJLFCLOI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CFINKMFANFE { static constexpr ::std::uintptr_t rva = 0xD7E0B40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CFINKMFANFE"; using Fn = Fn_CFINKMFANFE; };
    ::System::Void CFINKMFANFE(::BNLKJLFCLOI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCEJEHNOCF_CFINKMFANFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCEJEHNOCF_CFINKMFANFE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CFINKMFANFE(::BNLKJLFCLOI* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD7E0D60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCEJEHNOCF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCEJEHNOCF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCCEJEHNOCF) == 0x18, "CCCEJEHNOCF size mismatch");
static_assert(offsetof(CCCEJEHNOCF, PDENFEFCAGN) == 0x10, "CCCEJEHNOCF.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
