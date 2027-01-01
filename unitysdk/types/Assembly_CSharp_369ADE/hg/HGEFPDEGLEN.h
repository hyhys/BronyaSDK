#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnviromentControlPriority.h"

#define HGEFPDEGLEN_CTOR_OFFSET UNITYSDK_OFFSET(0x17752C20)

namespace offsets {
struct HGEFPDEGLEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72951u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJHLGMEBPBG = 0x10u;
    static constexpr ::std::size_t kField_LDANGAKKLHM = 0x18u;
    static constexpr ::std::size_t kField_PHCHCBKAEFH = 0x20u;
    static constexpr ::std::size_t kField_JGLBEJOIDLK = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17752C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGEFPDEGLEN_TypeDefinitionIndex = 72951u;
#pragma pack(push, 1)
class HGEFPDEGLEN : public ::Il2CppObject {
public:
    ::EnviromentSystem::EnviromentProfile* EJHLGMEBPBG; // 0x10
    ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* LDANGAKKLHM; // 0x18
    ::System::Int32 PHCHCBKAEFH; // 0x20
    ::RPG::GameCore::EnviromentControlPriority JGLBEJOIDLK; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::RPG::GameCore::EnviromentControlPriority, ::System::Int32, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17752C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystem::EnviromentProfile* a1, ::RPG::GameCore::EnviromentControlPriority a2, ::System::Int32 a3, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEFPDEGLEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::RPG::GameCore::EnviromentControlPriority, ::System::Int32, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEFPDEGLEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGEFPDEGLEN) == 0x28, "HGEFPDEGLEN size mismatch");
static_assert(offsetof(HGEFPDEGLEN, EJHLGMEBPBG) == 0x10, "HGEFPDEGLEN.EJHLGMEBPBG offset mismatch");
static_assert(offsetof(HGEFPDEGLEN, LDANGAKKLHM) == 0x18, "HGEFPDEGLEN.LDANGAKKLHM offset mismatch");
static_assert(offsetof(HGEFPDEGLEN, PHCHCBKAEFH) == 0x20, "HGEFPDEGLEN.PHCHCBKAEFH offset mismatch");
static_assert(offsetof(HGEFPDEGLEN, JGLBEJOIDLK) == 0x24, "HGEFPDEGLEN.JGLBEJOIDLK offset mismatch");
UNITYSDK_DIAG_POP
