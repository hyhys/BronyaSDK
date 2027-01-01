#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCGJKAMGLHC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A5850)
#define KCGJKAMGLHC_KJENODBPBDI_OFFSET UNITYSDK_OFFSET(0xC2A5900)
#define KCGJKAMGLHC_JEBDAFCDCIO_OFFSET UNITYSDK_OFFSET(0xC2A59B0)
#define KCGJKAMGLHC_DLFDEMDCBAH_OFFSET UNITYSDK_OFFSET(0xC2A5A10)
#define KCGJKAMGLHC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2A5AD0)
#define KCGJKAMGLHC_IIOIMDJJEDG_OFFSET UNITYSDK_OFFSET(0xC2A5B20)

namespace offsets {
struct KCGJKAMGLHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79021u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOAPMDFLPL = 0x10u;
    static constexpr ::std::size_t kField_AFLGDFPEMNP = 0x18u;
    static constexpr ::std::size_t kField_IFAAHCGCHKK = 0x1Cu;
    static constexpr ::std::size_t kField_GMPIKJNNNPG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2A5850u;
    static constexpr ::std::uintptr_t kRva_KJENODBPBDI = 0xC2A5900u;
    static constexpr ::std::uintptr_t kRva_JEBDAFCDCIO = 0xC2A59B0u;
    static constexpr ::std::uintptr_t kRva_DLFDEMDCBAH = 0xC2A5A10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2A5AD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_IIOIMDJJEDG = 0xC2A5B20u;
    static constexpr int kSlot_IIOIMDJJEDG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCGJKAMGLHC_TypeDefinitionIndex = 79021u;
#pragma pack(push, 1)
class KCGJKAMGLHC : public ::Il2CppObject {
public:
    ::System::Action* LIOAPMDFLPL; // 0x10
    ::System::Boolean AFLGDFPEMNP; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 IFAAHCGCHKK; // 0x1C
    ::System::Int32 GMPIKJNNNPG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2A5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveCLTriggerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCGJKAMGLHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCGJKAMGLHC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJENODBPBDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KJENODBPBDI { static constexpr ::std::uintptr_t rva = 0xC2A5900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJENODBPBDI"; using Fn = Fn_KJENODBPBDI; };
    ::System::Void KJENODBPBDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCGJKAMGLHC_KJENODBPBDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCGJKAMGLHC_KJENODBPBDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEBDAFCDCIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEBDAFCDCIO { static constexpr ::std::uintptr_t rva = 0xC2A59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBDAFCDCIO"; using Fn = Fn_JEBDAFCDCIO; };
    ::System::Void JEBDAFCDCIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCGJKAMGLHC_JEBDAFCDCIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCGJKAMGLHC_JEBDAFCDCIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLFDEMDCBAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLFDEMDCBAH { static constexpr ::std::uintptr_t rva = 0xC2A5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFDEMDCBAH"; using Fn = Fn_DLFDEMDCBAH; };
    ::System::Void DLFDEMDCBAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCGJKAMGLHC_DLFDEMDCBAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCGJKAMGLHC_DLFDEMDCBAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2A5AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCGJKAMGLHC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCGJKAMGLHC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IIOIMDJJEDG = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IIOIMDJJEDG { static constexpr ::std::uintptr_t rva = 0xC2A5B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIOIMDJJEDG"; using Fn = Fn_IIOIMDJJEDG; };
    ::System::Void IIOIMDJJEDG(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCGJKAMGLHC_IIOIMDJJEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCGJKAMGLHC_IIOIMDJJEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIOIMDJJEDG(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCGJKAMGLHC) == 0x28, "KCGJKAMGLHC size mismatch");
static_assert(offsetof(KCGJKAMGLHC, LIOAPMDFLPL) == 0x10, "KCGJKAMGLHC.LIOAPMDFLPL offset mismatch");
static_assert(offsetof(KCGJKAMGLHC, AFLGDFPEMNP) == 0x18, "KCGJKAMGLHC.AFLGDFPEMNP offset mismatch");
static_assert(offsetof(KCGJKAMGLHC, IFAAHCGCHKK) == 0x1C, "KCGJKAMGLHC.IFAAHCGCHKK offset mismatch");
static_assert(offsetof(KCGJKAMGLHC, GMPIKJNNNPG) == 0x20, "KCGJKAMGLHC.GMPIKJNNNPG offset mismatch");
UNITYSDK_DIAG_POP
