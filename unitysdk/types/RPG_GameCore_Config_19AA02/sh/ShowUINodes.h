#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWUINODES_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC411E0)
#define RPG_GAMECORE_SHOWUINODES_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC411B0)
#define RPG_GAMECORE_SHOWUINODES_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC411F0)

namespace RPG::GameCore {
namespace offsets {
struct ShowUINodes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25443u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Nodes = 0x18u;
    static constexpr ::std::size_t kField_Open = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC411E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC411B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC411F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowUINodes_TypeDefinitionIndex = 25443u;
#pragma pack(push, 1)
class ShowUINodes : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::String*>* Nodes; // 0x18
    ::System::Boolean Open; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC411E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWUINODES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWUINODES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowUINodes**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC411B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowUINodes** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWUINODES_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowUINodes**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWUINODES_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowUINodes*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC411F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowUINodes* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWUINODES_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowUINodes*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWUINODES_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowUINodes) == 0x28, "ShowUINodes size mismatch");
static_assert(offsetof(ShowUINodes, Nodes) == 0x18, "ShowUINodes.Nodes offset mismatch");
static_assert(offsetof(ShowUINodes, Open) == 0x20, "ShowUINodes.Open offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
