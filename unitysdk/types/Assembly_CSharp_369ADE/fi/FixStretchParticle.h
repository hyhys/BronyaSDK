#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FixStrecthDimension.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/ParameterCondition.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/ParticleInitialData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StretchMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FIXSTRETCHPARTICLE_CTOR_OFFSET UNITYSDK_OFFSET(0xE34FB30)
#define RPG_CLIENT_FIXSTRETCHPARTICLE_LAILPBJOEIN_OFFSET UNITYSDK_OFFSET(0xE34FAD0)
#define RPG_CLIENT_FIXSTRETCHPARTICLE_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE34FAE0)

namespace RPG::Client {
namespace offsets {
struct FixStretchParticle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73785u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Dimension = 0x30u;
    static constexpr ::std::size_t kField_CurrentStretchMode = 0x34u;
    static constexpr ::std::size_t kField_CurrentStretchMode2 = 0x38u;
    static constexpr ::std::size_t kField_InitialParticleScale = 0x3Cu;
    static constexpr ::std::size_t kField_m_ParticleInitialData = 0x48u;
    static constexpr ::std::size_t kField_ParameterConditions = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE34FB30u;
    static constexpr ::std::uintptr_t kRva_LAILPBJOEIN = 0xE34FAD0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE34FAE0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixStretchParticle_TypeDefinitionIndex = 73785u;
#pragma pack(push, 1)
class FixStretchParticle : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::FixStrecthDimension Dimension; // 0x30
    ::RPG::Client::StretchMode CurrentStretchMode; // 0x34
    ::RPG::Client::StretchMode CurrentStretchMode2; // 0x38
    ::UnityEngine::Vector3 InitialParticleScale; // 0x3C
    ::RPG::Client::ParticleInitialData m_ParticleInitialData; // 0x48
    ::RPG::Client::ParameterCondition ParameterConditions; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE34FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAILPBJOEIN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LAILPBJOEIN { static constexpr ::std::uintptr_t rva = 0xE34FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAILPBJOEIN"; using Fn = Fn_LAILPBJOEIN; };
    ::System::Boolean LAILPBJOEIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLE_LAILPBJOEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLE_LAILPBJOEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE34FAE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLE_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLE_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixStretchParticle) == 0x78, "FixStretchParticle size mismatch");
static_assert(offsetof(FixStretchParticle, Dimension) == 0x30, "FixStretchParticle.Dimension offset mismatch");
static_assert(offsetof(FixStretchParticle, CurrentStretchMode) == 0x34, "FixStretchParticle.CurrentStretchMode offset mismatch");
static_assert(offsetof(FixStretchParticle, CurrentStretchMode2) == 0x38, "FixStretchParticle.CurrentStretchMode2 offset mismatch");
static_assert(offsetof(FixStretchParticle, InitialParticleScale) == 0x3C, "FixStretchParticle.InitialParticleScale offset mismatch");
static_assert(offsetof(FixStretchParticle, m_ParticleInitialData) == 0x48, "FixStretchParticle.m_ParticleInitialData offset mismatch");
static_assert(offsetof(FixStretchParticle, ParameterConditions) == 0x70, "FixStretchParticle.ParameterConditions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
