#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMGJJEBKIFP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE88B60)
#define IMGJJEBKIFP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBE88A60)

namespace offsets {
struct IMGJJEBKIFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65217u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE88B60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBE88A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMGJJEBKIFP_TypeDefinitionIndex = 65217u;
#pragma pack(push, 1)
class IMGJJEBKIFP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE88B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMGJJEBKIFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMGJJEBKIFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EGDNEAMLDDG* (*)(void*, ::RPG::AvatarSystem::AvatarSkin*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBE88A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::EGDNEAMLDDG* BPLPBPMEODA(::RPG::AvatarSystem::AvatarSkin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMGJJEBKIFP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGDNEAMLDDG* (*)(void*, ::RPG::AvatarSystem::AvatarSkin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMGJJEBKIFP_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMGJJEBKIFP) == 0x10, "IMGJJEBKIFP size mismatch");
UNITYSDK_DIAG_POP
