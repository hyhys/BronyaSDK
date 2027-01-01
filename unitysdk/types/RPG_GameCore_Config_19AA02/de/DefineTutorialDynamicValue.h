#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DEFINETUTORIALDYNAMICVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6CCDE0)
#define RPG_GAMECORE_DEFINETUTORIALDYNAMICVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6CCDB0)
#define RPG_GAMECORE_DEFINETUTORIALDYNAMICVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6CCDF0)

namespace RPG::GameCore {
namespace offsets {
struct DefineTutorialDynamicValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25493u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Param = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6CCDE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6CCDB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6CCDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefineTutorialDynamicValue_TypeDefinitionIndex = 25493u;
#pragma pack(push, 1)
class DefineTutorialDynamicValue : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* Name; // 0x18
    ::RPG::GameCore::TutorialDynamicParamBase* Param; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6CCDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEFINETUTORIALDYNAMICVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEFINETUTORIALDYNAMICVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DefineTutorialDynamicValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6CCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DefineTutorialDynamicValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEFINETUTORIALDYNAMICVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DefineTutorialDynamicValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEFINETUTORIALDYNAMICVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DefineTutorialDynamicValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6CCDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DefineTutorialDynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEFINETUTORIALDYNAMICVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DefineTutorialDynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEFINETUTORIALDYNAMICVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefineTutorialDynamicValue) == 0x28, "DefineTutorialDynamicValue size mismatch");
static_assert(offsetof(DefineTutorialDynamicValue, Name) == 0x18, "DefineTutorialDynamicValue.Name offset mismatch");
static_assert(offsetof(DefineTutorialDynamicValue, Param) == 0x20, "DefineTutorialDynamicValue.Param offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
