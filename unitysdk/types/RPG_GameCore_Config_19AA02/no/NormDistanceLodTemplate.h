#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StreamingLayerType.h"

#define RPG_GAMECORE_NORMDISTANCELODTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99CA50)
#define RPG_GAMECORE_NORMDISTANCELODTEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99C700)

namespace RPG::GameCore {
namespace offsets {
struct NormDistanceLodTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20024u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_NormDistance = 0x18u;
    static constexpr ::std::size_t kField_LayerType = 0x1Cu;
    static constexpr ::std::size_t kField_LodDetailList = 0x20u;
    static constexpr ::std::size_t kField_IsPersistent = 0x28u;
    static constexpr ::std::size_t kField_DitherSwitch = 0x29u;
    static constexpr ::std::size_t kField_UseAABBDist = 0x2Au;
    static constexpr ::std::size_t kField_IsAutoGen = 0x2Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99CA50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F99C700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NormDistanceLodTemplate_TypeDefinitionIndex = 20024u;
#pragma pack(push, 1)
class NormDistanceLodTemplate : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::Single NormDistance; // 0x18
    ::RPG::GameCore::StreamingLayerType LayerType; // 0x1C
    ::Il2CppArray<::RPG::GameCore::LodDetail*>* LodDetailList; // 0x20
    ::System::Boolean IsPersistent; // 0x28
    ::System::Boolean DitherSwitch; // 0x29
    ::System::Boolean UseAABBDist; // 0x2A
    ::System::Boolean IsAutoGen; // 0x2B
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NORMDISTANCELODTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NORMDISTANCELODTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NormDistanceLodTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F99C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NormDistanceLodTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NORMDISTANCELODTEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NormDistanceLodTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NORMDISTANCELODTEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NormDistanceLodTemplate) == 0x30, "NormDistanceLodTemplate size mismatch");
static_assert(offsetof(NormDistanceLodTemplate, Name) == 0x10, "NormDistanceLodTemplate.Name offset mismatch");
static_assert(offsetof(NormDistanceLodTemplate, NormDistance) == 0x18, "NormDistanceLodTemplate.NormDistance offset mismatch");
static_assert(offsetof(NormDistanceLodTemplate, LayerType) == 0x1C, "NormDistanceLodTemplate.LayerType offset mismatch");
static_assert(offsetof(NormDistanceLodTemplate, LodDetailList) == 0x20, "NormDistanceLodTemplate.LodDetailList offset mismatch");
static_assert(offsetof(NormDistanceLodTemplate, IsPersistent) == 0x28, "NormDistanceLodTemplate.IsPersistent offset mismatch");
static_assert(offsetof(NormDistanceLodTemplate, DitherSwitch) == 0x29, "NormDistanceLodTemplate.DitherSwitch offset mismatch");
static_assert(offsetof(NormDistanceLodTemplate, UseAABBDist) == 0x2A, "NormDistanceLodTemplate.UseAABBDist offset mismatch");
static_assert(offsetof(NormDistanceLodTemplate, IsAutoGen) == 0x2B, "NormDistanceLodTemplate.IsAutoGen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
