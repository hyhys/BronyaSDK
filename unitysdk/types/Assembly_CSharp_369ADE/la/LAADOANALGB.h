#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAADOANALGB_CTOR_OFFSET UNITYSDK_OFFSET(0xC59B790)
#define LAADOANALGB_ONJKDFCMPPI_OFFSET UNITYSDK_OFFSET(0xC59BB10)
#define LAADOANALGB_MCKBHJNIBMJ_OFFSET UNITYSDK_OFFSET(0xC59BB50)
#define LAADOANALGB_CEJBEODMBBM_OFFSET UNITYSDK_OFFSET(0xC59BC40)
#define LAADOANALGB_MNEEAMNELKC_OFFSET UNITYSDK_OFFSET(0xC59BC50)
#define LAADOANALGB_CLFPHDFCLJL_OFFSET UNITYSDK_OFFSET(0xC59B7F0)

namespace offsets {
struct LAADOANALGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62627u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFGEADHPLHO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC59B790u;
    static constexpr ::std::uintptr_t kRva_ONJKDFCMPPI = 0xC59BB10u;
    static constexpr int kSlot_ONJKDFCMPPI = 4;
    static constexpr ::std::uintptr_t kRva_MCKBHJNIBMJ = 0xC59BB50u;
    static constexpr int kSlot_MCKBHJNIBMJ = 5;
    static constexpr ::std::uintptr_t kRva_CEJBEODMBBM = 0xC59BC40u;
    static constexpr int kSlot_CEJBEODMBBM = 6;
    static constexpr ::std::uintptr_t kRva_MNEEAMNELKC = 0xC59BC50u;
    static constexpr int kSlot_MNEEAMNELKC = 7;
    static constexpr ::std::uintptr_t kRva_CLFPHDFCLJL = 0xC59B7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAADOANALGB_TypeDefinitionIndex = 62627u;
#pragma pack(push, 1)
class LAADOANALGB : public ::Il2CppObject {
public:
    ::Il2CppList<::EJKBKIIFLKE>* MFGEADHPLHO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC59B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAADOANALGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAADOANALGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONJKDFCMPPI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ONJKDFCMPPI { static constexpr ::std::uintptr_t rva = 0xC59BB10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ONJKDFCMPPI"; using Fn = Fn_ONJKDFCMPPI; };
    ::Il2CppObject* ONJKDFCMPPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAADOANALGB_ONJKDFCMPPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAADOANALGB_ONJKDFCMPPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ONJKDFCMPPI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MCKBHJNIBMJ = ::ENDEBAMMJHJ* (*)(void*, const ::MethodInfo*);
    struct Hook_MCKBHJNIBMJ { static constexpr ::std::uintptr_t rva = 0xC59BB50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MCKBHJNIBMJ"; using Fn = Fn_MCKBHJNIBMJ; };
    ::ENDEBAMMJHJ* MCKBHJNIBMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAADOANALGB_MCKBHJNIBMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENDEBAMMJHJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAADOANALGB_MCKBHJNIBMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ENDEBAMMJHJ* CallVirtual_MCKBHJNIBMJ() {
        return ::unitysdk::invoke_virtual<::ENDEBAMMJHJ*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CEJBEODMBBM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CEJBEODMBBM { static constexpr ::std::uintptr_t rva = 0xC59BC40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CEJBEODMBBM"; using Fn = Fn_CEJBEODMBBM; };
    ::System::Boolean CEJBEODMBBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAADOANALGB_CEJBEODMBBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAADOANALGB_CEJBEODMBBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CEJBEODMBBM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MNEEAMNELKC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MNEEAMNELKC { static constexpr ::std::uintptr_t rva = 0xC59BC50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MNEEAMNELKC"; using Fn = Fn_MNEEAMNELKC; };
    ::System::Int32 MNEEAMNELKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAADOANALGB_MNEEAMNELKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAADOANALGB_MNEEAMNELKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_MNEEAMNELKC() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CLFPHDFCLJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLFPHDFCLJL { static constexpr ::std::uintptr_t rva = 0xC59B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLFPHDFCLJL"; using Fn = Fn_CLFPHDFCLJL; };
    ::System::Void CLFPHDFCLJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAADOANALGB_CLFPHDFCLJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAADOANALGB_CLFPHDFCLJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAADOANALGB) == 0x18, "LAADOANALGB size mismatch");
static_assert(offsetof(LAADOANALGB, MFGEADHPLHO) == 0x10, "LAADOANALGB.MFGEADHPLHO offset mismatch");
UNITYSDK_DIAG_POP
