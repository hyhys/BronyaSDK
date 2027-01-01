#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPPUZZLEEVENTLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA42710)
#define RPG_GAMECORE_PROPPUZZLEEVENTLISTENER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA426C0)
#define RPG_GAMECORE_PROPPUZZLEEVENTLISTENER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA42730)

namespace RPG::GameCore {
namespace offsets {
struct PropPuzzleEventListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22620u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitializedCallback = 0x18u;
    static constexpr ::std::size_t kField_InitializedCallbackLoop = 0x20u;
    static constexpr ::std::size_t kField_FinishCallback = 0x28u;
    static constexpr ::std::size_t kField_FinishCallbackLoop = 0x30u;
    static constexpr ::std::size_t kField_ResetCallback = 0x38u;
    static constexpr ::std::size_t kField_ResetCallbackLoop = 0x40u;
    static constexpr ::std::size_t kField_QuitCallback = 0x48u;
    static constexpr ::std::size_t kField_QuitCallbackLoop = 0x50u;
    static constexpr ::std::size_t kField_FailCallback = 0x58u;
    static constexpr ::std::size_t kField_FailCallbackLoop = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA42710u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA426C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA42730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropPuzzleEventListener_TypeDefinitionIndex = 22620u;
#pragma pack(push, 1)
class PropPuzzleEventListener : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* InitializedCallback; // 0x18
    ::System::Boolean InitializedCallbackLoop; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FinishCallback; // 0x28
    ::System::Boolean FinishCallbackLoop; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ResetCallback; // 0x38
    ::System::Boolean ResetCallbackLoop; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* QuitCallback; // 0x48
    ::System::Boolean QuitCallbackLoop; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FailCallback; // 0x58
    ::System::Boolean FailCallbackLoop; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA42710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPPUZZLEEVENTLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPPUZZLEEVENTLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropPuzzleEventListener**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA426C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropPuzzleEventListener** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPPUZZLEEVENTLISTENER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropPuzzleEventListener**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPPUZZLEEVENTLISTENER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropPuzzleEventListener*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA42730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropPuzzleEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPPUZZLEEVENTLISTENER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropPuzzleEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPPUZZLEEVENTLISTENER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropPuzzleEventListener) == 0x68, "PropPuzzleEventListener size mismatch");
static_assert(offsetof(PropPuzzleEventListener, InitializedCallback) == 0x18, "PropPuzzleEventListener.InitializedCallback offset mismatch");
static_assert(offsetof(PropPuzzleEventListener, InitializedCallbackLoop) == 0x20, "PropPuzzleEventListener.InitializedCallbackLoop offset mismatch");
static_assert(offsetof(PropPuzzleEventListener, FinishCallback) == 0x28, "PropPuzzleEventListener.FinishCallback offset mismatch");
static_assert(offsetof(PropPuzzleEventListener, FinishCallbackLoop) == 0x30, "PropPuzzleEventListener.FinishCallbackLoop offset mismatch");
static_assert(offsetof(PropPuzzleEventListener, ResetCallback) == 0x38, "PropPuzzleEventListener.ResetCallback offset mismatch");
static_assert(offsetof(PropPuzzleEventListener, ResetCallbackLoop) == 0x40, "PropPuzzleEventListener.ResetCallbackLoop offset mismatch");
static_assert(offsetof(PropPuzzleEventListener, QuitCallback) == 0x48, "PropPuzzleEventListener.QuitCallback offset mismatch");
static_assert(offsetof(PropPuzzleEventListener, QuitCallbackLoop) == 0x50, "PropPuzzleEventListener.QuitCallbackLoop offset mismatch");
static_assert(offsetof(PropPuzzleEventListener, FailCallback) == 0x58, "PropPuzzleEventListener.FailCallback offset mismatch");
static_assert(offsetof(PropPuzzleEventListener, FailCallbackLoop) == 0x60, "PropPuzzleEventListener.FailCallbackLoop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
