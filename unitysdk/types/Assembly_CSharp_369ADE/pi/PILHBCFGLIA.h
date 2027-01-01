#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PILHBCFGLIA_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B3C00)
#define PILHBCFGLIA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3B3800)
#define PILHBCFGLIA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xD3B38D0)
#define PILHBCFGLIA_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xD3B3870)
#define PILHBCFGLIA_JPHFDCIAAGM_OFFSET UNITYSDK_OFFSET(0xD3B39D0)
#define PILHBCFGLIA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD3B3AE0)
#define PILHBCFGLIA_OBFHNAPFEIN_OFFSET UNITYSDK_OFFSET(0xD3B3BA0)
#define PILHBCFGLIA_DJAEIJOLNCO_OFFSET UNITYSDK_OFFSET(0xD3B3BF0)

namespace offsets {
struct PILHBCFGLIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63590u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDPGNKLCNAD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B3C00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3B3800u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xD3B38D0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xD3B3870u;
    static constexpr ::std::uintptr_t kRva_JPHFDCIAAGM = 0xD3B39D0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD3B3AE0u;
    static constexpr ::std::uintptr_t kRva_OBFHNAPFEIN = 0xD3B3BA0u;
    static constexpr ::std::uintptr_t kRva_DJAEIJOLNCO = 0xD3B3BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PILHBCFGLIA_TypeDefinitionIndex = 63590u;
#pragma pack(push, 1)
class PILHBCFGLIA : public ::Il2CppObject {
public:
    ::BMPIEAPOJBJ* HDPGNKLCNAD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PILHBCFGLIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PILHBCFGLIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3B3800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PILHBCFGLIA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PILHBCFGLIA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::BMPIEAPOJBJ*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xD3B38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::BMPIEAPOJBJ* a1, ::System::Action* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PILHBCFGLIA_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMPIEAPOJBJ*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PILHBCFGLIA_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xD3B3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PILHBCFGLIA_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PILHBCFGLIA_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPHFDCIAAGM = ::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_JPHFDCIAAGM { static constexpr ::std::uintptr_t rva = 0xD3B39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPHFDCIAAGM"; using Fn = Fn_JPHFDCIAAGM; };
    ::System::Void JPHFDCIAAGM(::System::Action* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PILHBCFGLIA_JPHFDCIAAGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PILHBCFGLIA_JPHFDCIAAGM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD3B3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PILHBCFGLIA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PILHBCFGLIA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBFHNAPFEIN = ::RPG::Client::WorkNodeState (*)(void*, const ::MethodInfo*);
    struct Hook_OBFHNAPFEIN { static constexpr ::std::uintptr_t rva = 0xD3B3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFHNAPFEIN"; using Fn = Fn_OBFHNAPFEIN; };
    ::RPG::Client::WorkNodeState OBFHNAPFEIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PILHBCFGLIA_OBFHNAPFEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WorkNodeState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PILHBCFGLIA_OBFHNAPFEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJAEIJOLNCO = ::BMPIEAPOJBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_DJAEIJOLNCO { static constexpr ::std::uintptr_t rva = 0xD3B3BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJAEIJOLNCO"; using Fn = Fn_DJAEIJOLNCO; };
    ::BMPIEAPOJBJ* DJAEIJOLNCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PILHBCFGLIA_DJAEIJOLNCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMPIEAPOJBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PILHBCFGLIA_DJAEIJOLNCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PILHBCFGLIA) == 0x18, "PILHBCFGLIA size mismatch");
static_assert(offsetof(PILHBCFGLIA, HDPGNKLCNAD) == 0x10, "PILHBCFGLIA.HDPGNKLCNAD offset mismatch");
UNITYSDK_DIAG_POP
