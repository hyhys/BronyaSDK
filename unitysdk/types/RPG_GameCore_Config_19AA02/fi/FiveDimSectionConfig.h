#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMSECTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F777110)
#define RPG_GAMECORE_FIVEDIMSECTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F777000)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSectionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19306u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SectionID = 0x10u;
    static constexpr ::std::size_t kField_Indices = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F777110u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F777000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSectionConfig_TypeDefinitionIndex = 19306u;
#pragma pack(push, 1)
class FiveDimSectionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 SectionID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::UInt32>* Indices; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F777110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSECTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSECTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSectionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F777000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSectionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSECTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSectionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSECTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSectionConfig) == 0x20, "FiveDimSectionConfig size mismatch");
static_assert(offsetof(FiveDimSectionConfig, SectionID) == 0x10, "FiveDimSectionConfig.SectionID offset mismatch");
static_assert(offsetof(FiveDimSectionConfig, Indices) == 0x18, "FiveDimSectionConfig.Indices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
