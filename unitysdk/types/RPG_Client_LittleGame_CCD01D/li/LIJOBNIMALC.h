#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIJOBNIMALC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90B740)
#define LIJOBNIMALC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E90B750)
#define LIJOBNIMALC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1E90B840)
#define LIJOBNIMALC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1E90B930)
#define LIJOBNIMALC_DOIGMAGLGCC_OFFSET UNITYSDK_OFFSET(0x1E90BB80)
#define LIJOBNIMALC_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0x1E90BB90)

namespace offsets {
struct LIJOBNIMALC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43819u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBCHNKJCPCI = 0x10u;
    static constexpr ::std::size_t kField_PIPLLENMLIM = 0x18u;
    static constexpr ::std::size_t kField_NHHALCBIMOF = 0x19u;
    static constexpr ::std::size_t kField_FFNBLDFFMCN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90B740u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E90B750u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1E90B840u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1E90B930u;
    static constexpr ::std::uintptr_t kRva_DOIGMAGLGCC = 0x1E90BB80u;
    static constexpr ::std::uintptr_t kRva_GCCAABJLGIG = 0x1E90BB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIJOBNIMALC_TypeDefinitionIndex = 43819u;
#pragma pack(push, 1)
class LIJOBNIMALC : public ::Il2CppObject {
public:
    ::Il2CppArray<::CKFDNGOHNPC*>* OBCHNKJCPCI; // 0x10
    ::System::Boolean PIPLLENMLIM; // 0x18
    ::System::Boolean NHHALCBIMOF; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Int32 FFNBLDFFMCN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::CKFDNGOHNPC*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::CKFDNGOHNPC*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJOBNIMALC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::CKFDNGOHNPC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJOBNIMALC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E90B750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJOBNIMALC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJOBNIMALC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1E90B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJOBNIMALC_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJOBNIMALC_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1E90B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJOBNIMALC_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJOBNIMALC_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOIGMAGLGCC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DOIGMAGLGCC { static constexpr ::std::uintptr_t rva = 0x1E90BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOIGMAGLGCC"; using Fn = Fn_DOIGMAGLGCC; };
    ::System::Boolean DOIGMAGLGCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJOBNIMALC_DOIGMAGLGCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJOBNIMALC_DOIGMAGLGCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCCAABJLGIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCCAABJLGIG { static constexpr ::std::uintptr_t rva = 0x1E90BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCAABJLGIG"; using Fn = Fn_GCCAABJLGIG; };
    ::System::Boolean GCCAABJLGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJOBNIMALC_GCCAABJLGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJOBNIMALC_GCCAABJLGIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIJOBNIMALC) == 0x20, "LIJOBNIMALC size mismatch");
static_assert(offsetof(LIJOBNIMALC, OBCHNKJCPCI) == 0x10, "LIJOBNIMALC.OBCHNKJCPCI offset mismatch");
static_assert(offsetof(LIJOBNIMALC, PIPLLENMLIM) == 0x18, "LIJOBNIMALC.PIPLLENMLIM offset mismatch");
static_assert(offsetof(LIJOBNIMALC, NHHALCBIMOF) == 0x19, "LIJOBNIMALC.NHHALCBIMOF offset mismatch");
static_assert(offsetof(LIJOBNIMALC, FFNBLDFFMCN) == 0x1C, "LIJOBNIMALC.FFNBLDFFMCN offset mismatch");
UNITYSDK_DIAG_POP
