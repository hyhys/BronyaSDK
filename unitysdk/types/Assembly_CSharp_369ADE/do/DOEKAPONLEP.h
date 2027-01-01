#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/ICHCKGNHKPF.h"

#define DOEKAPONLEP_CTOR_OFFSET UNITYSDK_OFFSET(0x13E914E0)
#define DOEKAPONLEP_IJOONKNIDKI_OFFSET UNITYSDK_OFFSET(0x13E914F0)
#define DOEKAPONLEP_KPMNALHKMFA_OFFSET UNITYSDK_OFFSET(0x13E91590)

namespace offsets {
struct DOEKAPONLEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70405u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJCGHJIJMEN = 0x10u;
    static constexpr ::std::size_t kField_LNPLJMDCPEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E914E0u;
    static constexpr ::std::uintptr_t kRva_IJOONKNIDKI = 0x13E914F0u;
    static constexpr int kSlot_IJOONKNIDKI = 4;
    static constexpr ::std::uintptr_t kRva_KPMNALHKMFA = 0x13E91590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOEKAPONLEP_TypeDefinitionIndex = 70405u;
#pragma pack(push, 1)
class DOEKAPONLEP : public ::Il2CppObject {
public:
    ::RPG::Client::RogueBuffData* EJCGHJIJMEN; // 0x10
    ::ICHCKGNHKPF LNPLJMDCPEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ICHCKGNHKPF, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E914E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ICHCKGNHKPF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOEKAPONLEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICHCKGNHKPF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOEKAPONLEP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJOONKNIDKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJOONKNIDKI { static constexpr ::std::uintptr_t rva = 0x13E914F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IJOONKNIDKI"; using Fn = Fn_IJOONKNIDKI; };
    ::Il2CppObject* IJOONKNIDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOEKAPONLEP_IJOONKNIDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOEKAPONLEP_IJOONKNIDKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJOONKNIDKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPMNALHKMFA = ::RPG::Client::RogueBuffData* (*)(void*, const ::MethodInfo*);
    struct Hook_KPMNALHKMFA { static constexpr ::std::uintptr_t rva = 0x13E91590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPMNALHKMFA"; using Fn = Fn_KPMNALHKMFA; };
    ::RPG::Client::RogueBuffData* KPMNALHKMFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOEKAPONLEP_KPMNALHKMFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOEKAPONLEP_KPMNALHKMFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOEKAPONLEP) == 0x20, "DOEKAPONLEP size mismatch");
static_assert(offsetof(DOEKAPONLEP, EJCGHJIJMEN) == 0x10, "DOEKAPONLEP.EJCGHJIJMEN offset mismatch");
static_assert(offsetof(DOEKAPONLEP, LNPLJMDCPEP) == 0x18, "DOEKAPONLEP.LNPLJMDCPEP offset mismatch");
UNITYSDK_DIAG_POP
