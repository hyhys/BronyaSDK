#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBKNHOHKDJI_CTOR_OFFSET UNITYSDK_OFFSET(0x20E27CC0)
#define NBKNHOHKDJI_EMGHGCGDEOL_OFFSET UNITYSDK_OFFSET(0x20E28030)
#define NBKNHOHKDJI_HDNCIADLEGC_OFFSET UNITYSDK_OFFSET(0x20E28090)
#define NBKNHOHKDJI_BHDKDCHMPGG_OFFSET UNITYSDK_OFFSET(0x20E281E0)
#define NBKNHOHKDJI_SUBSCRIBECORE_OFFSET UNITYSDK_OFFSET(0x20E28270)
#define NBKNHOHKDJI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E284C0)
#define NBKNHOHKDJI_BJNMMBJDMOG_OFFSET UNITYSDK_OFFSET(0x20E28620)
#define NBKNHOHKDJI_AIPHJEHDPCB_OFFSET UNITYSDK_OFFSET(0x20E28120)

namespace offsets {
struct NBKNHOHKDJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46116u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAEDJDAIACP = 0x10u;
    static constexpr ::std::size_t kField_JLPMGIHHHBG = 0x18u;
    static constexpr ::std::size_t kField_IOAEBFCPHCK = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::size_t kField_AFGOLMJALGN = 0x29u;
    static constexpr ::std::size_t kField_JLMMJPKMKKF = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E27CC0u;
    static constexpr ::std::uintptr_t kRva_EMGHGCGDEOL = 0x20E28030u;
    static constexpr ::std::uintptr_t kRva_HDNCIADLEGC = 0x20E28090u;
    static constexpr ::std::uintptr_t kRva_BHDKDCHMPGG = 0x20E281E0u;
    static constexpr ::std::uintptr_t kRva_SubscribeCore = 0x20E28270u;
    static constexpr int kSlot_SubscribeCore = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20E284C0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_BJNMMBJDMOG = 0x20E28620u;
    static constexpr ::std::uintptr_t kRva_AIPHJEHDPCB = 0x20E28120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBKNHOHKDJI_TypeDefinitionIndex = 46116u;
#pragma pack(push, 1)
class NBKNHOHKDJI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::NBKNHOHKDJI__u_u_c_u_DisplayClass12_0;
    ::Il2CppObject* AAEDJDAIACP; // 0x10
    ::System::IDisposable* JLPMGIHHHBG; // 0x18
    ::Il2CppObject* IOAEBFCPHCK; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::System::Boolean AFGOLMJALGN; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Int32 JLMMJPKMKKF; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E27CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKNHOHKDJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKNHOHKDJI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EMGHGCGDEOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EMGHGCGDEOL { static constexpr ::std::uintptr_t rva = 0x20E28030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMGHGCGDEOL"; using Fn = Fn_EMGHGCGDEOL; };
    ::System::Boolean EMGHGCGDEOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKNHOHKDJI_EMGHGCGDEOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKNHOHKDJI_EMGHGCGDEOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDNCIADLEGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDNCIADLEGC { static constexpr ::std::uintptr_t rva = 0x20E28090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDNCIADLEGC"; using Fn = Fn_HDNCIADLEGC; };
    ::System::Void HDNCIADLEGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKNHOHKDJI_HDNCIADLEGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKNHOHKDJI_HDNCIADLEGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHDKDCHMPGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHDKDCHMPGG { static constexpr ::std::uintptr_t rva = 0x20E281E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHDKDCHMPGG"; using Fn = Fn_BHDKDCHMPGG; };
    ::System::Void BHDKDCHMPGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKNHOHKDJI_BHDKDCHMPGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKNHOHKDJI_BHDKDCHMPGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SubscribeCore = ::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SubscribeCore { static constexpr ::std::uintptr_t rva = 0x20E28270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SubscribeCore"; using Fn = Fn_SubscribeCore; };
    ::System::IDisposable* SubscribeCore(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKNHOHKDJI_SUBSCRIBECORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKNHOHKDJI_SUBSCRIBECORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_SubscribeCore(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20E284C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKNHOHKDJI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKNHOHKDJI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BJNMMBJDMOG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BJNMMBJDMOG { static constexpr ::std::uintptr_t rva = 0x20E28620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJNMMBJDMOG"; using Fn = Fn_BJNMMBJDMOG; };
    ::System::Void BJNMMBJDMOG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKNHOHKDJI_BJNMMBJDMOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKNHOHKDJI_BJNMMBJDMOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIPHJEHDPCB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AIPHJEHDPCB { static constexpr ::std::uintptr_t rva = 0x20E28120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIPHJEHDPCB"; using Fn = Fn_AIPHJEHDPCB; };
    ::System::Void AIPHJEHDPCB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKNHOHKDJI_AIPHJEHDPCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKNHOHKDJI_AIPHJEHDPCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBKNHOHKDJI) == 0x30, "NBKNHOHKDJI size mismatch");
static_assert(offsetof(NBKNHOHKDJI, AAEDJDAIACP) == 0x10, "NBKNHOHKDJI.AAEDJDAIACP offset mismatch");
static_assert(offsetof(NBKNHOHKDJI, JLPMGIHHHBG) == 0x18, "NBKNHOHKDJI.JLPMGIHHHBG offset mismatch");
static_assert(offsetof(NBKNHOHKDJI, IOAEBFCPHCK) == 0x20, "NBKNHOHKDJI.IOAEBFCPHCK offset mismatch");
static_assert(offsetof(NBKNHOHKDJI, GFAMGLFOMGI) == 0x28, "NBKNHOHKDJI.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(NBKNHOHKDJI, AFGOLMJALGN) == 0x29, "NBKNHOHKDJI.AFGOLMJALGN offset mismatch");
static_assert(offsetof(NBKNHOHKDJI, JLMMJPKMKKF) == 0x2C, "NBKNHOHKDJI.JLMMJPKMKKF offset mismatch");
UNITYSDK_DIAG_POP
