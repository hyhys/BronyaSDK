#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarRoleType.h"

#define IGCFONJGAIH_CTOR_OFFSET UNITYSDK_OFFSET(0xBD55640)
#define IGCFONJGAIH_PDJHGGFBNPP_OFFSET UNITYSDK_OFFSET(0xBD554D0)
#define IGCFONJGAIH_DHOCFJDCLLN_OFFSET UNITYSDK_OFFSET(0xBD555C0)

namespace offsets {
struct IGCFONJGAIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65825u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD55640u;
    static constexpr ::std::uintptr_t kRva_PDJHGGFBNPP = 0xBD554D0u;
    static constexpr int kSlot_PDJHGGFBNPP = 4;
    static constexpr ::std::uintptr_t kRva_DHOCFJDCLLN = 0xBD555C0u;
    static constexpr int kSlot_DHOCFJDCLLN = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGCFONJGAIH_TypeDefinitionIndex = 65825u;
#pragma pack(push, 1)
class IGCFONJGAIH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD55640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGCFONJGAIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGCFONJGAIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDJHGGFBNPP = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_PDJHGGFBNPP { static constexpr ::std::uintptr_t rva = 0xBD554D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PDJHGGFBNPP"; using Fn = Fn_PDJHGGFBNPP; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* PDJHGGFBNPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGCFONJGAIH_PDJHGGFBNPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGCFONJGAIH_PDJHGGFBNPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* CallVirtual_PDJHGGFBNPP() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHOCFJDCLLN = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::AvatarRoleType, const ::MethodInfo*);
    struct Hook_DHOCFJDCLLN { static constexpr ::std::uintptr_t rva = 0xBD555C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHOCFJDCLLN"; using Fn = Fn_DHOCFJDCLLN; };
    ::RPG::AvatarSystem::IAvatar* DHOCFJDCLLN(::RPG::Client::AvatarRoleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGCFONJGAIH_DHOCFJDCLLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::AvatarRoleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGCFONJGAIH_DHOCFJDCLLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_DHOCFJDCLLN(::RPG::Client::AvatarRoleType a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGCFONJGAIH) == 0x10, "IGCFONJGAIH size mismatch");
UNITYSDK_DIAG_POP
