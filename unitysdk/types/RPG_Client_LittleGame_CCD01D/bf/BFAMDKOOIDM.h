#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceCellType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define BFAMDKOOIDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E887520)

namespace offsets {
struct BFAMDKOOIDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45559u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDIGGOLJIBJ = 0x10u;
    static constexpr ::std::size_t kField_GOOAMHHLHPJ = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E887520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFAMDKOOIDM_TypeDefinitionIndex = 45559u;
#pragma pack(push, 1)
class BFAMDKOOIDM : public ::Il2CppObject {
public:
    ::RPG::GameCore::CakeRaceCellType GDIGGOLJIBJ; // 0x10
    ::UnityEngine::Vector3Int GOOAMHHLHPJ; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E887520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAMDKOOIDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAMDKOOIDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFAMDKOOIDM) == 0x20, "BFAMDKOOIDM size mismatch");
static_assert(offsetof(BFAMDKOOIDM, GDIGGOLJIBJ) == 0x10, "BFAMDKOOIDM.GDIGGOLJIBJ offset mismatch");
static_assert(offsetof(BFAMDKOOIDM, GOOAMHHLHPJ) == 0x14, "BFAMDKOOIDM.GOOAMHHLHPJ offset mismatch");
UNITYSDK_DIAG_POP
