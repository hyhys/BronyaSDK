#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraHornsPartType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraMaterialType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraTailPartType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraWingsPartType.h"

#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF0AF2D0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELBODY_OFFSET UNITYSDK_OFFSET(0xF0AFC80)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELBODY_OFFSET UNITYSDK_OFFSET(0xF0AFC90)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELHORN_OFFSET UNITYSDK_OFFSET(0xF0AFCA0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELHORN_OFFSET UNITYSDK_OFFSET(0xF0AFCB0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELWING_OFFSET UNITYSDK_OFFSET(0xF0AFCC0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELWING_OFFSET UNITYSDK_OFFSET(0xF0AFCD0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELTAIL_OFFSET UNITYSDK_OFFSET(0xF0AFCE0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELTAIL_OFFSET UNITYSDK_OFFSET(0xF0AFCF0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELITEMMATOVERRIDE_OFFSET UNITYSDK_OFFSET(0xF0AFD00)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELITEMMATOVERRIDE_OFFSET UNITYSDK_OFFSET(0xF0AFD10)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelChimeraModelView__PartsConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82967u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModelItemMatOverride_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ModelHorn_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ModelBody_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_ModelTail_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ModelWing_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0AF2D0u;
    static constexpr ::std::uintptr_t kRva_get_ModelBody = 0xF0AFC80u;
    static constexpr int kSlot_get_ModelBody = 4;
    static constexpr ::std::uintptr_t kRva_set_ModelBody = 0xF0AFC90u;
    static constexpr ::std::uintptr_t kRva_get_ModelHorn = 0xF0AFCA0u;
    static constexpr int kSlot_get_ModelHorn = 5;
    static constexpr ::std::uintptr_t kRva_set_ModelHorn = 0xF0AFCB0u;
    static constexpr ::std::uintptr_t kRva_get_ModelWing = 0xF0AFCC0u;
    static constexpr int kSlot_get_ModelWing = 6;
    static constexpr ::std::uintptr_t kRva_set_ModelWing = 0xF0AFCD0u;
    static constexpr ::std::uintptr_t kRva_get_ModelTail = 0xF0AFCE0u;
    static constexpr int kSlot_get_ModelTail = 7;
    static constexpr ::std::uintptr_t kRva_set_ModelTail = 0xF0AFCF0u;
    static constexpr ::std::uintptr_t kRva_get_ModelItemMatOverride = 0xF0AFD00u;
    static constexpr ::std::uintptr_t kRva_set_ModelItemMatOverride = 0xF0AFD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraModelView__PartsConfig_TypeDefinitionIndex = 82967u;
#pragma pack(push, 1)
class ChimeraDuelChimeraModelView__PartsConfig : public ::Il2CppObject {
public:
    ::System::String* m_ModelItemMatOverride_k_u_BackingField; // 0x10
    ::RPG::GameCore::ChimeraHornsPartType m_ModelHorn_k_u_BackingField; // 0x18
    ::RPG::GameCore::ChimeraMaterialType m_ModelBody_k_u_BackingField; // 0x1C
    ::RPG::GameCore::ChimeraTailPartType m_ModelTail_k_u_BackingField; // 0x20
    ::RPG::GameCore::ChimeraWingsPartType m_ModelWing_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0AF2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelBody = ::RPG::GameCore::ChimeraMaterialType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelBody { static constexpr ::std::uintptr_t rva = 0xF0AFC80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ModelBody"; using Fn = Fn_get_ModelBody; };
    ::RPG::GameCore::ChimeraMaterialType get_ModelBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELBODY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraMaterialType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraMaterialType CallVirtual_get_ModelBody() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraMaterialType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ModelBody = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraMaterialType, const ::MethodInfo*);
    struct Hook_set_ModelBody { static constexpr ::std::uintptr_t rva = 0xF0AFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModelBody"; using Fn = Fn_set_ModelBody; };
    ::System::Void set_ModelBody(::RPG::GameCore::ChimeraMaterialType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELBODY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraMaterialType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELBODY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModelHorn = ::RPG::GameCore::ChimeraHornsPartType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelHorn { static constexpr ::std::uintptr_t rva = 0xF0AFCA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ModelHorn"; using Fn = Fn_get_ModelHorn; };
    ::RPG::GameCore::ChimeraHornsPartType get_ModelHorn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELHORN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraHornsPartType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELHORN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraHornsPartType CallVirtual_get_ModelHorn() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraHornsPartType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_ModelHorn = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraHornsPartType, const ::MethodInfo*);
    struct Hook_set_ModelHorn { static constexpr ::std::uintptr_t rva = 0xF0AFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModelHorn"; using Fn = Fn_set_ModelHorn; };
    ::System::Void set_ModelHorn(::RPG::GameCore::ChimeraHornsPartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELHORN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraHornsPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELHORN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModelWing = ::RPG::GameCore::ChimeraWingsPartType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelWing { static constexpr ::std::uintptr_t rva = 0xF0AFCC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ModelWing"; using Fn = Fn_get_ModelWing; };
    ::RPG::GameCore::ChimeraWingsPartType get_ModelWing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELWING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraWingsPartType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELWING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraWingsPartType CallVirtual_get_ModelWing() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraWingsPartType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_ModelWing = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraWingsPartType, const ::MethodInfo*);
    struct Hook_set_ModelWing { static constexpr ::std::uintptr_t rva = 0xF0AFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModelWing"; using Fn = Fn_set_ModelWing; };
    ::System::Void set_ModelWing(::RPG::GameCore::ChimeraWingsPartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELWING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraWingsPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELWING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModelTail = ::RPG::GameCore::ChimeraTailPartType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelTail { static constexpr ::std::uintptr_t rva = 0xF0AFCE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ModelTail"; using Fn = Fn_get_ModelTail; };
    ::RPG::GameCore::ChimeraTailPartType get_ModelTail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELTAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraTailPartType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELTAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraTailPartType CallVirtual_get_ModelTail() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraTailPartType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_ModelTail = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraTailPartType, const ::MethodInfo*);
    struct Hook_set_ModelTail { static constexpr ::std::uintptr_t rva = 0xF0AFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModelTail"; using Fn = Fn_set_ModelTail; };
    ::System::Void set_ModelTail(::RPG::GameCore::ChimeraTailPartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELTAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraTailPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELTAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModelItemMatOverride = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelItemMatOverride { static constexpr ::std::uintptr_t rva = 0xF0AFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelItemMatOverride"; using Fn = Fn_get_ModelItemMatOverride; };
    ::System::String* get_ModelItemMatOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELITEMMATOVERRIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_GET_MODELITEMMATOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModelItemMatOverride = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ModelItemMatOverride { static constexpr ::std::uintptr_t rva = 0xF0AFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModelItemMatOverride"; using Fn = Fn_set_ModelItemMatOverride; };
    ::System::Void set_ModelItemMatOverride(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELITEMMATOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_PARTSCONFIG_SET_MODELITEMMATOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraModelView__PartsConfig) == 0x28, "ChimeraDuelChimeraModelView__PartsConfig size mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView__PartsConfig, m_ModelItemMatOverride_k_u_BackingField) == 0x10, "ChimeraDuelChimeraModelView__PartsConfig.m_ModelItemMatOverride_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView__PartsConfig, m_ModelHorn_k_u_BackingField) == 0x18, "ChimeraDuelChimeraModelView__PartsConfig.m_ModelHorn_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView__PartsConfig, m_ModelBody_k_u_BackingField) == 0x1C, "ChimeraDuelChimeraModelView__PartsConfig.m_ModelBody_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView__PartsConfig, m_ModelTail_k_u_BackingField) == 0x20, "ChimeraDuelChimeraModelView__PartsConfig.m_ModelTail_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView__PartsConfig, m_ModelWing_k_u_BackingField) == 0x24, "ChimeraDuelChimeraModelView__PartsConfig.m_ModelWing_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
