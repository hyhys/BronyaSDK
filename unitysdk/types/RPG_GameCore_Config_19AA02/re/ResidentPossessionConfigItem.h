#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_RESIDENTPOSSESSIONCONFIGITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA7D340)
#define RPG_GAMECORE_RESIDENTPOSSESSIONCONFIGITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA7D210)

namespace RPG::GameCore {
namespace offsets {
struct ResidentPossessionConfigItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17139u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigKeys = 0x10u;
    static constexpr ::std::size_t kField_Possessions = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA7D340u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA7D210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResidentPossessionConfigItem_TypeDefinitionIndex = 17139u;
#pragma pack(push, 1)
class ResidentPossessionConfigItem : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* ConfigKeys; // 0x10
    ::Il2CppArray<::RPG::GameCore::ResidentPossessionInfo*>* Possessions; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA7D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESIDENTPOSSESSIONCONFIGITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESIDENTPOSSESSIONCONFIGITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResidentPossessionConfigItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA7D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ResidentPossessionConfigItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESIDENTPOSSESSIONCONFIGITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResidentPossessionConfigItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESIDENTPOSSESSIONCONFIGITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResidentPossessionConfigItem) == 0x20, "ResidentPossessionConfigItem size mismatch");
static_assert(offsetof(ResidentPossessionConfigItem, ConfigKeys) == 0x10, "ResidentPossessionConfigItem.ConfigKeys offset mismatch");
static_assert(offsetof(ResidentPossessionConfigItem, Possessions) == 0x18, "ResidentPossessionConfigItem.Possessions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
