#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameLevelRotation.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameWorld_LevelGroup.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define AFOAMOJGBFC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E846610)
#define AFOAMOJGBFC_BPLHGGOHOMB_OFFSET UNITYSDK_OFFSET(0x1E846550)
#define AFOAMOJGBFC_BLPLAFPIJPC_OFFSET UNITYSDK_OFFSET(0x1E846590)
#define AFOAMOJGBFC_FOBFBGPONKO_OFFSET UNITYSDK_OFFSET(0x1E8465D0)

namespace offsets {
struct AFOAMOJGBFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44149u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJEHPEFPPNL = 0x10u;
    static constexpr ::std::size_t kField_POIBMHKAKAA = 0x38u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x40u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x44u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E846610u;
    static constexpr ::std::uintptr_t kRva_BPLHGGOHOMB = 0x1E846550u;
    static constexpr ::std::uintptr_t kRva_BLPLAFPIJPC = 0x1E846590u;
    static constexpr ::std::uintptr_t kRva_FOBFBGPONKO = 0x1E8465D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFOAMOJGBFC_TypeDefinitionIndex = 44149u;
#pragma pack(push, 1)
class AFOAMOJGBFC : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroup EJEHPEFPPNL; // 0x10
    ::Il2CppArray<::HPCKCJDCNFM*>* POIBMHKAKAA; // 0x38
    ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation NMELCPIOKNO; // 0x40
    ::System::Boolean CAGCHKJHMPD; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::UnityEngine::Vector3Int BBFOLEOPPPL; // 0x48
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E846610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFOAMOJGBFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFOAMOJGBFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLHGGOHOMB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BPLHGGOHOMB { static constexpr ::std::uintptr_t rva = 0x1E846550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLHGGOHOMB"; using Fn = Fn_BPLHGGOHOMB; };
    ::System::String* BPLHGGOHOMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFOAMOJGBFC_BPLHGGOHOMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFOAMOJGBFC_BPLHGGOHOMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLPLAFPIJPC = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_BLPLAFPIJPC { static constexpr ::std::uintptr_t rva = 0x1E846590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLPLAFPIJPC"; using Fn = Fn_BLPLAFPIJPC; };
    ::UnityEngine::Transform* BLPLAFPIJPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFOAMOJGBFC_BLPLAFPIJPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFOAMOJGBFC_BLPLAFPIJPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOBFBGPONKO = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_FOBFBGPONKO { static constexpr ::std::uintptr_t rva = 0x1E8465D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOBFBGPONKO"; using Fn = Fn_FOBFBGPONKO; };
    ::UnityEngine::Transform* FOBFBGPONKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFOAMOJGBFC_FOBFBGPONKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFOAMOJGBFC_FOBFBGPONKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFOAMOJGBFC) == 0x58, "AFOAMOJGBFC size mismatch");
static_assert(offsetof(AFOAMOJGBFC, EJEHPEFPPNL) == 0x10, "AFOAMOJGBFC.EJEHPEFPPNL offset mismatch");
static_assert(offsetof(AFOAMOJGBFC, POIBMHKAKAA) == 0x38, "AFOAMOJGBFC.POIBMHKAKAA offset mismatch");
static_assert(offsetof(AFOAMOJGBFC, NMELCPIOKNO) == 0x40, "AFOAMOJGBFC.NMELCPIOKNO offset mismatch");
static_assert(offsetof(AFOAMOJGBFC, CAGCHKJHMPD) == 0x44, "AFOAMOJGBFC.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(AFOAMOJGBFC, BBFOLEOPPPL) == 0x48, "AFOAMOJGBFC.BBFOLEOPPPL offset mismatch");
UNITYSDK_DIAG_POP
