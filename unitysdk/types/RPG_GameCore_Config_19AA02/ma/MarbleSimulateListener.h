#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MARBLESIMULATELISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90D7B0)
#define RPG_GAMECORE_MARBLESIMULATELISTENER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F90D780)
#define RPG_GAMECORE_MARBLESIMULATELISTENER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F90D7C0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleSimulateListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25402u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnSimulateEnd = 0x18u;
    static constexpr ::std::size_t kField_Round = 0x20u;
    static constexpr ::std::size_t kField_InstanceId = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F90D7B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F90D780u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F90D7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSimulateListener_TypeDefinitionIndex = 25402u;
#pragma pack(push, 1)
class MarbleSimulateListener : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSimulateEnd; // 0x18
    ::System::UInt32 Round; // 0x20
    ::System::UInt32 InstanceId; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F90D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLESIMULATELISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLESIMULATELISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleSimulateListener**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F90D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleSimulateListener** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLESIMULATELISTENER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleSimulateListener**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLESIMULATELISTENER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleSimulateListener*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F90D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleSimulateListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLESIMULATELISTENER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleSimulateListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLESIMULATELISTENER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSimulateListener) == 0x28, "MarbleSimulateListener size mismatch");
static_assert(offsetof(MarbleSimulateListener, OnSimulateEnd) == 0x18, "MarbleSimulateListener.OnSimulateEnd offset mismatch");
static_assert(offsetof(MarbleSimulateListener, Round) == 0x20, "MarbleSimulateListener.Round offset mismatch");
static_assert(offsetof(MarbleSimulateListener, InstanceId) == 0x24, "MarbleSimulateListener.InstanceId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
