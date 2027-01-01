#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHANGEMECHANISMBARVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F627880)
#define RPG_GAMECORE_CHANGEMECHANISMBARVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F627850)
#define RPG_GAMECORE_CHANGEMECHANISMBARVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F627890)

namespace RPG::GameCore {
namespace offsets {
struct ChangeMechanismBarValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21508u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_DeltaValue = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F627880u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F627850u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F627890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChangeMechanismBarValue_TypeDefinitionIndex = 21508u;
#pragma pack(push, 1)
class ChangeMechanismBarValue : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 ID; // 0x18
    ::System::Int32 DeltaValue; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F627880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGEMECHANISMBARVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGEMECHANISMBARVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeMechanismBarValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F627850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeMechanismBarValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGEMECHANISMBARVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeMechanismBarValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGEMECHANISMBARVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeMechanismBarValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F627890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeMechanismBarValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGEMECHANISMBARVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeMechanismBarValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGEMECHANISMBARVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChangeMechanismBarValue) == 0x20, "ChangeMechanismBarValue size mismatch");
static_assert(offsetof(ChangeMechanismBarValue, ID) == 0x18, "ChangeMechanismBarValue.ID offset mismatch");
static_assert(offsetof(ChangeMechanismBarValue, DeltaValue) == 0x1C, "ChangeMechanismBarValue.DeltaValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
