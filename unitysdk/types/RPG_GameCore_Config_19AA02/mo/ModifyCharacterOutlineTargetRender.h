#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYCHARACTEROUTLINETARGETRENDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F955B20)
#define RPG_GAMECORE_MODIFYCHARACTEROUTLINETARGETRENDER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F955AF0)
#define RPG_GAMECORE_MODIFYCHARACTEROUTLINETARGETRENDER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F955B30)

namespace RPG::GameCore {
namespace offsets {
struct ModifyCharacterOutlineTargetRender_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23875u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Reset = 0x20u;
    static constexpr ::std::size_t kField_AddRenderNameList = 0x28u;
    static constexpr ::std::size_t kField_RemoveRenderNameList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F955B20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F955AF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F955B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyCharacterOutlineTargetRender_TypeDefinitionIndex = 23875u;
#pragma pack(push, 1)
class ModifyCharacterOutlineTargetRender : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean Reset; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::System::String*>* AddRenderNameList; // 0x28
    ::Il2CppArray<::System::String*>* RemoveRenderNameList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F955B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCHARACTEROUTLINETARGETRENDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCHARACTEROUTLINETARGETRENDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCharacterOutlineTargetRender**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F955AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyCharacterOutlineTargetRender** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCHARACTEROUTLINETARGETRENDER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCharacterOutlineTargetRender**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCHARACTEROUTLINETARGETRENDER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCharacterOutlineTargetRender*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F955B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyCharacterOutlineTargetRender* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCHARACTEROUTLINETARGETRENDER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCharacterOutlineTargetRender*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCHARACTEROUTLINETARGETRENDER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyCharacterOutlineTargetRender) == 0x38, "ModifyCharacterOutlineTargetRender size mismatch");
static_assert(offsetof(ModifyCharacterOutlineTargetRender, TargetType) == 0x18, "ModifyCharacterOutlineTargetRender.TargetType offset mismatch");
static_assert(offsetof(ModifyCharacterOutlineTargetRender, Reset) == 0x20, "ModifyCharacterOutlineTargetRender.Reset offset mismatch");
static_assert(offsetof(ModifyCharacterOutlineTargetRender, AddRenderNameList) == 0x28, "ModifyCharacterOutlineTargetRender.AddRenderNameList offset mismatch");
static_assert(offsetof(ModifyCharacterOutlineTargetRender, RemoveRenderNameList) == 0x30, "ModifyCharacterOutlineTargetRender.RemoveRenderNameList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
