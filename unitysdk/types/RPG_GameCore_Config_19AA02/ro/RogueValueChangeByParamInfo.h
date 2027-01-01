#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ROGUEVALUECHANGEBYPARAMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFEC30)
#define RPG_GAMECORE_ROGUEVALUECHANGEBYPARAMINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAFEBF0)

namespace RPG::GameCore {
namespace offsets {
struct RogueValueChangeByParamInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20817u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFEC30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAFEBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueValueChangeByParamInfo_TypeDefinitionIndex = 20817u;
#pragma pack(push, 1)
class RogueValueChangeByParamInfo : public ::RPG::GameCore::JsonConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEVALUECHANGEBYPARAMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEVALUECHANGEBYPARAMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueValueChangeByParamInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAFEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueValueChangeByParamInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEVALUECHANGEBYPARAMINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueValueChangeByParamInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEVALUECHANGEBYPARAMINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueValueChangeByParamInfo) == 0x10, "RogueValueChangeByParamInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
