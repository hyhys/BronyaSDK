#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLCNECHMMNG_CTOR_OFFSET UNITYSDK_OFFSET(0xC150260)
#define JLCNECHMMNG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC14FFE0)
#define JLCNECHMMNG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC150030)
#define JLCNECHMMNG_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xC150080)
#define JLCNECHMMNG_GMLBJJLBPMF_OFFSET UNITYSDK_OFFSET(0xC1500C0)
#define JLCNECHMMNG_MGJLINFADJK_OFFSET UNITYSDK_OFFSET(0xC150140)
#define JLCNECHMMNG_HDOFEPFEOEB_OFFSET UNITYSDK_OFFSET(0xC1501A0)
#define JLCNECHMMNG_JFHKHOMEKIM_OFFSET UNITYSDK_OFFSET(0xC1501E0)
#define JLCNECHMMNG_FKILJIAADJM_OFFSET UNITYSDK_OFFSET(0xC150220)

namespace offsets {
struct JLCNECHMMNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83434u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PILLHDDIEAH = 0x10u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC150260u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC14FFE0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC150030u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xC150080u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_GMLBJJLBPMF = 0xC1500C0u;
    static constexpr int kSlot_GMLBJJLBPMF = 8;
    static constexpr ::std::uintptr_t kRva_MGJLINFADJK = 0xC150140u;
    static constexpr int kSlot_MGJLINFADJK = 9;
    static constexpr ::std::uintptr_t kRva_HDOFEPFEOEB = 0xC1501A0u;
    static constexpr int kSlot_HDOFEPFEOEB = 10;
    static constexpr ::std::uintptr_t kRva_JFHKHOMEKIM = 0xC1501E0u;
    static constexpr int kSlot_JFHKHOMEKIM = 11;
    static constexpr ::std::uintptr_t kRva_FKILJIAADJM = 0xC150220u;
    static constexpr int kSlot_FKILJIAADJM = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLCNECHMMNG_TypeDefinitionIndex = 83434u;
#pragma pack(push, 1)
class JLCNECHMMNG : public ::Il2CppObject {
public:
    ::JLCNECHMMNG* PILLHDDIEAH; // 0x10
    ::System::Action* CIFOILLJFNF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC150260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCNECHMMNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCNECHMMNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC14FFE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCNECHMMNG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCNECHMMNG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC150030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCNECHMMNG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCNECHMMNG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xC150080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCNECHMMNG_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCNECHMMNG_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GMLBJJLBPMF = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GMLBJJLBPMF { static constexpr ::std::uintptr_t rva = 0xC1500C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GMLBJJLBPMF"; using Fn = Fn_GMLBJJLBPMF; };
    ::System::Boolean GMLBJJLBPMF(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCNECHMMNG_GMLBJJLBPMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCNECHMMNG_GMLBJJLBPMF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GMLBJJLBPMF(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_MGJLINFADJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGJLINFADJK { static constexpr ::std::uintptr_t rva = 0xC150140u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGJLINFADJK"; using Fn = Fn_MGJLINFADJK; };
    ::System::Void MGJLINFADJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCNECHMMNG_MGJLINFADJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCNECHMMNG_MGJLINFADJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGJLINFADJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HDOFEPFEOEB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HDOFEPFEOEB { static constexpr ::std::uintptr_t rva = 0xC1501A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HDOFEPFEOEB"; using Fn = Fn_HDOFEPFEOEB; };
    ::System::Single HDOFEPFEOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCNECHMMNG_HDOFEPFEOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCNECHMMNG_HDOFEPFEOEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_HDOFEPFEOEB() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JFHKHOMEKIM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JFHKHOMEKIM { static constexpr ::std::uintptr_t rva = 0xC1501E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JFHKHOMEKIM"; using Fn = Fn_JFHKHOMEKIM; };
    ::System::Single JFHKHOMEKIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCNECHMMNG_JFHKHOMEKIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCNECHMMNG_JFHKHOMEKIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_JFHKHOMEKIM() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FKILJIAADJM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FKILJIAADJM { static constexpr ::std::uintptr_t rva = 0xC150220u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FKILJIAADJM"; using Fn = Fn_FKILJIAADJM; };
    ::System::Single FKILJIAADJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCNECHMMNG_FKILJIAADJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCNECHMMNG_FKILJIAADJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_FKILJIAADJM() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLCNECHMMNG) == 0x20, "JLCNECHMMNG size mismatch");
static_assert(offsetof(JLCNECHMMNG, PILLHDDIEAH) == 0x10, "JLCNECHMMNG.PILLHDDIEAH offset mismatch");
static_assert(offsetof(JLCNECHMMNG, CIFOILLJFNF) == 0x18, "JLCNECHMMNG.CIFOILLJFNF offset mismatch");
UNITYSDK_DIAG_POP
