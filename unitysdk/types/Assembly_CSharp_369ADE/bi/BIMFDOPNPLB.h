#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define BIMFDOPNPLB_CTOR_OFFSET UNITYSDK_OFFSET(0xC561430)
#define BIMFDOPNPLB_CJMCPALIODN_OFFSET UNITYSDK_OFFSET(0xC5606B0)
#define BIMFDOPNPLB_MGOFIGIIAGP_OFFSET UNITYSDK_OFFSET(0xC560DE0)
#define BIMFDOPNPLB_MKOJJCNCKIH_OFFSET UNITYSDK_OFFSET(0xC560830)
#define BIMFDOPNPLB_HEBINHPPJMH_OFFSET UNITYSDK_OFFSET(0xC5610A0)
#define BIMFDOPNPLB_DKDKAEPGLPJ_OFFSET UNITYSDK_OFFSET(0xC561160)
#define BIMFDOPNPLB_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC561220)
#define BIMFDOPNPLB_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC561340)

namespace offsets {
struct BIMFDOPNPLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75348u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC561430u;
    static constexpr ::std::uintptr_t kRva_CJMCPALIODN = 0xC5606B0u;
    static constexpr ::std::uintptr_t kRva_MGOFIGIIAGP = 0xC560DE0u;
    static constexpr ::std::uintptr_t kRva_MKOJJCNCKIH = 0xC560830u;
    static constexpr ::std::uintptr_t kRva_HEBINHPPJMH = 0xC5610A0u;
    static constexpr ::std::uintptr_t kRva_DKDKAEPGLPJ = 0xC561160u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC561220u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC561340u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIMFDOPNPLB_TypeDefinitionIndex = 75348u;
#pragma pack(push, 1)
class BIMFDOPNPLB : public ::FMPCODLIOLG {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC561430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMFDOPNPLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMFDOPNPLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJMCPALIODN = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CJMCPALIODN { static constexpr ::std::uintptr_t rva = 0xC5606B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJMCPALIODN"; using Fn = Fn_CJMCPALIODN; };
    ::System::Void CJMCPALIODN(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMFDOPNPLB_CJMCPALIODN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMFDOPNPLB_CJMCPALIODN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGOFIGIIAGP = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_MGOFIGIIAGP { static constexpr ::std::uintptr_t rva = 0xC560DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGOFIGIIAGP"; using Fn = Fn_MGOFIGIIAGP; };
    ::System::Void MGOFIGIIAGP(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMFDOPNPLB_MGOFIGIIAGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMFDOPNPLB_MGOFIGIIAGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKOJJCNCKIH = ::System::Void (*)(void*, ::System::Type*, ::HLHDNHPLJDN*, const ::MethodInfo*);
    struct Hook_MKOJJCNCKIH { static constexpr ::std::uintptr_t rva = 0xC560830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKOJJCNCKIH"; using Fn = Fn_MKOJJCNCKIH; };
    ::System::Void MKOJJCNCKIH(::System::Type* a1, ::HLHDNHPLJDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMFDOPNPLB_MKOJJCNCKIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::HLHDNHPLJDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMFDOPNPLB_MKOJJCNCKIH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HEBINHPPJMH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HEBINHPPJMH { static constexpr ::std::uintptr_t rva = 0xC5610A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEBINHPPJMH"; using Fn = Fn_HEBINHPPJMH; };
    ::System::Void HEBINHPPJMH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMFDOPNPLB_HEBINHPPJMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMFDOPNPLB_HEBINHPPJMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKDKAEPGLPJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DKDKAEPGLPJ { static constexpr ::std::uintptr_t rva = 0xC561160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKDKAEPGLPJ"; using Fn = Fn_DKDKAEPGLPJ; };
    ::System::Void DKDKAEPGLPJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMFDOPNPLB_DKDKAEPGLPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMFDOPNPLB_DKDKAEPGLPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC561220u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMFDOPNPLB_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMFDOPNPLB_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC561340u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMFDOPNPLB_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMFDOPNPLB_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIMFDOPNPLB) == 0x68, "BIMFDOPNPLB size mismatch");
UNITYSDK_DIAG_POP
