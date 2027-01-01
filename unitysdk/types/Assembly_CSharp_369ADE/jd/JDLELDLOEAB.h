#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDLELDLOEAB_CTOR_OFFSET UNITYSDK_OFFSET(0xBFFD4A0)
#define JDLELDLOEAB_AJDOGHFLPLK_OFFSET UNITYSDK_OFFSET(0xBFFD410)
#define JDLELDLOEAB_OHGMOCABAID_OFFSET UNITYSDK_OFFSET(0xBFFD4B0)
#define JDLELDLOEAB_PKEDBHLJBMJ_OFFSET UNITYSDK_OFFSET(0xBFFD510)
#define JDLELDLOEAB_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xBFFD560)
#define JDLELDLOEAB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBFFD5A0)
#define JDLELDLOEAB_IJHFDHHGAHI_OFFSET UNITYSDK_OFFSET(0xBFFD5E0)
#define JDLELDLOEAB_GGBGENILMNA_OFFSET UNITYSDK_OFFSET(0xBFFD620)
#define JDLELDLOEAB_PABKEMGJJAO_OFFSET UNITYSDK_OFFSET(0xBFFD660)

namespace offsets {
struct JDLELDLOEAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51341u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MKNGMMPGMCL = 0x78910u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFFD4A0u;
    static constexpr ::std::uintptr_t kRva_AJDOGHFLPLK = 0xBFFD410u;
    static constexpr ::std::uintptr_t kRva_OHGMOCABAID = 0xBFFD4B0u;
    static constexpr int kSlot_OHGMOCABAID = 5;
    static constexpr ::std::uintptr_t kRva_PKEDBHLJBMJ = 0xBFFD510u;
    static constexpr int kSlot_PKEDBHLJBMJ = 6;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xBFFD560u;
    static constexpr int kSlot_FFHNOMIDEDE = 7;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBFFD5A0u;
    static constexpr int kSlot_KHGIKBFDLFB = 4;
    static constexpr ::std::uintptr_t kRva_IJHFDHHGAHI = 0xBFFD5E0u;
    static constexpr int kSlot_IJHFDHHGAHI = 8;
    static constexpr ::std::uintptr_t kRva_GGBGENILMNA = 0xBFFD620u;
    static constexpr int kSlot_GGBGENILMNA = 10;
    static constexpr ::std::uintptr_t kRva_PABKEMGJJAO = 0xBFFD660u;
    static constexpr int kSlot_PABKEMGJJAO = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDLELDLOEAB_TypeDefinitionIndex = 51341u;
#pragma pack(push, 1)
class JDLELDLOEAB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JDLELDLOEAB** StaticGet_MKNGMMPGMCL() noexcept {
        return reinterpret_cast<::JDLELDLOEAB**>(::Il2CppClass::GetStaticFieldFromIndex(JDLELDLOEAB_TypeDefinitionIndex, 0x78910u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFFD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLELDLOEAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLELDLOEAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJDOGHFLPLK = ::JDLELDLOEAB* (*)(const ::MethodInfo*);
    struct Hook_AJDOGHFLPLK { static constexpr ::std::uintptr_t rva = 0xBFFD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJDOGHFLPLK"; using Fn = Fn_AJDOGHFLPLK; };
    static ::JDLELDLOEAB* AJDOGHFLPLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLELDLOEAB_AJDOGHFLPLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDLELDLOEAB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLELDLOEAB_AJDOGHFLPLK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OHGMOCABAID = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OHGMOCABAID { static constexpr ::std::uintptr_t rva = 0xBFFD4B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OHGMOCABAID"; using Fn = Fn_OHGMOCABAID; };
    ::System::Single OHGMOCABAID(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLELDLOEAB_OHGMOCABAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLELDLOEAB_OHGMOCABAID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_OHGMOCABAID(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PKEDBHLJBMJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PKEDBHLJBMJ { static constexpr ::std::uintptr_t rva = 0xBFFD510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PKEDBHLJBMJ"; using Fn = Fn_PKEDBHLJBMJ; };
    ::System::Single PKEDBHLJBMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLELDLOEAB_PKEDBHLJBMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLELDLOEAB_PKEDBHLJBMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_PKEDBHLJBMJ() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xBFFD560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLELDLOEAB_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLELDLOEAB_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBFFD5A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLELDLOEAB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLELDLOEAB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IJHFDHHGAHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IJHFDHHGAHI { static constexpr ::std::uintptr_t rva = 0xBFFD5E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IJHFDHHGAHI"; using Fn = Fn_IJHFDHHGAHI; };
    ::System::Boolean IJHFDHHGAHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLELDLOEAB_IJHFDHHGAHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLELDLOEAB_IJHFDHHGAHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IJHFDHHGAHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GGBGENILMNA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GGBGENILMNA { static constexpr ::std::uintptr_t rva = 0xBFFD620u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GGBGENILMNA"; using Fn = Fn_GGBGENILMNA; };
    ::System::Single GGBGENILMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLELDLOEAB_GGBGENILMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLELDLOEAB_GGBGENILMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GGBGENILMNA() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PABKEMGJJAO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PABKEMGJJAO { static constexpr ::std::uintptr_t rva = 0xBFFD660u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PABKEMGJJAO"; using Fn = Fn_PABKEMGJJAO; };
    ::System::Void PABKEMGJJAO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLELDLOEAB_PABKEMGJJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLELDLOEAB_PABKEMGJJAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PABKEMGJJAO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDLELDLOEAB) == 0x10, "JDLELDLOEAB size mismatch");
UNITYSDK_DIAG_POP
