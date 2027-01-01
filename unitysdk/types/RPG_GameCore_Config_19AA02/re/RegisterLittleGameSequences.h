#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_REGISTERLITTLEGAMESEQUENCES_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA676C0)
#define RPG_GAMECORE_REGISTERLITTLEGAMESEQUENCES_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA67690)
#define RPG_GAMECORE_REGISTERLITTLEGAMESEQUENCES_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA676D0)

namespace RPG::GameCore {
namespace offsets {
struct RegisterLittleGameSequences_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22413u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Init = 0x18u;
    static constexpr ::std::size_t kField_Start = 0x20u;
    static constexpr ::std::size_t kField_Stop = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA676C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA67690u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA676D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegisterLittleGameSequences_TypeDefinitionIndex = 22413u;
#pragma pack(push, 1)
class RegisterLittleGameSequences : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* Init; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* Start; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* Stop; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA676C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REGISTERLITTLEGAMESEQUENCES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REGISTERLITTLEGAMESEQUENCES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RegisterLittleGameSequences**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA67690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RegisterLittleGameSequences** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REGISTERLITTLEGAMESEQUENCES_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RegisterLittleGameSequences**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REGISTERLITTLEGAMESEQUENCES_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RegisterLittleGameSequences*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA676D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RegisterLittleGameSequences* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REGISTERLITTLEGAMESEQUENCES_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RegisterLittleGameSequences*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REGISTERLITTLEGAMESEQUENCES_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegisterLittleGameSequences) == 0x30, "RegisterLittleGameSequences size mismatch");
static_assert(offsetof(RegisterLittleGameSequences, Init) == 0x18, "RegisterLittleGameSequences.Init offset mismatch");
static_assert(offsetof(RegisterLittleGameSequences, Start) == 0x20, "RegisterLittleGameSequences.Start offset mismatch");
static_assert(offsetof(RegisterLittleGameSequences, Stop) == 0x28, "RegisterLittleGameSequences.Stop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
