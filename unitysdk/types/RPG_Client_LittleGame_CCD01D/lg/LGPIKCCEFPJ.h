#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fo/FourRotateVoxelGameViewCoord.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LGPIKCCEFPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90B1B0)

namespace offsets {
struct LGPIKCCEFPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44811u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNDCAGIKLAJ = 0x10u;
    static constexpr ::std::size_t kField_LOLLEGPLMOO = 0x28u;
    static constexpr ::std::size_t kField_AIBGEDIGEOO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90B1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGPIKCCEFPJ_TypeDefinitionIndex = 44811u;
#pragma pack(push, 1)
class LGPIKCCEFPJ : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord FNDCAGIKLAJ; // 0x10
    ::UnityEngine::Quaternion LOLLEGPLMOO; // 0x28
    ::UnityEngine::Vector3 AIBGEDIGEOO; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPIKCCEFPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPIKCCEFPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGPIKCCEFPJ) == 0x48, "LGPIKCCEFPJ size mismatch");
static_assert(offsetof(LGPIKCCEFPJ, FNDCAGIKLAJ) == 0x10, "LGPIKCCEFPJ.FNDCAGIKLAJ offset mismatch");
static_assert(offsetof(LGPIKCCEFPJ, LOLLEGPLMOO) == 0x28, "LGPIKCCEFPJ.LOLLEGPLMOO offset mismatch");
static_assert(offsetof(LGPIKCCEFPJ, AIBGEDIGEOO) == 0x38, "LGPIKCCEFPJ.AIBGEDIGEOO offset mismatch");
UNITYSDK_DIAG_POP
