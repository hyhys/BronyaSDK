#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenInteractLikeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_SIDE_HIPPLEN_OVERRIDE_INTERACT_LIKE_TYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3DE60)
#define RPG_GAMECORE_ST_SIDE_HIPPLEN_OVERRIDE_INTERACT_LIKE_TYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3DE20)
#define RPG_GAMECORE_ST_SIDE_HIPPLEN_OVERRIDE_INTERACT_LIKE_TYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3DE70)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_Hipplen_Override_Interact_Like_Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22298u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LikeType = 0x18u;
    static constexpr ::std::size_t kField_ResetOnExit = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3DE60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3DE20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3DE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_Hipplen_Override_Interact_Like_Type_TypeDefinitionIndex = 22298u;
#pragma pack(push, 1)
class ST_Side_Hipplen_Override_Interact_Like_Type : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::HipplenInteractLikeType LikeType; // 0x18
    ::System::Boolean ResetOnExit; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_OVERRIDE_INTERACT_LIKE_TYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_OVERRIDE_INTERACT_LIKE_TYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_Override_Interact_Like_Type**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_Hipplen_Override_Interact_Like_Type** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_OVERRIDE_INTERACT_LIKE_TYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_Override_Interact_Like_Type**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_OVERRIDE_INTERACT_LIKE_TYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_Override_Interact_Like_Type*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_Hipplen_Override_Interact_Like_Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_OVERRIDE_INTERACT_LIKE_TYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_Override_Interact_Like_Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_OVERRIDE_INTERACT_LIKE_TYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_Hipplen_Override_Interact_Like_Type) == 0x20, "ST_Side_Hipplen_Override_Interact_Like_Type size mismatch");
static_assert(offsetof(ST_Side_Hipplen_Override_Interact_Like_Type, LikeType) == 0x18, "ST_Side_Hipplen_Override_Interact_Like_Type.LikeType offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_Override_Interact_Like_Type, ResetOnExit) == 0x1C, "ST_Side_Hipplen_Override_Interact_Like_Type.ResetOnExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
