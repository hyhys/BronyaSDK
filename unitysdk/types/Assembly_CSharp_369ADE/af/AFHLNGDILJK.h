#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFHLNGDILJK_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA6D00)
#define AFHLNGDILJK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDAA6BC0)
#define AFHLNGDILJK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDAA6DB0)
#define AFHLNGDILJK_HGHCGLKKHCO_OFFSET UNITYSDK_OFFSET(0xDAA6EA0)
#define AFHLNGDILJK_PBBEINJGAOE_OFFSET UNITYSDK_OFFSET(0xDAA6D10)
#define AFHLNGDILJK_HNHKBFLDBJI_OFFSET UNITYSDK_OFFSET(0xDAA6E00)
#define AFHLNGDILJK_JBLANFNMHDC_OFFSET UNITYSDK_OFFSET(0xDAA6EE0)

namespace offsets {
struct AFHLNGDILJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75407u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CALNLFBNMPM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA6D00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDAA6BC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDAA6DB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_HGHCGLKKHCO = 0xDAA6EA0u;
    static constexpr int kSlot_HGHCGLKKHCO = 4;
    static constexpr ::std::uintptr_t kRva_PBBEINJGAOE = 0xDAA6D10u;
    static constexpr ::std::uintptr_t kRva_HNHKBFLDBJI = 0xDAA6E00u;
    static constexpr ::std::uintptr_t kRva_JBLANFNMHDC = 0xDAA6EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFHLNGDILJK_TypeDefinitionIndex = 75407u;
#pragma pack(push, 1)
class AFHLNGDILJK : public ::Il2CppObject {
public:
    ::System::Int32 CALNLFBNMPM; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHLNGDILJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHLNGDILJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AFHLNGDILJK* (*)(::LCJPDOOLBEC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDAA6BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::AFHLNGDILJK* BPLPBPMEODA(::LCJPDOOLBEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHLNGDILJK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFHLNGDILJK* (*)(::LCJPDOOLBEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHLNGDILJK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDAA6DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHLNGDILJK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHLNGDILJK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HGHCGLKKHCO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HGHCGLKKHCO { static constexpr ::std::uintptr_t rva = 0xDAA6EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HGHCGLKKHCO"; using Fn = Fn_HGHCGLKKHCO; };
    ::System::Int32 HGHCGLKKHCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHLNGDILJK_HGHCGLKKHCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHLNGDILJK_HGHCGLKKHCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HGHCGLKKHCO() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PBBEINJGAOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBBEINJGAOE { static constexpr ::std::uintptr_t rva = 0xDAA6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBEINJGAOE"; using Fn = Fn_PBBEINJGAOE; };
    ::System::Void PBBEINJGAOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHLNGDILJK_PBBEINJGAOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHLNGDILJK_PBBEINJGAOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNHKBFLDBJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNHKBFLDBJI { static constexpr ::std::uintptr_t rva = 0xDAA6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHKBFLDBJI"; using Fn = Fn_HNHKBFLDBJI; };
    ::System::Void HNHKBFLDBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHLNGDILJK_HNHKBFLDBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHLNGDILJK_HNHKBFLDBJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBLANFNMHDC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JBLANFNMHDC { static constexpr ::std::uintptr_t rva = 0xDAA6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBLANFNMHDC"; using Fn = Fn_JBLANFNMHDC; };
    ::System::Void JBLANFNMHDC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHLNGDILJK_JBLANFNMHDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHLNGDILJK_JBLANFNMHDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFHLNGDILJK) == 0x18, "AFHLNGDILJK size mismatch");
static_assert(offsetof(AFHLNGDILJK, CALNLFBNMPM) == 0x10, "AFHLNGDILJK.CALNLFBNMPM offset mismatch");
UNITYSDK_DIAG_POP
