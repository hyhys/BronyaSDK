#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERADUELBUFFDISPLAYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65B140)
#define RPG_GAMECORE_CHIMERADUELBUFFDISPLAYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65AF10)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelBuffDisplayConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16533u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_DescParams = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65B140u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65AF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBuffDisplayConfig_TypeDefinitionIndex = 16533u;
#pragma pack(push, 1)
class ChimeraDuelBuffDisplayConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::Client::TextID Name; // 0x10
    ::RPG::Client::TextID Desc; // 0x20
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelValueGetter*>* DescParams; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELBUFFDISPLAYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELBUFFDISPLAYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelBuffDisplayConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelBuffDisplayConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELBUFFDISPLAYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelBuffDisplayConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELBUFFDISPLAYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBuffDisplayConfig) == 0x38, "ChimeraDuelBuffDisplayConfig size mismatch");
static_assert(offsetof(ChimeraDuelBuffDisplayConfig, Name) == 0x10, "ChimeraDuelBuffDisplayConfig.Name offset mismatch");
static_assert(offsetof(ChimeraDuelBuffDisplayConfig, Desc) == 0x20, "ChimeraDuelBuffDisplayConfig.Desc offset mismatch");
static_assert(offsetof(ChimeraDuelBuffDisplayConfig, DescParams) == 0x30, "ChimeraDuelBuffDisplayConfig.DescParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
