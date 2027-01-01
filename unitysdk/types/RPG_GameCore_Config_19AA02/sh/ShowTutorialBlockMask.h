#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWTUTORIALBLOCKMASK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC3FBE0)
#define RPG_GAMECORE_SHOWTUTORIALBLOCKMASK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC3FBA0)
#define RPG_GAMECORE_SHOWTUTORIALBLOCKMASK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC3FBF0)

namespace RPG::GameCore {
namespace offsets {
struct ShowTutorialBlockMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25455u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Show = 0x18u;
    static constexpr ::std::size_t kField_NodeWhiteList = 0x20u;
    static constexpr ::std::size_t kField_Scale = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC3FBE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC3FBA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC3FBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowTutorialBlockMask_TypeDefinitionIndex = 25455u;
#pragma pack(push, 1)
class ShowTutorialBlockMask : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Show; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::System::String*>* NodeWhiteList; // 0x20
    ::System::Single Scale; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC3FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALBLOCKMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALBLOCKMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialBlockMask**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC3FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowTutorialBlockMask** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALBLOCKMASK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialBlockMask**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALBLOCKMASK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialBlockMask*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC3FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowTutorialBlockMask* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALBLOCKMASK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialBlockMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALBLOCKMASK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowTutorialBlockMask) == 0x30, "ShowTutorialBlockMask size mismatch");
static_assert(offsetof(ShowTutorialBlockMask, Show) == 0x18, "ShowTutorialBlockMask.Show offset mismatch");
static_assert(offsetof(ShowTutorialBlockMask, NodeWhiteList) == 0x20, "ShowTutorialBlockMask.NodeWhiteList offset mismatch");
static_assert(offsetof(ShowTutorialBlockMask, Scale) == 0x28, "ShowTutorialBlockMask.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
