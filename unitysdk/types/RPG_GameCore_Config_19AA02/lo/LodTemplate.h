#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LODTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E0570)
#define RPG_GAMECORE_LODTEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8E0320)
#define RPG_GAMECORE_LODTEMPLATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8E0580)

namespace RPG::GameCore {
namespace offsets {
struct LodTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20015u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Index = 0x18u;
    static constexpr ::std::size_t kField_Distance = 0x1Cu;
    static constexpr ::std::size_t kField_LodDetailList = 0x20u;
    static constexpr ::std::size_t kField_Layer = 0x28u;
    static constexpr ::std::size_t kField_DitherSwitch = 0x30u;
    static constexpr ::std::size_t kField_UseAABBDist = 0x31u;
    static constexpr ::std::size_t kField_IsAutoGen = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E0570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8E0320u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8E0580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LodTemplate_TypeDefinitionIndex = 20015u;
#pragma pack(push, 1)
class LodTemplate : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::Int32 Index; // 0x18
    ::System::Single Distance; // 0x1C
    ::Il2CppArray<::RPG::GameCore::LodDetail*>* LodDetailList; // 0x20
    ::System::String* Layer; // 0x28
    ::System::Boolean DitherSwitch; // 0x30
    ::System::Boolean UseAABBDist; // 0x31
    ::System::Boolean IsAutoGen; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LODTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LODTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LodTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8E0320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LodTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LODTEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LodTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LODTEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LodTemplate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8E0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LodTemplate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LODTEMPLATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LodTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LODTEMPLATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LodTemplate) == 0x38, "LodTemplate size mismatch");
static_assert(offsetof(LodTemplate, Name) == 0x10, "LodTemplate.Name offset mismatch");
static_assert(offsetof(LodTemplate, Index) == 0x18, "LodTemplate.Index offset mismatch");
static_assert(offsetof(LodTemplate, Distance) == 0x1C, "LodTemplate.Distance offset mismatch");
static_assert(offsetof(LodTemplate, LodDetailList) == 0x20, "LodTemplate.LodDetailList offset mismatch");
static_assert(offsetof(LodTemplate, Layer) == 0x28, "LodTemplate.Layer offset mismatch");
static_assert(offsetof(LodTemplate, DitherSwitch) == 0x30, "LodTemplate.DitherSwitch offset mismatch");
static_assert(offsetof(LodTemplate, UseAABBDist) == 0x31, "LodTemplate.UseAABBDist offset mismatch");
static_assert(offsetof(LodTemplate, IsAutoGen) == 0x32, "LodTemplate.IsAutoGen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
