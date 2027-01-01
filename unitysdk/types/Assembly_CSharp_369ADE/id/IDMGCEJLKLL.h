#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IDMGCEJLKLL_CTOR_OFFSET UNITYSDK_OFFSET(0x179CDD60)

namespace offsets {
struct IDMGCEJLKLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63376u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNJDDEBIPBK = 0x10u;
    static constexpr ::std::size_t kField_ACGINICEHML = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179CDD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDMGCEJLKLL_TypeDefinitionIndex = 63376u;
#pragma pack(push, 1)
class IDMGCEJLKLL : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* HNJDDEBIPBK; // 0x10
    ::UnityEngine::Vector3 ACGINICEHML; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179CDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMGCEJLKLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMGCEJLKLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDMGCEJLKLL) == 0x28, "IDMGCEJLKLL size mismatch");
static_assert(offsetof(IDMGCEJLKLL, HNJDDEBIPBK) == 0x10, "IDMGCEJLKLL.HNJDDEBIPBK offset mismatch");
static_assert(offsetof(IDMGCEJLKLL, ACGINICEHML) == 0x18, "IDMGCEJLKLL.ACGINICEHML offset mismatch");
UNITYSDK_DIAG_POP
