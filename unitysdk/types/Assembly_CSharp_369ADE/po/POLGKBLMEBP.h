#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dk/DKOAMFCJHNH.h"

#define POLGKBLMEBP_CTOR_OFFSET UNITYSDK_OFFSET(0xD4D1C20)
#define POLGKBLMEBP_BBLFBKOJICH_OFFSET UNITYSDK_OFFSET(0xD4D1CA0)
#define POLGKBLMEBP_LADMGDAOLOD_OFFSET UNITYSDK_OFFSET(0xD4D1CE0)
#define POLGKBLMEBP_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xD4D1D30)
#define POLGKBLMEBP_ANHDEECJEIO_OFFSET UNITYSDK_OFFSET(0xD4D1FE0)
#define POLGKBLMEBP_LADMGDAOLOD_OFFSET_2 UNITYSDK_OFFSET(0xD4D2060)

namespace offsets {
struct POLGKBLMEBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51130u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4D1C20u;
    static constexpr ::std::uintptr_t kRva_BBLFBKOJICH = 0xD4D1CA0u;
    static constexpr int kSlot_BBLFBKOJICH = 34;
    static constexpr ::std::uintptr_t kRva_LADMGDAOLOD = 0xD4D1CE0u;
    static constexpr int kSlot_LADMGDAOLOD = 35;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xD4D1D30u;
    static constexpr ::std::uintptr_t kRva_ANHDEECJEIO = 0xD4D1FE0u;
    static constexpr int kSlot_ANHDEECJEIO = 36;
    static constexpr ::std::uintptr_t kRva_LADMGDAOLOD_2 = 0xD4D2060u;
    static constexpr int kSlot_LADMGDAOLOD_2 = 38;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POLGKBLMEBP_TypeDefinitionIndex = 51130u;
#pragma pack(push, 1)
class POLGKBLMEBP : public ::DKOAMFCJHNH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4D1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POLGKBLMEBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POLGKBLMEBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBLFBKOJICH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBLFBKOJICH { static constexpr ::std::uintptr_t rva = 0xD4D1CA0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "BBLFBKOJICH"; using Fn = Fn_BBLFBKOJICH; };
    ::System::Void BBLFBKOJICH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POLGKBLMEBP_BBLFBKOJICH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POLGKBLMEBP_BBLFBKOJICH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BBLFBKOJICH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_LADMGDAOLOD = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LADMGDAOLOD { static constexpr ::std::uintptr_t rva = 0xD4D1CE0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "LADMGDAOLOD"; using Fn = Fn_LADMGDAOLOD; };
    ::System::Void LADMGDAOLOD(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POLGKBLMEBP_LADMGDAOLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POLGKBLMEBP_LADMGDAOLOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LADMGDAOLOD(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_ACMKLFOMPFC = ::ODGPPIHLOFF* (*)(const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xD4D1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::ODGPPIHLOFF* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POLGKBLMEBP_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODGPPIHLOFF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POLGKBLMEBP_ACMKLFOMPFC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ANHDEECJEIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANHDEECJEIO { static constexpr ::std::uintptr_t rva = 0xD4D1FE0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "ANHDEECJEIO"; using Fn = Fn_ANHDEECJEIO; };
    ::System::Void ANHDEECJEIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POLGKBLMEBP_ANHDEECJEIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POLGKBLMEBP_ANHDEECJEIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ANHDEECJEIO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_LADMGDAOLOD_2 = ::System::Void (*)(void*, ::KPBPOKHFDOM*, const ::MethodInfo*);
    struct Hook_LADMGDAOLOD_2 { static constexpr ::std::uintptr_t rva = 0xD4D2060u; static constexpr int slot = 38; static constexpr ::std::string_view name = "LADMGDAOLOD"; using Fn = Fn_LADMGDAOLOD_2; };
    ::System::Void LADMGDAOLOD_2(::KPBPOKHFDOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POLGKBLMEBP_LADMGDAOLOD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPBPOKHFDOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POLGKBLMEBP_LADMGDAOLOD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LADMGDAOLOD_2(::KPBPOKHFDOM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POLGKBLMEBP) == 0x40, "POLGKBLMEBP size mismatch");
UNITYSDK_DIAG_POP
