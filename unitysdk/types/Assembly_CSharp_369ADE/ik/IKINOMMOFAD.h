#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/la/LAGKECNIKFL.h"

#define IKINOMMOFAD_CTOR_OFFSET UNITYSDK_OFFSET(0xBE32DD0)
#define IKINOMMOFAD_IJOONKNIDKI_OFFSET UNITYSDK_OFFSET(0xBE32DE0)
#define IKINOMMOFAD_JODGOMFLEIJ_OFFSET UNITYSDK_OFFSET(0xBE32E70)

namespace offsets {
struct IKINOMMOFAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70398u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOHFFHLEGPO = 0x10u;
    static constexpr ::std::size_t kField_LNPLJMDCPEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE32DD0u;
    static constexpr ::std::uintptr_t kRva_IJOONKNIDKI = 0xBE32DE0u;
    static constexpr int kSlot_IJOONKNIDKI = 4;
    static constexpr ::std::uintptr_t kRva_JODGOMFLEIJ = 0xBE32E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKINOMMOFAD_TypeDefinitionIndex = 70398u;
#pragma pack(push, 1)
class IKINOMMOFAD : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournHexData* NOHFFHLEGPO; // 0x10
    ::LAGKECNIKFL LNPLJMDCPEP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAGKECNIKFL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE32DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAGKECNIKFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKINOMMOFAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAGKECNIKFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKINOMMOFAD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJOONKNIDKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJOONKNIDKI { static constexpr ::std::uintptr_t rva = 0xBE32DE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IJOONKNIDKI"; using Fn = Fn_IJOONKNIDKI; };
    ::Il2CppObject* IJOONKNIDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKINOMMOFAD_IJOONKNIDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKINOMMOFAD_IJOONKNIDKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJOONKNIDKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JODGOMFLEIJ = ::RPG::Client::RogueTournHexData* (*)(void*, const ::MethodInfo*);
    struct Hook_JODGOMFLEIJ { static constexpr ::std::uintptr_t rva = 0xBE32E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JODGOMFLEIJ"; using Fn = Fn_JODGOMFLEIJ; };
    ::RPG::Client::RogueTournHexData* JODGOMFLEIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKINOMMOFAD_JODGOMFLEIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHexData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKINOMMOFAD_JODGOMFLEIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKINOMMOFAD) == 0x20, "IKINOMMOFAD size mismatch");
static_assert(offsetof(IKINOMMOFAD, NOHFFHLEGPO) == 0x10, "IKINOMMOFAD.NOHFFHLEGPO offset mismatch");
static_assert(offsetof(IKINOMMOFAD, LNPLJMDCPEP) == 0x18, "IKINOMMOFAD.LNPLJMDCPEP offset mismatch");
UNITYSDK_DIAG_POP
