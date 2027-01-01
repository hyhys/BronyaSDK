#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hj/HJPKGKGOAFP.h"

#define NIGHPOEBBDB_CTOR_OFFSET UNITYSDK_OFFSET(0xCC79790)
#define NIGHPOEBBDB_IJOONKNIDKI_OFFSET UNITYSDK_OFFSET(0xCC797A0)
#define NIGHPOEBBDB_PIDDJCJPLDL_OFFSET UNITYSDK_OFFSET(0xCC79830)

namespace offsets {
struct NIGHPOEBBDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70400u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMDCEKEHADA = 0x10u;
    static constexpr ::std::size_t kField_LNPLJMDCPEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC79790u;
    static constexpr ::std::uintptr_t kRva_IJOONKNIDKI = 0xCC797A0u;
    static constexpr int kSlot_IJOONKNIDKI = 4;
    static constexpr ::std::uintptr_t kRva_PIDDJCJPLDL = 0xCC79830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIGHPOEBBDB_TypeDefinitionIndex = 70400u;
#pragma pack(push, 1)
class NIGHPOEBBDB : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournPersonaRoomCompositionTypeData* KMDCEKEHADA; // 0x10
    ::HJPKGKGOAFP LNPLJMDCPEP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HJPKGKGOAFP, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC79790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HJPKGKGOAFP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGHPOEBBDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJPKGKGOAFP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGHPOEBBDB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJOONKNIDKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJOONKNIDKI { static constexpr ::std::uintptr_t rva = 0xCC797A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IJOONKNIDKI"; using Fn = Fn_IJOONKNIDKI; };
    ::Il2CppObject* IJOONKNIDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGHPOEBBDB_IJOONKNIDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGHPOEBBDB_IJOONKNIDKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJOONKNIDKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PIDDJCJPLDL = ::RPG::Client::RogueTournPersonaRoomCompositionTypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_PIDDJCJPLDL { static constexpr ::std::uintptr_t rva = 0xCC79830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIDDJCJPLDL"; using Fn = Fn_PIDDJCJPLDL; };
    ::RPG::Client::RogueTournPersonaRoomCompositionTypeData* PIDDJCJPLDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGHPOEBBDB_PIDDJCJPLDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomCompositionTypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGHPOEBBDB_PIDDJCJPLDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIGHPOEBBDB) == 0x20, "NIGHPOEBBDB size mismatch");
static_assert(offsetof(NIGHPOEBBDB, KMDCEKEHADA) == 0x10, "NIGHPOEBBDB.KMDCEKEHADA offset mismatch");
static_assert(offsetof(NIGHPOEBBDB, LNPLJMDCPEP) == 0x18, "NIGHPOEBBDB.LNPLJMDCPEP offset mismatch");
UNITYSDK_DIAG_POP
