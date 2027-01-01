#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/Match3ActionBase.h"

#define RPG_GAMECORE_MATCH3_TRIGGERCUSTOMSTRINGACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F917000)
#define RPG_GAMECORE_MATCH3_TRIGGERCUSTOMSTRINGACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F916FB0)
#define RPG_GAMECORE_MATCH3_TRIGGERCUSTOMSTRINGACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F917010)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct TriggerCustomStringAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26044u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomString = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F917000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F916FB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F917010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerCustomStringAction_TypeDefinitionIndex = 26044u;
#pragma pack(push, 1)
class TriggerCustomStringAction : public ::RPG::GameCore::Match3::Match3ActionBase {
public:
    ::System::String* CustomString; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F917000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_TRIGGERCUSTOMSTRINGACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_TRIGGERCUSTOMSTRINGACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::TriggerCustomStringAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F916FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::TriggerCustomStringAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_TRIGGERCUSTOMSTRINGACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::TriggerCustomStringAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_TRIGGERCUSTOMSTRINGACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::TriggerCustomStringAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F917010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::TriggerCustomStringAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_TRIGGERCUSTOMSTRINGACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::TriggerCustomStringAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_TRIGGERCUSTOMSTRINGACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerCustomStringAction) == 0x20, "TriggerCustomStringAction size mismatch");
static_assert(offsetof(TriggerCustomStringAction, CustomString) == 0x18, "TriggerCustomStringAction.CustomString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
