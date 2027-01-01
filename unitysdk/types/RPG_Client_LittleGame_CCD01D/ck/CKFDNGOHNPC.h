#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKFDNGOHNPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA41C00)
#define CKFDNGOHNPC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EA41A60)
#define CKFDNGOHNPC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1EA41AA0)
#define CKFDNGOHNPC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1EA41AE0)
#define CKFDNGOHNPC_DOIGMAGLGCC_OFFSET UNITYSDK_OFFSET(0x1EA41B40)
#define CKFDNGOHNPC_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0x1EA41B50)
#define CKFDNGOHNPC_PIIBNJGPLLO_OFFSET UNITYSDK_OFFSET(0x1EA41B60)
#define CKFDNGOHNPC_FNLDKPJHDOO_OFFSET UNITYSDK_OFFSET(0x1EA41BB0)

namespace offsets {
struct CKFDNGOHNPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43818u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIPLLENMLIM = 0x10u;
    static constexpr ::std::size_t kField_NHHALCBIMOF = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA41C00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EA41A60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1EA41AA0u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1EA41AE0u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
    static constexpr ::std::uintptr_t kRva_DOIGMAGLGCC = 0x1EA41B40u;
    static constexpr ::std::uintptr_t kRva_GCCAABJLGIG = 0x1EA41B50u;
    static constexpr ::std::uintptr_t kRva_PIIBNJGPLLO = 0x1EA41B60u;
    static constexpr ::std::uintptr_t kRva_FNLDKPJHDOO = 0x1EA41BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKFDNGOHNPC_TypeDefinitionIndex = 43818u;
#pragma pack(push, 1)
class CKFDNGOHNPC : public ::Il2CppObject {
public:
    ::System::Boolean PIPLLENMLIM; // 0x10
    ::System::Boolean NHHALCBIMOF; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA41C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFDNGOHNPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFDNGOHNPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EA41A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFDNGOHNPC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFDNGOHNPC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1EA41AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFDNGOHNPC_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFDNGOHNPC_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1EA41AE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFDNGOHNPC_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFDNGOHNPC_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_DOIGMAGLGCC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DOIGMAGLGCC { static constexpr ::std::uintptr_t rva = 0x1EA41B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOIGMAGLGCC"; using Fn = Fn_DOIGMAGLGCC; };
    ::System::Boolean DOIGMAGLGCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFDNGOHNPC_DOIGMAGLGCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFDNGOHNPC_DOIGMAGLGCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCCAABJLGIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCCAABJLGIG { static constexpr ::std::uintptr_t rva = 0x1EA41B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCAABJLGIG"; using Fn = Fn_GCCAABJLGIG; };
    ::System::Boolean GCCAABJLGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFDNGOHNPC_GCCAABJLGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFDNGOHNPC_GCCAABJLGIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIIBNJGPLLO = ::FDPALAEIHPB* (*)(void*, const ::MethodInfo*);
    struct Hook_PIIBNJGPLLO { static constexpr ::std::uintptr_t rva = 0x1EA41B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIIBNJGPLLO"; using Fn = Fn_PIIBNJGPLLO; };
    ::FDPALAEIHPB* PIIBNJGPLLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFDNGOHNPC_PIIBNJGPLLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDPALAEIHPB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFDNGOHNPC_PIIBNJGPLLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNLDKPJHDOO = ::HJNDPHEDAGM* (*)(void*, const ::MethodInfo*);
    struct Hook_FNLDKPJHDOO { static constexpr ::std::uintptr_t rva = 0x1EA41BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNLDKPJHDOO"; using Fn = Fn_FNLDKPJHDOO; };
    ::HJNDPHEDAGM* FNLDKPJHDOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFDNGOHNPC_FNLDKPJHDOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJNDPHEDAGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFDNGOHNPC_FNLDKPJHDOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKFDNGOHNPC) == 0x18, "CKFDNGOHNPC size mismatch");
static_assert(offsetof(CKFDNGOHNPC, PIPLLENMLIM) == 0x10, "CKFDNGOHNPC.PIPLLENMLIM offset mismatch");
static_assert(offsetof(CKFDNGOHNPC, NHHALCBIMOF) == 0x11, "CKFDNGOHNPC.NHHALCBIMOF offset mismatch");
UNITYSDK_DIAG_POP
