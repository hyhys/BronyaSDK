#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_IRIFBXLODSIZECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8646C0)
#define RPG_GAMECORE_IRIFBXLODSIZECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8645E0)

namespace RPG::GameCore {
namespace offsets {
struct IRIFBXLodSizeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20020u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LodSizeMap = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8646C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8645E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRIFBXLodSizeConfig_TypeDefinitionIndex = 20020u;
#pragma pack(push, 1)
class IRIFBXLodSizeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::System::Single>* LodSizeMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8646C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IRIFBXLODSIZECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IRIFBXLODSIZECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IRIFBXLodSizeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8645E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::IRIFBXLodSizeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IRIFBXLODSIZECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IRIFBXLodSizeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IRIFBXLODSIZECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRIFBXLodSizeConfig) == 0x18, "IRIFBXLodSizeConfig size mismatch");
static_assert(offsetof(IRIFBXLodSizeConfig, LodSizeMap) == 0x10, "IRIFBXLodSizeConfig.LodSizeMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
