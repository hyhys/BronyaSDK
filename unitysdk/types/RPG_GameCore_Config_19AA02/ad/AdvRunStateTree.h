#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVRUNSTATETREE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F467E90)
#define RPG_GAMECORE_ADVRUNSTATETREE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F467E60)
#define RPG_GAMECORE_ADVRUNSTATETREE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F467EA0)

namespace RPG::GameCore {
namespace offsets {
struct AdvRunStateTree_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20990u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIPath = 0x18u;
    static constexpr ::std::size_t kField_EnableRun = 0x20u;
    static constexpr ::std::size_t kField_OverrideVariableList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F467E90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F467E60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F467EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvRunStateTree_TypeDefinitionIndex = 20990u;
#pragma pack(push, 1)
class AdvRunStateTree : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AIPath; // 0x18
    ::System::Boolean EnableRun; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::RPG::GameCore::AIVariable*>* OverrideVariableList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F467E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVRUNSTATETREE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVRUNSTATETREE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvRunStateTree**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F467E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvRunStateTree** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVRUNSTATETREE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvRunStateTree**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVRUNSTATETREE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvRunStateTree*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F467EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvRunStateTree* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVRUNSTATETREE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvRunStateTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVRUNSTATETREE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvRunStateTree) == 0x30, "AdvRunStateTree size mismatch");
static_assert(offsetof(AdvRunStateTree, AIPath) == 0x18, "AdvRunStateTree.AIPath offset mismatch");
static_assert(offsetof(AdvRunStateTree, EnableRun) == 0x20, "AdvRunStateTree.EnableRun offset mismatch");
static_assert(offsetof(AdvRunStateTree, OverrideVariableList) == 0x28, "AdvRunStateTree.OverrideVariableList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
