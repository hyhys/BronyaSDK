#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pu/PuzzleCustomEvent.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPPUZZLECUSTOMEVENTLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA42300)
#define RPG_GAMECORE_PROPPUZZLECUSTOMEVENTLISTENER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA422C0)
#define RPG_GAMECORE_PROPPUZZLECUSTOMEVENTLISTENER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA42310)

namespace RPG::GameCore {
namespace offsets {
struct PropPuzzleCustomEventListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23025u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Event = 0x18u;
    static constexpr ::std::size_t kField_Callback = 0x20u;
    static constexpr ::std::size_t kField_IsLoop = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA42300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA422C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA42310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropPuzzleCustomEventListener_TypeDefinitionIndex = 23025u;
#pragma pack(push, 1)
class PropPuzzleCustomEventListener : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PuzzleCustomEvent Event; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* Callback; // 0x20
    ::System::Boolean IsLoop; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA42300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPPUZZLECUSTOMEVENTLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPPUZZLECUSTOMEVENTLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropPuzzleCustomEventListener**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA422C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropPuzzleCustomEventListener** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPPUZZLECUSTOMEVENTLISTENER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropPuzzleCustomEventListener**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPPUZZLECUSTOMEVENTLISTENER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropPuzzleCustomEventListener*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA42310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropPuzzleCustomEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPPUZZLECUSTOMEVENTLISTENER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropPuzzleCustomEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPPUZZLECUSTOMEVENTLISTENER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropPuzzleCustomEventListener) == 0x30, "PropPuzzleCustomEventListener size mismatch");
static_assert(offsetof(PropPuzzleCustomEventListener, Event) == 0x18, "PropPuzzleCustomEventListener.Event offset mismatch");
static_assert(offsetof(PropPuzzleCustomEventListener, Callback) == 0x20, "PropPuzzleCustomEventListener.Callback offset mismatch");
static_assert(offsetof(PropPuzzleCustomEventListener, IsLoop) == 0x28, "PropPuzzleCustomEventListener.IsLoop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
