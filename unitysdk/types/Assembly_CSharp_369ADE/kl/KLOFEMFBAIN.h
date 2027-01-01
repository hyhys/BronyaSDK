#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLOFEMFBAIN_CTOR_OFFSET UNITYSDK_OFFSET(0xC484A50)
#define KLOFEMFBAIN_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xC484930)
#define KLOFEMFBAIN_IAHBAPCHDKB_OFFSET UNITYSDK_OFFSET(0xC484980)
#define KLOFEMFBAIN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4849E0)
#define KLOFEMFBAIN_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0xC484A30)
#define KLOFEMFBAIN_SET_SERVICES_OFFSET UNITYSDK_OFFSET(0xC484A40)

namespace offsets {
struct KLOFEMFBAIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79389u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC484A50u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xC484930u;
    static constexpr int kSlot_LJBCDJNNBJH = 7;
    static constexpr ::std::uintptr_t kRva_IAHBAPCHDKB = 0xC484980u;
    static constexpr int kSlot_IAHBAPCHDKB = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC4849E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_Services = 0xC484A30u;
    static constexpr ::std::uintptr_t kRva_set_Services = 0xC484A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLOFEMFBAIN_TypeDefinitionIndex = 79389u;
#pragma pack(push, 1)
class KLOFEMFBAIN : public ::Il2CppObject {
public:
    ::CGBECAKCLFD* m_Services_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC484A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLOFEMFBAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLOFEMFBAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xC484930u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::GHMGGIHEHJE* a1, ::BEGILENIHBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLOFEMFBAIN_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLOFEMFBAIN_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH(::GHMGGIHEHJE* a1, ::BEGILENIHBD* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_IAHBAPCHDKB = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_IAHBAPCHDKB { static constexpr ::std::uintptr_t rva = 0xC484980u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IAHBAPCHDKB"; using Fn = Fn_IAHBAPCHDKB; };
    ::System::Void IAHBAPCHDKB(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::BEGILENIHBD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLOFEMFBAIN_IAHBAPCHDKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLOFEMFBAIN_IAHBAPCHDKB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_IAHBAPCHDKB(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::BEGILENIHBD* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC4849E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLOFEMFBAIN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLOFEMFBAIN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Services = ::CGBECAKCLFD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0xC484A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::CGBECAKCLFD* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLOFEMFBAIN_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGBECAKCLFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLOFEMFBAIN_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Services = ::System::Void (*)(void*, ::CGBECAKCLFD*, const ::MethodInfo*);
    struct Hook_set_Services { static constexpr ::std::uintptr_t rva = 0xC484A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Services"; using Fn = Fn_set_Services; };
    ::System::Void set_Services(::CGBECAKCLFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLOFEMFBAIN_SET_SERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGBECAKCLFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLOFEMFBAIN_SET_SERVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLOFEMFBAIN) == 0x18, "KLOFEMFBAIN size mismatch");
static_assert(offsetof(KLOFEMFBAIN, m_Services_k_u_BackingField) == 0x10, "KLOFEMFBAIN.m_Services_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
