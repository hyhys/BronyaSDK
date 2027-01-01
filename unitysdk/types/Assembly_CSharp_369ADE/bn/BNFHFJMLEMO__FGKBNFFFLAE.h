#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNFHFJMLEMO_FGKBNFFFLAE_CTOR_OFFSET UNITYSDK_OFFSET(0xCE3BCB0)
#define BNFHFJMLEMO_FGKBNFFFLAE_PLPCJPMFELI_OFFSET UNITYSDK_OFFSET(0xCE3BE60)
#define BNFHFJMLEMO_FGKBNFFFLAE_FCIMEFBNPIF_OFFSET UNITYSDK_OFFSET(0xCE3BEB0)
#define BNFHFJMLEMO_FGKBNFFFLAE_JIJEOJIJEBA_OFFSET UNITYSDK_OFFSET(0xCE3BF00)
#define BNFHFJMLEMO_FGKBNFFFLAE_HBJEKNJOOHC_OFFSET UNITYSDK_OFFSET(0xCE3B0E0)
#define BNFHFJMLEMO_FGKBNFFFLAE_DCOLLBEIGPL_OFFSET UNITYSDK_OFFSET(0xCE3BFE0)
#define BNFHFJMLEMO_FGKBNFFFLAE_OIBKPJEGPOK_OFFSET UNITYSDK_OFFSET(0xCE3BFF0)
#define BNFHFJMLEMO_FGKBNFFFLAE_FDHFIHDPHGD_OFFSET UNITYSDK_OFFSET(0xCE3C290)
#define BNFHFJMLEMO_FGKBNFFFLAE_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xCE3B4C0)
#define BNFHFJMLEMO_FGKBNFFFLAE_IDPFIMKAMDN_OFFSET UNITYSDK_OFFSET(0xCE3C2D0)

namespace offsets {
struct BNFHFJMLEMO__FGKBNFFFLAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51199u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKIMACFHCAE = 0x10u;
    static constexpr ::std::size_t kField_ECPJEBHMMHC = 0x18u;
    static constexpr ::std::size_t kField_IGDPHOBJENH = 0x20u;
    static constexpr ::std::size_t kField_EBPEECFACIG = 0x28u;
    static constexpr ::std::size_t kField_JJGABAMOFCI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE3BCB0u;
    static constexpr ::std::uintptr_t kRva_PLPCJPMFELI = 0xCE3BE60u;
    static constexpr ::std::uintptr_t kRva_FCIMEFBNPIF = 0xCE3BEB0u;
    static constexpr int kSlot_FCIMEFBNPIF = 4;
    static constexpr ::std::uintptr_t kRva_JIJEOJIJEBA = 0xCE3BF00u;
    static constexpr ::std::uintptr_t kRva_HBJEKNJOOHC = 0xCE3B0E0u;
    static constexpr ::std::uintptr_t kRva_DCOLLBEIGPL = 0xCE3BFE0u;
    static constexpr ::std::uintptr_t kRva_OIBKPJEGPOK = 0xCE3BFF0u;
    static constexpr int kSlot_OIBKPJEGPOK = 5;
    static constexpr ::std::uintptr_t kRva_FDHFIHDPHGD = 0xCE3C290u;
    static constexpr int kSlot_FDHFIHDPHGD = 6;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0xCE3B4C0u;
    static constexpr ::std::uintptr_t kRva_IDPFIMKAMDN = 0xCE3C2D0u;
    static constexpr int kSlot_IDPFIMKAMDN = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNFHFJMLEMO__FGKBNFFFLAE_TypeDefinitionIndex = 51199u;
#pragma pack(push, 1)
class BNFHFJMLEMO__FGKBNFFFLAE : public ::Il2CppObject {
public:
    ::UnityEngine::Object* LKIMACFHCAE; // 0x10
    ::BNFHFJMLEMO* ECPJEBHMMHC; // 0x18
    ::System::String* IGDPHOBJENH; // 0x20
    ::Il2CppList<::Il2CppObject*>* EBPEECFACIG; // 0x28
    ::System::Boolean JJGABAMOFCI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNFHFJMLEMO*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE3BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNFHFJMLEMO* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_FGKBNFFFLAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNFHFJMLEMO*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_FGKBNFFFLAE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PLPCJPMFELI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLPCJPMFELI { static constexpr ::std::uintptr_t rva = 0xCE3BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLPCJPMFELI"; using Fn = Fn_PLPCJPMFELI; };
    ::System::Int32 PLPCJPMFELI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_FGKBNFFFLAE_PLPCJPMFELI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_FGKBNFFFLAE_PLPCJPMFELI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCIMEFBNPIF = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_FCIMEFBNPIF { static constexpr ::std::uintptr_t rva = 0xCE3BEB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FCIMEFBNPIF"; using Fn = Fn_FCIMEFBNPIF; };
    ::System::Void FCIMEFBNPIF(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_FGKBNFFFLAE_FCIMEFBNPIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_FGKBNFFFLAE_FCIMEFBNPIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FCIMEFBNPIF(::UnityEngine::Object* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JIJEOJIJEBA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JIJEOJIJEBA { static constexpr ::std::uintptr_t rva = 0xCE3BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIJEOJIJEBA"; using Fn = Fn_JIJEOJIJEBA; };
    ::System::Void JIJEOJIJEBA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_FGKBNFFFLAE_JIJEOJIJEBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_FGKBNFFFLAE_JIJEOJIJEBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBJEKNJOOHC = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HBJEKNJOOHC { static constexpr ::std::uintptr_t rva = 0xCE3B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBJEKNJOOHC"; using Fn = Fn_HBJEKNJOOHC; };
    ::System::Int32 HBJEKNJOOHC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_FGKBNFFFLAE_HBJEKNJOOHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_FGKBNFFFLAE_HBJEKNJOOHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCOLLBEIGPL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DCOLLBEIGPL { static constexpr ::std::uintptr_t rva = 0xCE3BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCOLLBEIGPL"; using Fn = Fn_DCOLLBEIGPL; };
    ::System::Boolean DCOLLBEIGPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_FGKBNFFFLAE_DCOLLBEIGPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_FGKBNFFFLAE_DCOLLBEIGPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIBKPJEGPOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBKPJEGPOK { static constexpr ::std::uintptr_t rva = 0xCE3BFF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OIBKPJEGPOK"; using Fn = Fn_OIBKPJEGPOK; };
    ::System::Void OIBKPJEGPOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_FGKBNFFFLAE_OIBKPJEGPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_FGKBNFFFLAE_OIBKPJEGPOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBKPJEGPOK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FDHFIHDPHGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FDHFIHDPHGD { static constexpr ::std::uintptr_t rva = 0xCE3C290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FDHFIHDPHGD"; using Fn = Fn_FDHFIHDPHGD; };
    ::System::Boolean FDHFIHDPHGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_FGKBNFFFLAE_FDHFIHDPHGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_FGKBNFFFLAE_FDHFIHDPHGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FDHFIHDPHGD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0xCE3B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_FGKBNFFFLAE_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_FGKBNFFFLAE_KAOLPGACCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDPFIMKAMDN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IDPFIMKAMDN { static constexpr ::std::uintptr_t rva = 0xCE3C2D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IDPFIMKAMDN"; using Fn = Fn_IDPFIMKAMDN; };
    ::System::Single IDPFIMKAMDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_FGKBNFFFLAE_IDPFIMKAMDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_FGKBNFFFLAE_IDPFIMKAMDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_IDPFIMKAMDN() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNFHFJMLEMO__FGKBNFFFLAE) == 0x38, "BNFHFJMLEMO__FGKBNFFFLAE size mismatch");
static_assert(offsetof(BNFHFJMLEMO__FGKBNFFFLAE, LKIMACFHCAE) == 0x10, "BNFHFJMLEMO__FGKBNFFFLAE.LKIMACFHCAE offset mismatch");
static_assert(offsetof(BNFHFJMLEMO__FGKBNFFFLAE, ECPJEBHMMHC) == 0x18, "BNFHFJMLEMO__FGKBNFFFLAE.ECPJEBHMMHC offset mismatch");
static_assert(offsetof(BNFHFJMLEMO__FGKBNFFFLAE, IGDPHOBJENH) == 0x20, "BNFHFJMLEMO__FGKBNFFFLAE.IGDPHOBJENH offset mismatch");
static_assert(offsetof(BNFHFJMLEMO__FGKBNFFFLAE, EBPEECFACIG) == 0x28, "BNFHFJMLEMO__FGKBNFFFLAE.EBPEECFACIG offset mismatch");
static_assert(offsetof(BNFHFJMLEMO__FGKBNFFFLAE, JJGABAMOFCI) == 0x30, "BNFHFJMLEMO__FGKBNFFFLAE.JJGABAMOFCI offset mismatch");
UNITYSDK_DIAG_POP
