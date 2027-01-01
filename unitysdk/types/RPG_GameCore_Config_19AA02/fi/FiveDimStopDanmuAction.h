#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMSTOPDANMUACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77EB80)
#define RPG_GAMECORE_FIVEDIMSTOPDANMUACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77EAD0)
#define RPG_GAMECORE_FIVEDIMSTOPDANMUACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77EB90)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimStopDanmuAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19485u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DanmuName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77EB80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77EAD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77EB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimStopDanmuAction_TypeDefinitionIndex = 19485u;
#pragma pack(push, 1)
class FiveDimStopDanmuAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::String* DanmuName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTOPDANMUACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTOPDANMUACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStopDanmuAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimStopDanmuAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTOPDANMUACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStopDanmuAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTOPDANMUACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStopDanmuAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimStopDanmuAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTOPDANMUACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStopDanmuAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTOPDANMUACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimStopDanmuAction) == 0x18, "FiveDimStopDanmuAction size mismatch");
static_assert(offsetof(FiveDimStopDanmuAction, DanmuName) == 0x10, "FiveDimStopDanmuAction.DanmuName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
