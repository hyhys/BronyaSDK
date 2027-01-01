#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLBMIKGMMAO_CTOR_OFFSET UNITYSDK_OFFSET(0x116668F0)
#define DLBMIKGMMAO_ONJKDFCMPPI_OFFSET UNITYSDK_OFFSET(0x11666C10)
#define DLBMIKGMMAO_MCKBHJNIBMJ_OFFSET UNITYSDK_OFFSET(0x11666C50)
#define DLBMIKGMMAO_CEJBEODMBBM_OFFSET UNITYSDK_OFFSET(0x11666D40)
#define DLBMIKGMMAO_MNEEAMNELKC_OFFSET UNITYSDK_OFFSET(0x11666D50)
#define DLBMIKGMMAO_CLFPHDFCLJL_OFFSET UNITYSDK_OFFSET(0x11666950)

namespace offsets {
struct DLBMIKGMMAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62628u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFGEADHPLHO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x116668F0u;
    static constexpr ::std::uintptr_t kRva_ONJKDFCMPPI = 0x11666C10u;
    static constexpr int kSlot_ONJKDFCMPPI = 4;
    static constexpr ::std::uintptr_t kRva_MCKBHJNIBMJ = 0x11666C50u;
    static constexpr int kSlot_MCKBHJNIBMJ = 5;
    static constexpr ::std::uintptr_t kRva_CEJBEODMBBM = 0x11666D40u;
    static constexpr int kSlot_CEJBEODMBBM = 6;
    static constexpr ::std::uintptr_t kRva_MNEEAMNELKC = 0x11666D50u;
    static constexpr int kSlot_MNEEAMNELKC = 7;
    static constexpr ::std::uintptr_t kRva_CLFPHDFCLJL = 0x11666950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLBMIKGMMAO_TypeDefinitionIndex = 62628u;
#pragma pack(push, 1)
class DLBMIKGMMAO : public ::Il2CppObject {
public:
    ::Il2CppList<::EJKBKIIFLKE>* MFGEADHPLHO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x116668F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBMIKGMMAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBMIKGMMAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONJKDFCMPPI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ONJKDFCMPPI { static constexpr ::std::uintptr_t rva = 0x11666C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ONJKDFCMPPI"; using Fn = Fn_ONJKDFCMPPI; };
    ::Il2CppObject* ONJKDFCMPPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBMIKGMMAO_ONJKDFCMPPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBMIKGMMAO_ONJKDFCMPPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ONJKDFCMPPI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MCKBHJNIBMJ = ::ENDEBAMMJHJ* (*)(void*, const ::MethodInfo*);
    struct Hook_MCKBHJNIBMJ { static constexpr ::std::uintptr_t rva = 0x11666C50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MCKBHJNIBMJ"; using Fn = Fn_MCKBHJNIBMJ; };
    ::ENDEBAMMJHJ* MCKBHJNIBMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBMIKGMMAO_MCKBHJNIBMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENDEBAMMJHJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBMIKGMMAO_MCKBHJNIBMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ENDEBAMMJHJ* CallVirtual_MCKBHJNIBMJ() {
        return ::unitysdk::invoke_virtual<::ENDEBAMMJHJ*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CEJBEODMBBM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CEJBEODMBBM { static constexpr ::std::uintptr_t rva = 0x11666D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CEJBEODMBBM"; using Fn = Fn_CEJBEODMBBM; };
    ::System::Boolean CEJBEODMBBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBMIKGMMAO_CEJBEODMBBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBMIKGMMAO_CEJBEODMBBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CEJBEODMBBM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MNEEAMNELKC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MNEEAMNELKC { static constexpr ::std::uintptr_t rva = 0x11666D50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MNEEAMNELKC"; using Fn = Fn_MNEEAMNELKC; };
    ::System::Int32 MNEEAMNELKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBMIKGMMAO_MNEEAMNELKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBMIKGMMAO_MNEEAMNELKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_MNEEAMNELKC() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CLFPHDFCLJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLFPHDFCLJL { static constexpr ::std::uintptr_t rva = 0x11666950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLFPHDFCLJL"; using Fn = Fn_CLFPHDFCLJL; };
    ::System::Void CLFPHDFCLJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBMIKGMMAO_CLFPHDFCLJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBMIKGMMAO_CLFPHDFCLJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLBMIKGMMAO) == 0x18, "DLBMIKGMMAO size mismatch");
static_assert(offsetof(DLBMIKGMMAO, MFGEADHPLHO) == 0x10, "DLBMIKGMMAO.MFGEADHPLHO offset mismatch");
UNITYSDK_DIAG_POP
