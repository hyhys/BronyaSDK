#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MIIKADDJLGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC99D4E0)

namespace offsets {
struct MIIKADDJLGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59409u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBPMNLLMGAE = 0x10u;
    static constexpr ::std::size_t kField_JLDDGFKGHPA = 0x14u;
    static constexpr ::std::size_t kField_BFJJPCCEIPB = 0x20u;
    static constexpr ::std::size_t kField_JJFMHMPFOKM = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC99D4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIIKADDJLGJ_TypeDefinitionIndex = 59409u;
#pragma pack(push, 1)
class MIIKADDJLGJ : public ::Il2CppObject {
public:
    ::System::Single EBPMNLLMGAE; // 0x10
    ::UnityEngine::Vector3 JLDDGFKGHPA; // 0x14
    ::System::Single BFJJPCCEIPB; // 0x20
    ::UnityEngine::Vector3 JJFMHMPFOKM; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC99D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIKADDJLGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIKADDJLGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIIKADDJLGJ) == 0x30, "MIIKADDJLGJ size mismatch");
static_assert(offsetof(MIIKADDJLGJ, EBPMNLLMGAE) == 0x10, "MIIKADDJLGJ.EBPMNLLMGAE offset mismatch");
static_assert(offsetof(MIIKADDJLGJ, JLDDGFKGHPA) == 0x14, "MIIKADDJLGJ.JLDDGFKGHPA offset mismatch");
static_assert(offsetof(MIIKADDJLGJ, BFJJPCCEIPB) == 0x20, "MIIKADDJLGJ.BFJJPCCEIPB offset mismatch");
static_assert(offsetof(MIIKADDJLGJ, JJFMHMPFOKM) == 0x24, "MIIKADDJLGJ.JJFMHMPFOKM offset mismatch");
UNITYSDK_DIAG_POP
