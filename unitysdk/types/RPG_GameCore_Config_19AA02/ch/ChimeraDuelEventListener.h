#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelEventType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHIMERADUELEVENTLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6600D0)
#define RPG_GAMECORE_CHIMERADUELEVENTLISTENER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65FF20)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelEventListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16550u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventType = 0x10u;
    static constexpr ::std::size_t kField_ValueGetters = 0x18u;
    static constexpr ::std::size_t kField_SourceSelector = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6600D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65FF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelEventListener_TypeDefinitionIndex = 16550u;
#pragma pack(push, 1)
class ChimeraDuelEventListener : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChimeraDuelEventType EventType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelValueGetter*>* ValueGetters; // 0x18
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*>* SourceSelector; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6600D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELEVENTLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELEVENTLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEventListener**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelEventListener** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELEVENTLISTENER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEventListener**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELEVENTLISTENER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelEventListener) == 0x28, "ChimeraDuelEventListener size mismatch");
static_assert(offsetof(ChimeraDuelEventListener, EventType) == 0x10, "ChimeraDuelEventListener.EventType offset mismatch");
static_assert(offsetof(ChimeraDuelEventListener, ValueGetters) == 0x18, "ChimeraDuelEventListener.ValueGetters offset mismatch");
static_assert(offsetof(ChimeraDuelEventListener, SourceSelector) == 0x20, "ChimeraDuelEventListener.SourceSelector offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
