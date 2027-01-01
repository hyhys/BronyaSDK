#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ERAFLIPSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7223D0)
#define RPG_GAMECORE_ERAFLIPSET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F722280)

namespace RPG::GameCore {
namespace offsets {
struct EraFlipSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17397u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Groups = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7223D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F722280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EraFlipSet_TypeDefinitionIndex = 17397u;
#pragma pack(push, 1)
class EraFlipSet : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::EraFlipGroupConfig*>* Groups; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7223D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ERAFLIPSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ERAFLIPSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EraFlipSet**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F722280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EraFlipSet** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ERAFLIPSET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EraFlipSet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ERAFLIPSET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EraFlipSet) == 0x20, "EraFlipSet size mismatch");
static_assert(offsetof(EraFlipSet, ID) == 0x10, "EraFlipSet.ID offset mismatch");
static_assert(offsetof(EraFlipSet, Groups) == 0x18, "EraFlipSet.Groups offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
