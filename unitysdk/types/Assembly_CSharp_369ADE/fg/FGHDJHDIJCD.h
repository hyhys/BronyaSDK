#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nc/NCFMHIMFADM.h"

#define FGHDJHDIJCD_CTOR_OFFSET UNITYSDK_OFFSET(0x171AEA70)
#define FGHDJHDIJCD_IJOONKNIDKI_OFFSET UNITYSDK_OFFSET(0x171AEA80)
#define FGHDJHDIJCD_JKDLNCIIMMF_OFFSET UNITYSDK_OFFSET(0x171AEB10)

namespace offsets {
struct FGHDJHDIJCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70401u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJIFEBHBEFE = 0x10u;
    static constexpr ::std::size_t kField_LNPLJMDCPEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171AEA70u;
    static constexpr ::std::uintptr_t kRva_IJOONKNIDKI = 0x171AEA80u;
    static constexpr int kSlot_IJOONKNIDKI = 4;
    static constexpr ::std::uintptr_t kRva_JKDLNCIIMMF = 0x171AEB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGHDJHDIJCD_TypeDefinitionIndex = 70401u;
#pragma pack(push, 1)
class FGHDJHDIJCD : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournPersonaRoomAttributeData* KJIFEBHBEFE; // 0x10
    ::NCFMHIMFADM LNPLJMDCPEP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NCFMHIMFADM, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171AEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NCFMHIMFADM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHDJHDIJCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCFMHIMFADM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHDJHDIJCD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJOONKNIDKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJOONKNIDKI { static constexpr ::std::uintptr_t rva = 0x171AEA80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IJOONKNIDKI"; using Fn = Fn_IJOONKNIDKI; };
    ::Il2CppObject* IJOONKNIDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHDJHDIJCD_IJOONKNIDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHDJHDIJCD_IJOONKNIDKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJOONKNIDKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKDLNCIIMMF = ::RPG::Client::RogueTournPersonaRoomAttributeData* (*)(void*, const ::MethodInfo*);
    struct Hook_JKDLNCIIMMF { static constexpr ::std::uintptr_t rva = 0x171AEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKDLNCIIMMF"; using Fn = Fn_JKDLNCIIMMF; };
    ::RPG::Client::RogueTournPersonaRoomAttributeData* JKDLNCIIMMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHDJHDIJCD_JKDLNCIIMMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomAttributeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHDJHDIJCD_JKDLNCIIMMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGHDJHDIJCD) == 0x20, "FGHDJHDIJCD size mismatch");
static_assert(offsetof(FGHDJHDIJCD, KJIFEBHBEFE) == 0x10, "FGHDJHDIJCD.KJIFEBHBEFE offset mismatch");
static_assert(offsetof(FGHDJHDIJCD, LNPLJMDCPEP) == 0x18, "FGHDJHDIJCD.LNPLJMDCPEP offset mismatch");
UNITYSDK_DIAG_POP
