#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKFLCJDKMFI_CTOR_OFFSET UNITYSDK_OFFSET(0xD404F50)
#define PKFLCJDKMFI_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD404F60)
#define PKFLCJDKMFI_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD4053A0)
#define PKFLCJDKMFI_GAJPFIMBIHL_OFFSET UNITYSDK_OFFSET(0xD405C90)
#define PKFLCJDKMFI_GPLGLJEKLFA_OFFSET UNITYSDK_OFFSET(0xD405F70)
#define PKFLCJDKMFI_OOBLHLACAKI_OFFSET UNITYSDK_OFFSET(0xD406050)
#define PKFLCJDKMFI_NEFACCAADIP_OFFSET UNITYSDK_OFFSET(0xD405AA0)
#define PKFLCJDKMFI_LIOJPMLBODD_OFFSET UNITYSDK_OFFSET(0xD404FF0)
#define PKFLCJDKMFI_OMLAIALDLEO_OFFSET UNITYSDK_OFFSET(0xD4058F0)
#define PKFLCJDKMFI_FGNGLGLALGK_OFFSET UNITYSDK_OFFSET(0xD406130)
#define PKFLCJDKMFI_AONCBINCDON_OFFSET UNITYSDK_OFFSET(0xD4059E0)
#define PKFLCJDKMFI_BFKCFGPNDLP_OFFSET UNITYSDK_OFFSET(0xD405E40)
#define PKFLCJDKMFI_MKDPLHMKCJB_OFFSET UNITYSDK_OFFSET(0xD405DB0)

namespace offsets {
struct PKFLCJDKMFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80153u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPCONKNPIBM = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_NGLKHNFDPLE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD404F50u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xD404F60u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD4053A0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_GAJPFIMBIHL = 0xD405C90u;
    static constexpr ::std::uintptr_t kRva_GPLGLJEKLFA = 0xD405F70u;
    static constexpr ::std::uintptr_t kRva_OOBLHLACAKI = 0xD406050u;
    static constexpr ::std::uintptr_t kRva_NEFACCAADIP = 0xD405AA0u;
    static constexpr ::std::uintptr_t kRva_LIOJPMLBODD = 0xD404FF0u;
    static constexpr ::std::uintptr_t kRva_OMLAIALDLEO = 0xD4058F0u;
    static constexpr ::std::uintptr_t kRva_FGNGLGLALGK = 0xD406130u;
    static constexpr ::std::uintptr_t kRva_AONCBINCDON = 0xD4059E0u;
    static constexpr ::std::uintptr_t kRva_BFKCFGPNDLP = 0xD405E40u;
    static constexpr ::std::uintptr_t kRva_MKDPLHMKCJB = 0xD405DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKFLCJDKMFI_TypeDefinitionIndex = 80153u;
#pragma pack(push, 1)
class PKFLCJDKMFI : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* BPCONKNPIBM; // 0x10
    ::FDPALAEIHPB* FKINCGODJEP; // 0x18
    ::BOMFGKDLHIB* PDENFEFCAGN; // 0x20
    ::System::Single NGLKHNFDPLE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD404F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BOMFGKDLHIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFLCJDKMFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFLCJDKMFI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xD404F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFLCJDKMFI_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFLCJDKMFI_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD4053A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFLCJDKMFI_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFLCJDKMFI_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GAJPFIMBIHL = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GAJPFIMBIHL { static constexpr ::std::uintptr_t rva = 0xD405C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAJPFIMBIHL"; using Fn = Fn_GAJPFIMBIHL; };
    ::System::Void GAJPFIMBIHL(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFLCJDKMFI_GAJPFIMBIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFLCJDKMFI_GAJPFIMBIHL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPLGLJEKLFA = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GPLGLJEKLFA { static constexpr ::std::uintptr_t rva = 0xD405F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLGLJEKLFA"; using Fn = Fn_GPLGLJEKLFA; };
    ::System::Void GPLGLJEKLFA(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFLCJDKMFI_GPLGLJEKLFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFLCJDKMFI_GPLGLJEKLFA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OOBLHLACAKI = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OOBLHLACAKI { static constexpr ::std::uintptr_t rva = 0xD406050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOBLHLACAKI"; using Fn = Fn_OOBLHLACAKI; };
    ::System::Void OOBLHLACAKI(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFLCJDKMFI_OOBLHLACAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFLCJDKMFI_OOBLHLACAKI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NEFACCAADIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEFACCAADIP { static constexpr ::std::uintptr_t rva = 0xD405AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEFACCAADIP"; using Fn = Fn_NEFACCAADIP; };
    ::System::Void NEFACCAADIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFLCJDKMFI_NEFACCAADIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFLCJDKMFI_NEFACCAADIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIOJPMLBODD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIOJPMLBODD { static constexpr ::std::uintptr_t rva = 0xD404FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIOJPMLBODD"; using Fn = Fn_LIOJPMLBODD; };
    ::System::Void LIOJPMLBODD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFLCJDKMFI_LIOJPMLBODD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFLCJDKMFI_LIOJPMLBODD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMLAIALDLEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMLAIALDLEO { static constexpr ::std::uintptr_t rva = 0xD4058F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMLAIALDLEO"; using Fn = Fn_OMLAIALDLEO; };
    ::System::Void OMLAIALDLEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFLCJDKMFI_OMLAIALDLEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFLCJDKMFI_OMLAIALDLEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGNGLGLALGK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FGNGLGLALGK { static constexpr ::std::uintptr_t rva = 0xD406130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGNGLGLALGK"; using Fn = Fn_FGNGLGLALGK; };
    ::System::Single FGNGLGLALGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFLCJDKMFI_FGNGLGLALGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFLCJDKMFI_FGNGLGLALGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AONCBINCDON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AONCBINCDON { static constexpr ::std::uintptr_t rva = 0xD4059E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONCBINCDON"; using Fn = Fn_AONCBINCDON; };
    ::System::Void AONCBINCDON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFLCJDKMFI_AONCBINCDON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFLCJDKMFI_AONCBINCDON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFKCFGPNDLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFKCFGPNDLP { static constexpr ::std::uintptr_t rva = 0xD405E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFKCFGPNDLP"; using Fn = Fn_BFKCFGPNDLP; };
    ::System::Void BFKCFGPNDLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFLCJDKMFI_BFKCFGPNDLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFLCJDKMFI_BFKCFGPNDLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKDPLHMKCJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKDPLHMKCJB { static constexpr ::std::uintptr_t rva = 0xD405DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKDPLHMKCJB"; using Fn = Fn_MKDPLHMKCJB; };
    ::System::Void MKDPLHMKCJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFLCJDKMFI_MKDPLHMKCJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFLCJDKMFI_MKDPLHMKCJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKFLCJDKMFI) == 0x30, "PKFLCJDKMFI size mismatch");
static_assert(offsetof(PKFLCJDKMFI, BPCONKNPIBM) == 0x10, "PKFLCJDKMFI.BPCONKNPIBM offset mismatch");
static_assert(offsetof(PKFLCJDKMFI, FKINCGODJEP) == 0x18, "PKFLCJDKMFI.FKINCGODJEP offset mismatch");
static_assert(offsetof(PKFLCJDKMFI, PDENFEFCAGN) == 0x20, "PKFLCJDKMFI.PDENFEFCAGN offset mismatch");
static_assert(offsetof(PKFLCJDKMFI, NGLKHNFDPLE) == 0x28, "PKFLCJDKMFI.NGLKHNFDPLE offset mismatch");
UNITYSDK_DIAG_POP
