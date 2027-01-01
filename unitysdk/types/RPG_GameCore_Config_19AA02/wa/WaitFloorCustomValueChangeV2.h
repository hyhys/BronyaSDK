#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"

#define RPG_GAMECORE_WAITFLOORCUSTOMVALUECHANGEV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD54860)
#define RPG_GAMECORE_WAITFLOORCUSTOMVALUECHANGEV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD54820)
#define RPG_GAMECORE_WAITFLOORCUSTOMVALUECHANGEV2_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD54870)

namespace RPG::GameCore {
namespace offsets {
struct WaitFloorCustomValueChangeV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21687u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_OnChange = 0x28u;
    static constexpr ::std::size_t kField_Condition = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD54860u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD54820u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD54870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitFloorCustomValueChangeV2_TypeDefinitionIndex = 21687u;
#pragma pack(push, 1)
class WaitFloorCustomValueChangeV2 : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::RPG::GameCore::DynamicString* Name; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnChange; // 0x28
    ::RPG::GameCore::PredicateConfig* Condition; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD54860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFLOORCUSTOMVALUECHANGEV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFLOORCUSTOMVALUECHANGEV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFloorCustomValueChangeV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD54820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitFloorCustomValueChangeV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFLOORCUSTOMVALUECHANGEV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFloorCustomValueChangeV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFLOORCUSTOMVALUECHANGEV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFloorCustomValueChangeV2*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD54870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitFloorCustomValueChangeV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFLOORCUSTOMVALUECHANGEV2_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFloorCustomValueChangeV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFLOORCUSTOMVALUECHANGEV2_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitFloorCustomValueChangeV2) == 0x38, "WaitFloorCustomValueChangeV2 size mismatch");
static_assert(offsetof(WaitFloorCustomValueChangeV2, Name) == 0x20, "WaitFloorCustomValueChangeV2.Name offset mismatch");
static_assert(offsetof(WaitFloorCustomValueChangeV2, OnChange) == 0x28, "WaitFloorCustomValueChangeV2.OnChange offset mismatch");
static_assert(offsetof(WaitFloorCustomValueChangeV2, Condition) == 0x30, "WaitFloorCustomValueChangeV2.Condition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
