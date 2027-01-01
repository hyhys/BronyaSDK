#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

#define LDICEBCKAPP_CTOR_OFFSET UNITYSDK_OFFSET(0xC605130)
#define LDICEBCKAPP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC604AE0)
#define LDICEBCKAPP_CLEAR_OFFSET UNITYSDK_OFFSET(0xC604C10)
#define LDICEBCKAPP_BJLDMFEPHJG_OFFSET UNITYSDK_OFFSET(0xC604D90)
#define LDICEBCKAPP_IMHGGMPFCAP_OFFSET UNITYSDK_OFFSET(0xC604DF0)
#define LDICEBCKAPP_EDONENHMMCJ_OFFSET UNITYSDK_OFFSET(0xC604FA0)
#define LDICEBCKAPP_PNFPLDEENKP_OFFSET UNITYSDK_OFFSET(0xC604C90)
#define LDICEBCKAPP_CNLPPGFKLKI_OFFSET UNITYSDK_OFFSET(0xC6050D0)
#define LDICEBCKAPP_KNLFFAKIPAH_OFFSET UNITYSDK_OFFSET(0xC605120)

namespace offsets {
struct LDICEBCKAPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56017u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJKNMFIDFLF = 0x10u;
    static constexpr ::std::size_t kField_HEJKAEOIBGB = 0x18u;
    static constexpr ::std::size_t kField_MPBLOCHCGHF = 0x20u;
    static constexpr ::std::size_t kField_AGLOMMKDCDN = 0x28u;
    static constexpr ::std::size_t kField_MJKMKDGAINA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC605130u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC604AE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC604C10u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_BJLDMFEPHJG = 0xC604D90u;
    static constexpr int kSlot_BJLDMFEPHJG = 6;
    static constexpr ::std::uintptr_t kRva_IMHGGMPFCAP = 0xC604DF0u;
    static constexpr ::std::uintptr_t kRva_EDONENHMMCJ = 0xC604FA0u;
    static constexpr ::std::uintptr_t kRva_PNFPLDEENKP = 0xC604C90u;
    static constexpr ::std::uintptr_t kRva_CNLPPGFKLKI = 0xC6050D0u;
    static constexpr int kSlot_CNLPPGFKLKI = 5;
    static constexpr ::std::uintptr_t kRva_KNLFFAKIPAH = 0xC605120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDICEBCKAPP_TypeDefinitionIndex = 56017u;
#pragma pack(push, 1)
class LDICEBCKAPP : public ::Il2CppObject {
public:
    ::ACBDGIHICCD* PJKNMFIDFLF; // 0x10
    ::IPHPIAKCCDD* HEJKAEOIBGB; // 0x18
    ::FGMHNMKDFMA* MPBLOCHCGHF; // 0x20
    ::Il2CppList<::BMICACAAOGP*>* AGLOMMKDCDN; // 0x28
    ::LNHNKDOIOAG* MJKMKDGAINA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC605130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDICEBCKAPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDICEBCKAPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::IPHPIAKCCDD*, ::FGMHNMKDFMA*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC604AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::IPHPIAKCCDD* a1, ::FGMHNMKDFMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDICEBCKAPP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPHPIAKCCDD*, ::FGMHNMKDFMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDICEBCKAPP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC604C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDICEBCKAPP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDICEBCKAPP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BJLDMFEPHJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJLDMFEPHJG { static constexpr ::std::uintptr_t rva = 0xC604D90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BJLDMFEPHJG"; using Fn = Fn_BJLDMFEPHJG; };
    ::System::Void BJLDMFEPHJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDICEBCKAPP_BJLDMFEPHJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDICEBCKAPP_BJLDMFEPHJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BJLDMFEPHJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IMHGGMPFCAP = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_IMHGGMPFCAP { static constexpr ::std::uintptr_t rva = 0xC604DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMHGGMPFCAP"; using Fn = Fn_IMHGGMPFCAP; };
    ::System::Int32 IMHGGMPFCAP(::RPG::GameCore::GameEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDICEBCKAPP_IMHGGMPFCAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDICEBCKAPP_IMHGGMPFCAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDONENHMMCJ = ::System::Boolean (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_EDONENHMMCJ { static constexpr ::std::uintptr_t rva = 0xC604FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDONENHMMCJ"; using Fn = Fn_EDONENHMMCJ; };
    ::System::Boolean EDONENHMMCJ(::RPG::GameCore::IVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDICEBCKAPP_EDONENHMMCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDICEBCKAPP_EDONENHMMCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNFPLDEENKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNFPLDEENKP { static constexpr ::std::uintptr_t rva = 0xC604C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNFPLDEENKP"; using Fn = Fn_PNFPLDEENKP; };
    ::System::Void PNFPLDEENKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDICEBCKAPP_PNFPLDEENKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDICEBCKAPP_PNFPLDEENKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNLPPGFKLKI = ::System::Boolean (*)(void*, ::OLAPJIKMNMH*, const ::MethodInfo*);
    struct Hook_CNLPPGFKLKI { static constexpr ::std::uintptr_t rva = 0xC6050D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CNLPPGFKLKI"; using Fn = Fn_CNLPPGFKLKI; };
    ::System::Boolean CNLPPGFKLKI(::OLAPJIKMNMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDICEBCKAPP_CNLPPGFKLKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OLAPJIKMNMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDICEBCKAPP_CNLPPGFKLKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CNLPPGFKLKI(::OLAPJIKMNMH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KNLFFAKIPAH = ::FGMHNMKDFMA* (*)(void*, const ::MethodInfo*);
    struct Hook_KNLFFAKIPAH { static constexpr ::std::uintptr_t rva = 0xC605120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNLFFAKIPAH"; using Fn = Fn_KNLFFAKIPAH; };
    ::FGMHNMKDFMA* KNLFFAKIPAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDICEBCKAPP_KNLFFAKIPAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGMHNMKDFMA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDICEBCKAPP_KNLFFAKIPAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDICEBCKAPP) == 0x38, "LDICEBCKAPP size mismatch");
static_assert(offsetof(LDICEBCKAPP, PJKNMFIDFLF) == 0x10, "LDICEBCKAPP.PJKNMFIDFLF offset mismatch");
static_assert(offsetof(LDICEBCKAPP, HEJKAEOIBGB) == 0x18, "LDICEBCKAPP.HEJKAEOIBGB offset mismatch");
static_assert(offsetof(LDICEBCKAPP, MPBLOCHCGHF) == 0x20, "LDICEBCKAPP.MPBLOCHCGHF offset mismatch");
static_assert(offsetof(LDICEBCKAPP, AGLOMMKDCDN) == 0x28, "LDICEBCKAPP.AGLOMMKDCDN offset mismatch");
static_assert(offsetof(LDICEBCKAPP, MJKMKDGAINA) == 0x30, "LDICEBCKAPP.MJKMKDGAINA offset mismatch");
UNITYSDK_DIAG_POP
