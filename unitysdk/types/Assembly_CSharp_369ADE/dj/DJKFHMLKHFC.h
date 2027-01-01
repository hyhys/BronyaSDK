#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dd/DDPACGAFJAN.h"

#define DJKFHMLKHFC_CTOR_OFFSET UNITYSDK_OFFSET(0x11028780)
#define DJKFHMLKHFC_IJOONKNIDKI_OFFSET UNITYSDK_OFFSET(0x11028790)
#define DJKFHMLKHFC_PJGLJFOHJCH_OFFSET UNITYSDK_OFFSET(0x11028820)

namespace offsets {
struct DJKFHMLKHFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70402u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIGEJDMLPEP = 0x10u;
    static constexpr ::std::size_t kField_LNPLJMDCPEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11028780u;
    static constexpr ::std::uintptr_t kRva_IJOONKNIDKI = 0x11028790u;
    static constexpr int kSlot_IJOONKNIDKI = 4;
    static constexpr ::std::uintptr_t kRva_PJGLJFOHJCH = 0x11028820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJKFHMLKHFC_TypeDefinitionIndex = 70402u;
#pragma pack(push, 1)
class DJKFHMLKHFC : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournPersonaStyle* LIGEJDMLPEP; // 0x10
    ::DDPACGAFJAN LNPLJMDCPEP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DDPACGAFJAN, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11028780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DDPACGAFJAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJKFHMLKHFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDPACGAFJAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJKFHMLKHFC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJOONKNIDKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJOONKNIDKI { static constexpr ::std::uintptr_t rva = 0x11028790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IJOONKNIDKI"; using Fn = Fn_IJOONKNIDKI; };
    ::Il2CppObject* IJOONKNIDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJKFHMLKHFC_IJOONKNIDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJKFHMLKHFC_IJOONKNIDKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJOONKNIDKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PJGLJFOHJCH = ::RPG::Client::IRogueTournPersonaStyle* (*)(void*, const ::MethodInfo*);
    struct Hook_PJGLJFOHJCH { static constexpr ::std::uintptr_t rva = 0x11028820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJGLJFOHJCH"; using Fn = Fn_PJGLJFOHJCH; };
    ::RPG::Client::IRogueTournPersonaStyle* PJGLJFOHJCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJKFHMLKHFC_PJGLJFOHJCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaStyle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJKFHMLKHFC_PJGLJFOHJCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJKFHMLKHFC) == 0x20, "DJKFHMLKHFC size mismatch");
static_assert(offsetof(DJKFHMLKHFC, LIGEJDMLPEP) == 0x10, "DJKFHMLKHFC.LIGEJDMLPEP offset mismatch");
static_assert(offsetof(DJKFHMLKHFC, LNPLJMDCPEP) == 0x18, "DJKFHMLKHFC.LNPLJMDCPEP offset mismatch");
UNITYSDK_DIAG_POP
