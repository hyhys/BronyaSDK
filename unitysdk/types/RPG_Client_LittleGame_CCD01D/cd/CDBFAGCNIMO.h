#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PingPongSPSkillType.h"

#define CDBFAGCNIMO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA31570)

namespace offsets {
struct CDBFAGCNIMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44625u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPFFIGIAPJI = 0x10u;
    static constexpr ::std::size_t kField_GCAMNGCEBKD = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA31570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDBFAGCNIMO_TypeDefinitionIndex = 44625u;
#pragma pack(push, 1)
class CDBFAGCNIMO : public ::Il2CppObject {
public:
    ::RPG::GameCore::PingPongSPSkillType BPFFIGIAPJI; // 0x10
    ::System::Single GCAMNGCEBKD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA31570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBFAGCNIMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBFAGCNIMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDBFAGCNIMO) == 0x18, "CDBFAGCNIMO size mismatch");
static_assert(offsetof(CDBFAGCNIMO, BPFFIGIAPJI) == 0x10, "CDBFAGCNIMO.BPFFIGIAPJI offset mismatch");
static_assert(offsetof(CDBFAGCNIMO, GCAMNGCEBKD) == 0x14, "CDBFAGCNIMO.GCAMNGCEBKD offset mismatch");
UNITYSDK_DIAG_POP
