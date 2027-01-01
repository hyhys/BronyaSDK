#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEBBBNOOCFO_DALBKCDPHBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

namespace offsets {
struct PEBBBNOOCFO__DALBKCDPHBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63140u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPBAMMEFDMK = 0x0u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEBBBNOOCFO__DALBKCDPHBJ_TypeDefinitionIndex = 63140u;
#pragma pack(push, 1)
struct PEBBBNOOCFO__DALBKCDPHBJ {
    ::RPG::GameCore::MapRotationEntityEffect* HPBAMMEFDMK; // 0x0
    ::System::String* GFNAPNFFGPJ; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MapRotationEntityEffect*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MapRotationEntityEffect* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_DALBKCDPHBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MapRotationEntityEffect*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_DALBKCDPHBJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEBBBNOOCFO__DALBKCDPHBJ) == 0x10, "PEBBBNOOCFO__DALBKCDPHBJ size mismatch");
static_assert(offsetof(PEBBBNOOCFO__DALBKCDPHBJ, HPBAMMEFDMK) == 0x0, "PEBBBNOOCFO__DALBKCDPHBJ.HPBAMMEFDMK offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__DALBKCDPHBJ, GFNAPNFFGPJ) == 0x8, "PEBBBNOOCFO__DALBKCDPHBJ.GFNAPNFFGPJ offset mismatch");
UNITYSDK_DIAG_POP
