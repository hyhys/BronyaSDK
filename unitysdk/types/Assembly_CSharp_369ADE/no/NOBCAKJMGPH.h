#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOBCAKJMGPH_CTOR_OFFSET UNITYSDK_OFFSET(0xCD8C6E0)
#define NOBCAKJMGPH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCD8C5F0)

namespace offsets {
struct NOBCAKJMGPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65205u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD8C6E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCD8C5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOBCAKJMGPH_TypeDefinitionIndex = 65205u;
#pragma pack(push, 1)
class NOBCAKJMGPH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD8C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBCAKJMGPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBCAKJMGPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::AvatarSystem::AvatarPath* (*)(void*, ::LMNEKOLMGEM*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCD8C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::AvatarSystem::AvatarPath* BPLPBPMEODA(::LMNEKOLMGEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBCAKJMGPH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, ::LMNEKOLMGEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBCAKJMGPH_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOBCAKJMGPH) == 0x10, "NOBCAKJMGPH size mismatch");
UNITYSDK_DIAG_POP
