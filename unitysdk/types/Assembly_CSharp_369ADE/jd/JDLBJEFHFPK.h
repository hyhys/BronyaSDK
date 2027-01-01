#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hh/HHJGACLHFDJ.h"

#define JDLBJEFHFPK_CTOR_OFFSET UNITYSDK_OFFSET(0xBFFD340)
#define JDLBJEFHFPK_DHBFCHLKMHP_OFFSET UNITYSDK_OFFSET(0xBFFCE10)
#define JDLBJEFHFPK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBFFCE60)
#define JDLBJEFHFPK_ODBJPBFIHPE_OFFSET UNITYSDK_OFFSET(0xBFFCF40)
#define JDLBJEFHFPK_EPNKLHCHFIH_OFFSET UNITYSDK_OFFSET(0xBFFD160)
#define JDLBJEFHFPK_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xBFFD1A0)
#define JDLBJEFHFPK_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xBFFD210)
#define JDLBJEFHFPK_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xBFFD260)
#define JDLBJEFHFPK_DEJELBOHHKN_OFFSET UNITYSDK_OFFSET(0xBFFD2C0)
#define JDLBJEFHFPK_AICPJEANMOA_OFFSET UNITYSDK_OFFSET(0xBFFD300)

namespace offsets {
struct JDLBJEFHFPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51293u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJBPBGIBJLJ = 0x28u;
    static constexpr ::std::size_t kField_DPIOCCAPDDM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFFD340u;
    static constexpr ::std::uintptr_t kRva_DHBFCHLKMHP = 0xBFFCE10u;
    static constexpr int kSlot_DHBFCHLKMHP = 16;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBFFCE60u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_ODBJPBFIHPE = 0xBFFCF40u;
    static constexpr ::std::uintptr_t kRva_EPNKLHCHFIH = 0xBFFD160u;
    static constexpr int kSlot_EPNKLHCHFIH = 7;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xBFFD1A0u;
    static constexpr int kSlot_HCCKBPDFINA = 5;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xBFFD210u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xBFFD260u;
    static constexpr int kSlot_ABKBOGIGAEH = 8;
    static constexpr ::std::uintptr_t kRva_DEJELBOHHKN = 0xBFFD2C0u;
    static constexpr int kSlot_DEJELBOHHKN = 10;
    static constexpr ::std::uintptr_t kRva_AICPJEANMOA = 0xBFFD300u;
    static constexpr int kSlot_AICPJEANMOA = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDLBJEFHFPK_TypeDefinitionIndex = 51293u;
#pragma pack(push, 1)
class JDLBJEFHFPK : public ::HHJGACLHFDJ {
public:
    ::Il2CppObject* NJBPBGIBJLJ; // 0x28
    ::PEKCKMDIAFL* DPIOCCAPDDM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFFD340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLBJEFHFPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLBJEFHFPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHBFCHLKMHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHBFCHLKMHP { static constexpr ::std::uintptr_t rva = 0xBFFCE10u; static constexpr int slot = 16; static constexpr ::std::string_view name = "DHBFCHLKMHP"; using Fn = Fn_DHBFCHLKMHP; };
    ::System::Void DHBFCHLKMHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLBJEFHFPK_DHBFCHLKMHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLBJEFHFPK_DHBFCHLKMHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHBFCHLKMHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBFFCE60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLBJEFHFPK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLBJEFHFPK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ODBJPBFIHPE = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_ODBJPBFIHPE { static constexpr ::std::uintptr_t rva = 0xBFFCF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODBJPBFIHPE"; using Fn = Fn_ODBJPBFIHPE; };
    ::System::Void ODBJPBFIHPE(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLBJEFHFPK_ODBJPBFIHPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLBJEFHFPK_ODBJPBFIHPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPNKLHCHFIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPNKLHCHFIH { static constexpr ::std::uintptr_t rva = 0xBFFD160u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EPNKLHCHFIH"; using Fn = Fn_EPNKLHCHFIH; };
    ::System::Void EPNKLHCHFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLBJEFHFPK_EPNKLHCHFIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLBJEFHFPK_EPNKLHCHFIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPNKLHCHFIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xBFFD1A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLBJEFHFPK_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLBJEFHFPK_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCCKBPDFINA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xBFFD210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLBJEFHFPK_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLBJEFHFPK_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xBFFD260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLBJEFHFPK_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLBJEFHFPK_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DEJELBOHHKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEJELBOHHKN { static constexpr ::std::uintptr_t rva = 0xBFFD2C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DEJELBOHHKN"; using Fn = Fn_DEJELBOHHKN; };
    ::System::Void DEJELBOHHKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLBJEFHFPK_DEJELBOHHKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLBJEFHFPK_DEJELBOHHKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DEJELBOHHKN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AICPJEANMOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AICPJEANMOA { static constexpr ::std::uintptr_t rva = 0xBFFD300u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AICPJEANMOA"; using Fn = Fn_AICPJEANMOA; };
    ::System::Void AICPJEANMOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLBJEFHFPK_AICPJEANMOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLBJEFHFPK_AICPJEANMOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AICPJEANMOA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDLBJEFHFPK) == 0x38, "JDLBJEFHFPK size mismatch");
static_assert(offsetof(JDLBJEFHFPK, NJBPBGIBJLJ) == 0x28, "JDLBJEFHFPK.NJBPBGIBJLJ offset mismatch");
static_assert(offsetof(JDLBJEFHFPK, DPIOCCAPDDM) == 0x30, "JDLBJEFHFPK.DPIOCCAPDDM offset mismatch");
UNITYSDK_DIAG_POP
