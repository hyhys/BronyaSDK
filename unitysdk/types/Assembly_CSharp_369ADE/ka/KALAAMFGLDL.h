#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KALAAMFGLDL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FD990)
#define KALAAMFGLDL_OMDBEJMGPCO_OFFSET UNITYSDK_OFFSET(0xC1FD740)
#define KALAAMFGLDL_IJDOALAEJBB_OFFSET UNITYSDK_OFFSET(0xC1FD7E0)
#define KALAAMFGLDL_LEHIOIDJPCI_OFFSET UNITYSDK_OFFSET(0xC1FD880)
#define KALAAMFGLDL_GJDKBNKEDLG_OFFSET UNITYSDK_OFFSET(0xC1FD920)

namespace offsets {
struct KALAAMFGLDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84863u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1FD990u;
    static constexpr ::std::uintptr_t kRva_OMDBEJMGPCO = 0xC1FD740u;
    static constexpr int kSlot_OMDBEJMGPCO = 4;
    static constexpr ::std::uintptr_t kRva_IJDOALAEJBB = 0xC1FD7E0u;
    static constexpr int kSlot_IJDOALAEJBB = 5;
    static constexpr ::std::uintptr_t kRva_LEHIOIDJPCI = 0xC1FD880u;
    static constexpr int kSlot_LEHIOIDJPCI = 6;
    static constexpr ::std::uintptr_t kRva_GJDKBNKEDLG = 0xC1FD920u;
    static constexpr int kSlot_GJDKBNKEDLG = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KALAAMFGLDL_TypeDefinitionIndex = 84863u;
#pragma pack(push, 1)
class KALAAMFGLDL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1FD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALAAMFGLDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALAAMFGLDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMDBEJMGPCO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OMDBEJMGPCO { static constexpr ::std::uintptr_t rva = 0xC1FD740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OMDBEJMGPCO"; using Fn = Fn_OMDBEJMGPCO; };
    ::Il2CppObject* OMDBEJMGPCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALAAMFGLDL_OMDBEJMGPCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALAAMFGLDL_OMDBEJMGPCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OMDBEJMGPCO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IJDOALAEJBB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJDOALAEJBB { static constexpr ::std::uintptr_t rva = 0xC1FD7E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IJDOALAEJBB"; using Fn = Fn_IJDOALAEJBB; };
    ::Il2CppObject* IJDOALAEJBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALAAMFGLDL_IJDOALAEJBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALAAMFGLDL_IJDOALAEJBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJDOALAEJBB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LEHIOIDJPCI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LEHIOIDJPCI { static constexpr ::std::uintptr_t rva = 0xC1FD880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LEHIOIDJPCI"; using Fn = Fn_LEHIOIDJPCI; };
    ::Il2CppObject* LEHIOIDJPCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALAAMFGLDL_LEHIOIDJPCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALAAMFGLDL_LEHIOIDJPCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LEHIOIDJPCI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GJDKBNKEDLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJDKBNKEDLG { static constexpr ::std::uintptr_t rva = 0xC1FD920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GJDKBNKEDLG"; using Fn = Fn_GJDKBNKEDLG; };
    ::System::Void GJDKBNKEDLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALAAMFGLDL_GJDKBNKEDLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALAAMFGLDL_GJDKBNKEDLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GJDKBNKEDLG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KALAAMFGLDL) == 0x10, "KALAAMFGLDL size mismatch");
UNITYSDK_DIAG_POP
