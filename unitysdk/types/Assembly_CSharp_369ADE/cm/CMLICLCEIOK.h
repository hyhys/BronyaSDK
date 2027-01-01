#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMLICLCEIOK_CTOR_OFFSET UNITYSDK_OFFSET(0xEFDB1E0)
#define CMLICLCEIOK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEFDB0B0)

namespace offsets {
struct CMLICLCEIOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65161u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFDB1E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEFDB0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMLICLCEIOK_TypeDefinitionIndex = 65161u;
#pragma pack(push, 1)
class CMLICLCEIOK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFDB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLICLCEIOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLICLCEIOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::AvatarSystem::AvatarExEidolon* (*)(void*, ::DGMNKINFKFH*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEFDB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::AvatarSystem::AvatarExEidolon* BPLPBPMEODA(::DGMNKINFKFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLICLCEIOK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarExEidolon* (*)(void*, ::DGMNKINFKFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLICLCEIOK_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMLICLCEIOK) == 0x10, "CMLICLCEIOK size mismatch");
UNITYSDK_DIAG_POP
