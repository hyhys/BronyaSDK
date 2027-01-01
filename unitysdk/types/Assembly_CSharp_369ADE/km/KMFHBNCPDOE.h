#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ah/AHHNGJGLOKA.h"

#define KMFHBNCPDOE_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A1BF0)
#define KMFHBNCPDOE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC4A1D10)
#define KMFHBNCPDOE_DHEOAMBKNMM_OFFSET UNITYSDK_OFFSET(0xC4A1F90)

namespace offsets {
struct KMFHBNCPDOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65302u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOHKEEEHFOB = 0x10u;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A1BF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC4A1D10u;
    static constexpr ::std::uintptr_t kRva_DHEOAMBKNMM = 0xC4A1F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMFHBNCPDOE_TypeDefinitionIndex = 65302u;
#pragma pack(push, 1)
class KMFHBNCPDOE : public ::Il2CppObject {
public:
    ::AJHEFPNNKKC* MOHKEEEHFOB; // 0x10
    ::JAANHJGOINJ* LIOJKFIGGIJ; // 0x18
    ::AHEFENOJHLH* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LDPNIKPGDOO*, ::AJHEFPNNKKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LDPNIKPGDOO* a1, ::AJHEFPNNKKC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMFHBNCPDOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDPNIKPGDOO*, ::AJHEFPNNKKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMFHBNCPDOE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::AvatarSystem::Avatar* (*)(void*, ::HHGEPOFOLMB**, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC4A1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::AvatarSystem::Avatar* BPLPBPMEODA(::HHGEPOFOLMB** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMFHBNCPDOE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::Avatar* (*)(void*, ::HHGEPOFOLMB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMFHBNCPDOE_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHEOAMBKNMM = ::AHHNGJGLOKA (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DHEOAMBKNMM { static constexpr ::std::uintptr_t rva = 0xC4A1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHEOAMBKNMM"; using Fn = Fn_DHEOAMBKNMM; };
    ::AHHNGJGLOKA DHEOAMBKNMM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMFHBNCPDOE_DHEOAMBKNMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AHHNGJGLOKA (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMFHBNCPDOE_DHEOAMBKNMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMFHBNCPDOE) == 0x28, "KMFHBNCPDOE size mismatch");
static_assert(offsetof(KMFHBNCPDOE, MOHKEEEHFOB) == 0x10, "KMFHBNCPDOE.MOHKEEEHFOB offset mismatch");
static_assert(offsetof(KMFHBNCPDOE, LIOJKFIGGIJ) == 0x18, "KMFHBNCPDOE.LIOJKFIGGIJ offset mismatch");
static_assert(offsetof(KMFHBNCPDOE, EEFMDEHLLFI) == 0x20, "KMFHBNCPDOE.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
