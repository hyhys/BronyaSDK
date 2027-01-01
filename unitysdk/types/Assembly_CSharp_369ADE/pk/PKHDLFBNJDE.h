#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKHDLFBNJDE_CTOR_OFFSET UNITYSDK_OFFSET(0xD40B350)
#define PKHDLFBNJDE_NFPADGPLOLE_OFFSET UNITYSDK_OFFSET(0xD40B2E0)

namespace offsets {
struct PKHDLFBNJDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63418u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD40B350u;
    static constexpr ::std::uintptr_t kRva_NFPADGPLOLE = 0xD40B2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKHDLFBNJDE_TypeDefinitionIndex = 63418u;
#pragma pack(push, 1)
class PKHDLFBNJDE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD40B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHDLFBNJDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHDLFBNJDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFPADGPLOLE = ::RPG::Client::Map* (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_NFPADGPLOLE { static constexpr ::std::uintptr_t rva = 0xD40B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPADGPLOLE"; using Fn = Fn_NFPADGPLOLE; };
    ::RPG::Client::Map* NFPADGPLOLE(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHDLFBNJDE_NFPADGPLOLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Map* (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHDLFBNJDE_NFPADGPLOLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKHDLFBNJDE) == 0x10, "PKHDLFBNJDE size mismatch");
UNITYSDK_DIAG_POP
