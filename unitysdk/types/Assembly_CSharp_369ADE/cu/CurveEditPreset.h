#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CurveEditPreset__CurveCreateParam.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_ROADGENERATOR_CURVEEDITPRESET_CTOR_OFFSET UNITYSDK_OFFSET(0xFD4CDB0)

namespace RPGTools::RoadGenerator {
namespace offsets {
struct CurveEditPreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50771u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CreateParam = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD4CDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveEditPreset_TypeDefinitionIndex = 50771u;
#pragma pack(push, 1)
class CurveEditPreset : public ::UnityEngine::MonoBehaviour {
public:
    using CurveCreateParam = ::RPGTools::RoadGenerator::CurveEditPreset__CurveCreateParam;
    ::RPGTools::RoadGenerator::CurveEditPreset__CurveCreateParam CreateParam; // 0x18
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD4CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_CURVEEDITPRESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_CURVEEDITPRESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveEditPreset) == 0x40, "CurveEditPreset size mismatch");
static_assert(offsetof(CurveEditPreset, CreateParam) == 0x18, "CurveEditPreset.CreateParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::RoadGenerator
