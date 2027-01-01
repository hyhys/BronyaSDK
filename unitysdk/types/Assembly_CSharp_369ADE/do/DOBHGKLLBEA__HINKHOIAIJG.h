#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOBHGKLLBEA_HINKHOIAIJG_CTOR_OFFSET UNITYSDK_OFFSET(0x13E8E6C0)

namespace offsets {
struct DOBHGKLLBEA__HINKHOIAIJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74674u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_EGJIOFMAHGK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E8E6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOBHGKLLBEA__HINKHOIAIJG_TypeDefinitionIndex = 74674u;
#pragma pack(push, 1)
class DOBHGKLLBEA__HINKHOIAIJG : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::UnityEngine::Transform* EGJIOFMAHGK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E8E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_HINKHOIAIJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_HINKHOIAIJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOBHGKLLBEA__HINKHOIAIJG) == 0x20, "DOBHGKLLBEA__HINKHOIAIJG size mismatch");
static_assert(offsetof(DOBHGKLLBEA__HINKHOIAIJG, GGKGFABFGFE) == 0x10, "DOBHGKLLBEA__HINKHOIAIJG.GGKGFABFGFE offset mismatch");
static_assert(offsetof(DOBHGKLLBEA__HINKHOIAIJG, EGJIOFMAHGK) == 0x18, "DOBHGKLLBEA__HINKHOIAIJG.EGJIOFMAHGK offset mismatch");
UNITYSDK_DIAG_POP
