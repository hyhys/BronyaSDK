#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DLKMIHDPILO_DCBEBNJGPGG_CTOR_OFFSET UNITYSDK_OFFSET(0x11681200)

namespace offsets {
struct DLKMIHDPILO__DCBEBNJGPGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80388u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAONLIKGAHH = 0x10u;
    static constexpr ::std::size_t kField_HEIHBJEEGPB = 0x18u;
    static constexpr ::std::size_t kField_DNNGHLHHFKB = 0x20u;
    static constexpr ::std::size_t kField_BJACAEGKOLO = 0x24u;
    static constexpr ::std::size_t kField_OAKCBDDKNKL = 0x28u;
    static constexpr ::std::size_t kField_PGJJCGGBCKK = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11681200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLKMIHDPILO__DCBEBNJGPGG_TypeDefinitionIndex = 80388u;
#pragma pack(push, 1)
class DLKMIHDPILO__DCBEBNJGPGG : public ::Il2CppObject {
public:
    ::RPG::Client::TriggerEffectParams* FAONLIKGAHH; // 0x10
    ::RPG::Client::MonoEffect* HEIHBJEEGPB; // 0x18
    ::System::Single DNNGHLHHFKB; // 0x20
    ::System::Single BJACAEGKOLO; // 0x24
    ::UnityEngine::Vector3 OAKCBDDKNKL; // 0x28
    ::UnityEngine::Vector3 PGJJCGGBCKK; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11681200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKMIHDPILO_DCBEBNJGPGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKMIHDPILO_DCBEBNJGPGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLKMIHDPILO__DCBEBNJGPGG) == 0x40, "DLKMIHDPILO__DCBEBNJGPGG size mismatch");
static_assert(offsetof(DLKMIHDPILO__DCBEBNJGPGG, FAONLIKGAHH) == 0x10, "DLKMIHDPILO__DCBEBNJGPGG.FAONLIKGAHH offset mismatch");
static_assert(offsetof(DLKMIHDPILO__DCBEBNJGPGG, HEIHBJEEGPB) == 0x18, "DLKMIHDPILO__DCBEBNJGPGG.HEIHBJEEGPB offset mismatch");
static_assert(offsetof(DLKMIHDPILO__DCBEBNJGPGG, DNNGHLHHFKB) == 0x20, "DLKMIHDPILO__DCBEBNJGPGG.DNNGHLHHFKB offset mismatch");
static_assert(offsetof(DLKMIHDPILO__DCBEBNJGPGG, BJACAEGKOLO) == 0x24, "DLKMIHDPILO__DCBEBNJGPGG.BJACAEGKOLO offset mismatch");
static_assert(offsetof(DLKMIHDPILO__DCBEBNJGPGG, OAKCBDDKNKL) == 0x28, "DLKMIHDPILO__DCBEBNJGPGG.OAKCBDDKNKL offset mismatch");
static_assert(offsetof(DLKMIHDPILO__DCBEBNJGPGG, PGJJCGGBCKK) == 0x34, "DLKMIHDPILO__DCBEBNJGPGG.PGJJCGGBCKK offset mismatch");
UNITYSDK_DIAG_POP
