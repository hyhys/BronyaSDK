#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define GBFJKGKIIKD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51A810)
#define GBFJKGKIIKD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E510DC0)

namespace offsets {
struct GBFJKGKIIKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43405u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E51A810u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E510DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBFJKGKIIKD_TypeDefinitionIndex = 43405u;
#pragma pack(push, 1)
class GBFJKGKIIKD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E51A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBFJKGKIIKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBFJKGKIIKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DIGCDGKOBMK* (*)(void*, ::AGNMGANBNAA*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E510DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::DIGCDGKOBMK* BPLPBPMEODA(::AGNMGANBNAA* a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBFJKGKIIKD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIGCDGKOBMK* (*)(void*, ::AGNMGANBNAA*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBFJKGKIIKD_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBFJKGKIIKD) == 0x10, "GBFJKGKIIKD size mismatch");
UNITYSDK_DIAG_POP
