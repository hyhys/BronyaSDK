#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DBLMKONGKGL_CTOR_OFFSET UNITYSDK_OFFSET(0xF8492B0)

namespace offsets {
struct DBLMKONGKGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72806u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLIFDJHPHLP = 0x10u;
    static constexpr ::std::size_t kField_FLFLMEHJFPI = 0x18u;
    static constexpr ::std::size_t kField_KMNMAFDBCEK = 0x1Cu;
    static constexpr ::std::size_t kField_OKEIJHOGFFC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8492B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBLMKONGKGL_TypeDefinitionIndex = 72806u;
#pragma pack(push, 1)
class DBLMKONGKGL : public ::Il2CppObject {
public:
    ::RPG::Client::CameraBlendCurve* NLIFDJHPHLP; // 0x10
    ::System::Single FLFLMEHJFPI; // 0x18
    ::UnityEngine::Vector3 KMNMAFDBCEK; // 0x1C
    ::UnityEngine::Vector3 OKEIJHOGFFC; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8492B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBLMKONGKGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBLMKONGKGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBLMKONGKGL) == 0x38, "DBLMKONGKGL size mismatch");
static_assert(offsetof(DBLMKONGKGL, NLIFDJHPHLP) == 0x10, "DBLMKONGKGL.NLIFDJHPHLP offset mismatch");
static_assert(offsetof(DBLMKONGKGL, FLFLMEHJFPI) == 0x18, "DBLMKONGKGL.FLFLMEHJFPI offset mismatch");
static_assert(offsetof(DBLMKONGKGL, KMNMAFDBCEK) == 0x1C, "DBLMKONGKGL.KMNMAFDBCEK offset mismatch");
static_assert(offsetof(DBLMKONGKGL, OKEIJHOGFFC) == 0x28, "DBLMKONGKGL.OKEIJHOGFFC offset mismatch");
UNITYSDK_DIAG_POP
