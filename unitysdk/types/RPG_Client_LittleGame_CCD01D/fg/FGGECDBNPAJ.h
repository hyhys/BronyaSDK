#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define FGGECDBNPAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA1EE0)

namespace offsets {
struct FGGECDBNPAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44944u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIJAOPOGCHL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA1EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGGECDBNPAJ_TypeDefinitionIndex = 44944u;
#pragma pack(push, 1)
class FGGECDBNPAJ : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2Int NIJAOPOGCHL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGECDBNPAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGECDBNPAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGGECDBNPAJ) == 0x18, "FGGECDBNPAJ size mismatch");
static_assert(offsetof(FGGECDBNPAJ, NIJAOPOGCHL) == 0x10, "FGGECDBNPAJ.NIJAOPOGCHL offset mismatch");
UNITYSDK_DIAG_POP
