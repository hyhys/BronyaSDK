#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DESTROYNPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6CFB40)
#define RPG_GAMECORE_DESTROYNPC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6CFB10)
#define RPG_GAMECORE_DESTROYNPC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6CFB50)

namespace RPG::GameCore {
namespace offsets {
struct DestroyNPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22984u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_GroupNpcID = 0x1Cu;
    static constexpr ::std::size_t kField_Hide = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_DestroyList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6CFB40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6CFB10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6CFB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DestroyNPC_TypeDefinitionIndex = 22984u;
#pragma pack(push, 1)
class DestroyNPC : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 GroupID; // 0x18
    ::System::UInt32 GroupNpcID; // 0x1C
    ::System::Boolean Hide; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::Il2CppArray<::RPG::GameCore::GroupEntityInfo*>* DestroyList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6CFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DESTROYNPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DESTROYNPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DestroyNPC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6CFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DestroyNPC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DESTROYNPC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DestroyNPC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DESTROYNPC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DestroyNPC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6CFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DestroyNPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DESTROYNPC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DestroyNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DESTROYNPC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DestroyNPC) == 0x38, "DestroyNPC size mismatch");
static_assert(offsetof(DestroyNPC, GroupID) == 0x18, "DestroyNPC.GroupID offset mismatch");
static_assert(offsetof(DestroyNPC, GroupNpcID) == 0x1C, "DestroyNPC.GroupNpcID offset mismatch");
static_assert(offsetof(DestroyNPC, Hide) == 0x20, "DestroyNPC.Hide offset mismatch");
static_assert(offsetof(DestroyNPC, TargetType) == 0x28, "DestroyNPC.TargetType offset mismatch");
static_assert(offsetof(DestroyNPC, DestroyList) == 0x30, "DestroyNPC.DestroyList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
