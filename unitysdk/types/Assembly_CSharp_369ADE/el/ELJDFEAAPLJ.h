#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELJDFEAAPLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F31390)
#define ELJDFEAAPLJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16F31320)
#define ELJDFEAAPLJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F313A0)
#define ELJDFEAAPLJ_HGHCGLKKHCO_OFFSET UNITYSDK_OFFSET(0x16F313E0)
#define ELJDFEAAPLJ_MKEOFKMHHBE_OFFSET UNITYSDK_OFFSET(0x16F315E0)

namespace offsets {
struct ELJDFEAAPLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75408u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPKDEJMHHJG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F31390u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16F31320u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F313A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_HGHCGLKKHCO = 0x16F313E0u;
    static constexpr int kSlot_HGHCGLKKHCO = 4;
    static constexpr ::std::uintptr_t kRva_MKEOFKMHHBE = 0x16F315E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELJDFEAAPLJ_TypeDefinitionIndex = 75408u;
#pragma pack(push, 1)
class ELJDFEAAPLJ : public ::Il2CppObject {
public:
    ::OEENEGJBMCO* IPKDEJMHHJG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F31390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJDFEAAPLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJDFEAAPLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ELJDFEAAPLJ* (*)(::OEENEGJBMCO*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16F31320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ELJDFEAAPLJ* BPLPBPMEODA(::OEENEGJBMCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJDFEAAPLJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ELJDFEAAPLJ* (*)(::OEENEGJBMCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJDFEAAPLJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F313A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJDFEAAPLJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJDFEAAPLJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HGHCGLKKHCO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HGHCGLKKHCO { static constexpr ::std::uintptr_t rva = 0x16F313E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HGHCGLKKHCO"; using Fn = Fn_HGHCGLKKHCO; };
    ::System::Int32 HGHCGLKKHCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJDFEAAPLJ_HGHCGLKKHCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJDFEAAPLJ_HGHCGLKKHCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HGHCGLKKHCO() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MKEOFKMHHBE = ::LCJPDOOLBEC* (*)(void*, const ::MethodInfo*);
    struct Hook_MKEOFKMHHBE { static constexpr ::std::uintptr_t rva = 0x16F315E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKEOFKMHHBE"; using Fn = Fn_MKEOFKMHHBE; };
    ::LCJPDOOLBEC* MKEOFKMHHBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJDFEAAPLJ_MKEOFKMHHBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCJPDOOLBEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJDFEAAPLJ_MKEOFKMHHBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELJDFEAAPLJ) == 0x18, "ELJDFEAAPLJ size mismatch");
static_assert(offsetof(ELJDFEAAPLJ, IPKDEJMHHJG) == 0x10, "ELJDFEAAPLJ.IPKDEJMHHJG offset mismatch");
UNITYSDK_DIAG_POP
