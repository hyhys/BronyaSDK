#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueSubMode.h"

#define PDPNMJEHJAP_CTOR_OFFSET UNITYSDK_OFFSET(0xD177D60)
#define PDPNMJEHJAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD177D70)
#define PDPNMJEHJAP_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xD177E00)
#define PDPNMJEHJAP_OOOHIHLDFPF_OFFSET UNITYSDK_OFFSET(0xD177EE0)
#define PDPNMJEHJAP_EKGNMMMLKIL_OFFSET UNITYSDK_OFFSET(0xD1781B0)
#define PDPNMJEHJAP_AKOIFEHLGDO_OFFSET UNITYSDK_OFFSET(0xD178320)

namespace offsets {
struct PDPNMJEHJAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70109u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJKEAFGNKDN = 0x10u;
    static constexpr ::std::size_t kField_KMNLKONEEGF = 0x18u;
    static constexpr ::std::size_t kField_GEMLLCNLHHM = 0x20u;
    static constexpr ::std::size_t kField_HAKNEFLPMAP = 0x21u;
    static constexpr ::std::size_t kField_FKNBPKADNPA = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD177D60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD177D70u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xD177E00u;
    static constexpr ::std::uintptr_t kRva_OOOHIHLDFPF = 0xD177EE0u;
    static constexpr ::std::uintptr_t kRva_EKGNMMMLKIL = 0xD1781B0u;
    static constexpr ::std::uintptr_t kRva_AKOIFEHLGDO = 0xD178320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDPNMJEHJAP_TypeDefinitionIndex = 70109u;
#pragma pack(push, 1)
class PDPNMJEHJAP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::PDPNMJEHJAP__u_u_c_u_DisplayClass4_0;
    ::RPG::Client::Promises::Promise* PJKEAFGNKDN; // 0x10
    ::RPG::Client::UIController* KMNLKONEEGF; // 0x18
    ::System::Boolean GEMLLCNLHHM; // 0x20
    ::System::Boolean HAKNEFLPMAP; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::RogueSubMode FKNBPKADNPA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueSubMode, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD177D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueSubMode a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPNMJEHJAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueSubMode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPNMJEHJAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD177D70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPNMJEHJAP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPNMJEHJAP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xD177E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPNMJEHJAP_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPNMJEHJAP_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOOHIHLDFPF = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_OOOHIHLDFPF { static constexpr ::std::uintptr_t rva = 0xD177EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOOHIHLDFPF"; using Fn = Fn_OOOHIHLDFPF; };
    ::RPG::Client::Promises::Promise* OOOHIHLDFPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPNMJEHJAP_OOOHIHLDFPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPNMJEHJAP_OOOHIHLDFPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKGNMMMLKIL = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_EKGNMMMLKIL { static constexpr ::std::uintptr_t rva = 0xD1781B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKGNMMMLKIL"; using Fn = Fn_EKGNMMMLKIL; };
    ::RPG::Client::Promises::Promise* EKGNMMMLKIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPNMJEHJAP_EKGNMMMLKIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPNMJEHJAP_EKGNMMMLKIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKOIFEHLGDO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AKOIFEHLGDO { static constexpr ::std::uintptr_t rva = 0xD178320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKOIFEHLGDO"; using Fn = Fn_AKOIFEHLGDO; };
    ::System::Void AKOIFEHLGDO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPNMJEHJAP_AKOIFEHLGDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPNMJEHJAP_AKOIFEHLGDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDPNMJEHJAP) == 0x28, "PDPNMJEHJAP size mismatch");
static_assert(offsetof(PDPNMJEHJAP, PJKEAFGNKDN) == 0x10, "PDPNMJEHJAP.PJKEAFGNKDN offset mismatch");
static_assert(offsetof(PDPNMJEHJAP, KMNLKONEEGF) == 0x18, "PDPNMJEHJAP.KMNLKONEEGF offset mismatch");
static_assert(offsetof(PDPNMJEHJAP, GEMLLCNLHHM) == 0x20, "PDPNMJEHJAP.GEMLLCNLHHM offset mismatch");
static_assert(offsetof(PDPNMJEHJAP, HAKNEFLPMAP) == 0x21, "PDPNMJEHJAP.HAKNEFLPMAP offset mismatch");
static_assert(offsetof(PDPNMJEHJAP, FKNBPKADNPA) == 0x24, "PDPNMJEHJAP.FKNBPKADNPA offset mismatch");
UNITYSDK_DIAG_POP
