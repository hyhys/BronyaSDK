#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNFDICJPCHG.h"

#define NHINAMJJABO_CTOR_OFFSET UNITYSDK_OFFSET(0xCC4CC50)
#define NHINAMJJABO_IJOONKNIDKI_OFFSET UNITYSDK_OFFSET(0xCC4CC60)
#define NHINAMJJABO_KADGJPFHBCC_OFFSET UNITYSDK_OFFSET(0xCC4CD00)

namespace offsets {
struct NHINAMJJABO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70395u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJBJGPGCGBC = 0x10u;
    static constexpr ::std::size_t kField_LNPLJMDCPEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC4CC50u;
    static constexpr ::std::uintptr_t kRva_IJOONKNIDKI = 0xCC4CC60u;
    static constexpr int kSlot_IJOONKNIDKI = 4;
    static constexpr ::std::uintptr_t kRva_KADGJPFHBCC = 0xCC4CD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHINAMJJABO_TypeDefinitionIndex = 70395u;
#pragma pack(push, 1)
class NHINAMJJABO : public ::Il2CppObject {
public:
    ::RPG::Client::RogueMagicUnitDataItem* DJBJGPGCGBC; // 0x10
    ::BNFDICJPCHG LNPLJMDCPEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNFDICJPCHG, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC4CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNFDICJPCHG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHINAMJJABO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNFDICJPCHG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHINAMJJABO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJOONKNIDKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJOONKNIDKI { static constexpr ::std::uintptr_t rva = 0xCC4CC60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IJOONKNIDKI"; using Fn = Fn_IJOONKNIDKI; };
    ::Il2CppObject* IJOONKNIDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHINAMJJABO_IJOONKNIDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHINAMJJABO_IJOONKNIDKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJOONKNIDKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KADGJPFHBCC = ::RPG::Client::RogueMagicUnitDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_KADGJPFHBCC { static constexpr ::std::uintptr_t rva = 0xCC4CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KADGJPFHBCC"; using Fn = Fn_KADGJPFHBCC; };
    ::RPG::Client::RogueMagicUnitDataItem* KADGJPFHBCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHINAMJJABO_KADGJPFHBCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHINAMJJABO_KADGJPFHBCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHINAMJJABO) == 0x20, "NHINAMJJABO size mismatch");
static_assert(offsetof(NHINAMJJABO, DJBJGPGCGBC) == 0x10, "NHINAMJJABO.DJBJGPGCGBC offset mismatch");
static_assert(offsetof(NHINAMJJABO, LNPLJMDCPEP) == 0x18, "NHINAMJJABO.LNPLJMDCPEP offset mismatch");
UNITYSDK_DIAG_POP
