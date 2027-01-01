#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHFGILEEIGA_CTOR_OFFSET UNITYSDK_OFFSET(0xBD86550)
#define IHFGILEEIGA_CKHPNJOJDPF_OFFSET UNITYSDK_OFFSET(0xBD860C0)
#define IHFGILEEIGA_EIECCOPEHJM_OFFSET UNITYSDK_OFFSET(0xBD86110)
#define IHFGILEEIGA_BOJAGCJELAD_OFFSET UNITYSDK_OFFSET(0xBD86180)
#define IHFGILEEIGA_BIKNEIMDBJK_OFFSET UNITYSDK_OFFSET(0xBD862E0)

namespace offsets {
struct IHFGILEEIGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61984u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAINLBMDCJO = 0x10u;
    static constexpr ::std::size_t kField_DFBAMMDBOIA = 0x18u;
    static constexpr ::std::size_t kField_MJHIBOMBAJE = 0x20u;
    static constexpr ::std::size_t kField_JLDAANDIJCN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD86550u;
    static constexpr int kSlot_ICLOCNNCPFG = 4;
    static constexpr int kSlot_AFIKIOFOFJM = 5;
    static constexpr int kSlot_JFNJCIIHEFA = 6;
    static constexpr int kSlot_NMFBCDCGBHC = 7;
    static constexpr int kSlot_EDHIACHJHIO = 8;
    static constexpr ::std::uintptr_t kRva_CKHPNJOJDPF = 0xBD860C0u;
    static constexpr int kSlot_CKHPNJOJDPF = 9;
    static constexpr ::std::uintptr_t kRva_EIECCOPEHJM = 0xBD86110u;
    static constexpr ::std::uintptr_t kRva_BOJAGCJELAD = 0xBD86180u;
    static constexpr int kSlot_BOJAGCJELAD = 18;
    static constexpr ::std::uintptr_t kRva_BIKNEIMDBJK = 0xBD862E0u;
    static constexpr int kSlot_KHGIKBFDLFB = 11;
    static constexpr int kSlot_HADOHLNHHGB = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHFGILEEIGA_TypeDefinitionIndex = 61984u;
#pragma pack(push, 1)
class IHFGILEEIGA : public ::Il2CppObject {
public:
    using ThreadState = ::IHFGILEEIGA__ThreadState;
    ::Il2CppObject* PAINLBMDCJO; // 0x10
    ::HIAMBDKHMIJ* DFBAMMDBOIA; // 0x18
    ::Il2CppArray<::System::Threading::Thread*>* MJHIBOMBAJE; // 0x20
    ::ELDOKLOMKNL* JLDAANDIJCN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD86550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHFGILEEIGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHFGILEEIGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ICLOCNNCPFG() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    ::System::Int32 CallVirtual_AFIKIOFOFJM() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    ::System::Int32 CallVirtual_JFNJCIIHEFA() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    ::System::Int32 CallVirtual_NMFBCDCGBHC() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    ::System::Int32 CallVirtual_EDHIACHJHIO() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CKHPNJOJDPF = ::HIAMBDKHMIJ* (*)(void*, const ::MethodInfo*);
    struct Hook_CKHPNJOJDPF { static constexpr ::std::uintptr_t rva = 0xBD860C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CKHPNJOJDPF"; using Fn = Fn_CKHPNJOJDPF; };
    ::HIAMBDKHMIJ* CKHPNJOJDPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHFGILEEIGA_CKHPNJOJDPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIAMBDKHMIJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHFGILEEIGA_CKHPNJOJDPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HIAMBDKHMIJ* CallVirtual_CKHPNJOJDPF() {
        return ::unitysdk::invoke_virtual<::HIAMBDKHMIJ*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EIECCOPEHJM = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_EIECCOPEHJM { static constexpr ::std::uintptr_t rva = 0xBD86110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIECCOPEHJM"; using Fn = Fn_EIECCOPEHJM; };
    ::System::Void EIECCOPEHJM(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHFGILEEIGA_EIECCOPEHJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHFGILEEIGA_EIECCOPEHJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOJAGCJELAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOJAGCJELAD { static constexpr ::std::uintptr_t rva = 0xBD86180u; static constexpr int slot = 18; static constexpr ::std::string_view name = "BOJAGCJELAD"; using Fn = Fn_BOJAGCJELAD; };
    ::System::Void BOJAGCJELAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHFGILEEIGA_BOJAGCJELAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHFGILEEIGA_BOJAGCJELAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOJAGCJELAD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_BIKNEIMDBJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIKNEIMDBJK { static constexpr ::std::uintptr_t rva = 0xBD862E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKNEIMDBJK"; using Fn = Fn_BIKNEIMDBJK; };
    ::System::Void BIKNEIMDBJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHFGILEEIGA_BIKNEIMDBJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHFGILEEIGA_BIKNEIMDBJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHFGILEEIGA) == 0x30, "IHFGILEEIGA size mismatch");
static_assert(offsetof(IHFGILEEIGA, PAINLBMDCJO) == 0x10, "IHFGILEEIGA.PAINLBMDCJO offset mismatch");
static_assert(offsetof(IHFGILEEIGA, DFBAMMDBOIA) == 0x18, "IHFGILEEIGA.DFBAMMDBOIA offset mismatch");
static_assert(offsetof(IHFGILEEIGA, MJHIBOMBAJE) == 0x20, "IHFGILEEIGA.MJHIBOMBAJE offset mismatch");
static_assert(offsetof(IHFGILEEIGA, JLDAANDIJCN) == 0x28, "IHFGILEEIGA.JLDAANDIJCN offset mismatch");
UNITYSDK_DIAG_POP
