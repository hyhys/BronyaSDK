#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageInvasionMonsterState.h"

#define DHAJHKFGEIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1037DBB0)

namespace offsets {
struct DHAJHKFGEIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57891u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x10u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x18u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1037DBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHAJHKFGEIB_TypeDefinitionIndex = 57891u;
#pragma pack(push, 1)
class DHAJHKFGEIB : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x10
    ::RPG::GameCore::StageInvasionMonsterState MEPFOEEGBEA; // 0x18
    ::System::Boolean GNDCCBNILML; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1037DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAJHKFGEIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAJHKFGEIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHAJHKFGEIB) == 0x20, "DHAJHKFGEIB size mismatch");
static_assert(offsetof(DHAJHKFGEIB, BBMMBAKDJBC) == 0x10, "DHAJHKFGEIB.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(DHAJHKFGEIB, MEPFOEEGBEA) == 0x18, "DHAJHKFGEIB.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(DHAJHKFGEIB, GNDCCBNILML) == 0x1C, "DHAJHKFGEIB.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
