#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/sm/SmartObjectState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSmartObjectSlotGroup.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IFPOBJGHJME_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB44D60)

namespace offsets {
struct IFPOBJGHJME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43701u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJMDDKCCPMM = 0x10u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x14u;
    static constexpr ::std::size_t kField_DBALOLNOLGL = 0x18u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x1Cu;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB44D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFPOBJGHJME_TypeDefinitionIndex = 43701u;
#pragma pack(push, 1)
class IFPOBJGHJME : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameEntityType FJMDDKCCPMM; // 0x10
    ::RPG::Client::LittleGame::SmartObjectState MEPFOEEGBEA; // 0x14
    ::RPG::GameCore::LittleGameSmartObjectSlotGroup DBALOLNOLGL; // 0x18
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x1C
    ::UnityEngine::Vector3 NMELCPIOKNO; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB44D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPOBJGHJME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPOBJGHJME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFPOBJGHJME) == 0x38, "IFPOBJGHJME size mismatch");
static_assert(offsetof(IFPOBJGHJME, FJMDDKCCPMM) == 0x10, "IFPOBJGHJME.FJMDDKCCPMM offset mismatch");
static_assert(offsetof(IFPOBJGHJME, MEPFOEEGBEA) == 0x14, "IFPOBJGHJME.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(IFPOBJGHJME, DBALOLNOLGL) == 0x18, "IFPOBJGHJME.DBALOLNOLGL offset mismatch");
static_assert(offsetof(IFPOBJGHJME, BBFOLEOPPPL) == 0x1C, "IFPOBJGHJME.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(IFPOBJGHJME, NMELCPIOKNO) == 0x28, "IFPOBJGHJME.NMELCPIOKNO offset mismatch");
UNITYSDK_DIAG_POP
