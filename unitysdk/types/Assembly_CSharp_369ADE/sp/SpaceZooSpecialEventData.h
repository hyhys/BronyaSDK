#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpaceZooSpicalEventState.h"

#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF51C370)
#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF517560)
#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SYNCEVENTSTATE_OFFSET UNITYSDK_OFFSET(0xF516350)
#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SYNCRESOLUTION_OFFSET UNITYSDK_OFFSET(0xF5159D0)
#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_INIT_OFFSET UNITYSDK_OFFSET(0xF51C3D0)
#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GETSPECIALCATTIPFEATURE_OFFSET UNITYSDK_OFFSET(0xF51C790)
#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_CREATESPECIALCATTIPFEATURE_OFFSET UNITYSDK_OFFSET(0xF51C420)
#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_SPECIALCATID_OFFSET UNITYSDK_OFFSET(0xF51C7D0)
#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SET_SPECIALCATID_OFFSET UNITYSDK_OFFSET(0xF51C7E0)
#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_SPECIALCATROW_OFFSET UNITYSDK_OFFSET(0xF517370)
#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_STATE_OFFSET UNITYSDK_OFFSET(0xF51C7F0)
#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SET_STATE_OFFSET UNITYSDK_OFFSET(0xF51C800)
#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_SPECIALEVENTROW_OFFSET UNITYSDK_OFFSET(0xF51C810)
#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_RESOLUTION_OFFSET UNITYSDK_OFFSET(0xF51C880)
#define RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SET_RESOLUTION_OFFSET UNITYSDK_OFFSET(0xF51C890)

namespace RPG::Client {
namespace offsets {
struct SpaceZooSpecialEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71122u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpecialCatTipFeature = 0x10u;
    static constexpr ::std::size_t kField_m_SpecialCatID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Resolution_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF51C370u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF517560u;
    static constexpr ::std::uintptr_t kRva_SyncEventState = 0xF516350u;
    static constexpr ::std::uintptr_t kRva_SyncResolution = 0xF5159D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF51C3D0u;
    static constexpr ::std::uintptr_t kRva_GetSpecialCatTipFeature = 0xF51C790u;
    static constexpr ::std::uintptr_t kRva_m_CreateSpecialCatTipFeature = 0xF51C420u;
    static constexpr ::std::uintptr_t kRva_get_SpecialCatID = 0xF51C7D0u;
    static constexpr ::std::uintptr_t kRva_set_SpecialCatID = 0xF51C7E0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialCatRow = 0xF517370u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xF51C7F0u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xF51C800u;
    static constexpr ::std::uintptr_t kRva_get_SpecialEventRow = 0xF51C810u;
    static constexpr ::std::uintptr_t kRva_get_Resolution = 0xF51C880u;
    static constexpr ::std::uintptr_t kRva_set_Resolution = 0xF51C890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooSpecialEventData_TypeDefinitionIndex = 71122u;
#pragma pack(push, 1)
class SpaceZooSpecialEventData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_SpecialCatTipFeature; // 0x10
    ::System::UInt32 m_SpecialCatID_k_u_BackingField; // 0x18
    ::RPG::GameCore::SpaceZooSpicalEventState m_State_k_u_BackingField; // 0x1C
    ::System::UInt32 m_Resolution_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF51C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SpaceZooSpecialEventData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF517560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SpaceZooSpecialEventData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SpaceZooSpecialEventData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncEventState = ::System::Void (*)(void*, ::RPG::GameCore::SpaceZooSpicalEventState, const ::MethodInfo*);
    struct Hook_SyncEventState { static constexpr ::std::uintptr_t rva = 0xF516350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncEventState"; using Fn = Fn_SyncEventState; };
    ::System::Void SyncEventState(::RPG::GameCore::SpaceZooSpicalEventState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SYNCEVENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SpaceZooSpicalEventState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SYNCEVENTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncResolution = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncResolution { static constexpr ::std::uintptr_t rva = 0xF5159D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncResolution"; using Fn = Fn_SyncResolution; };
    ::System::Void SyncResolution(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SYNCRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SYNCRESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF51C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpecialCatTipFeature = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpecialCatTipFeature { static constexpr ::std::uintptr_t rva = 0xF51C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialCatTipFeature"; using Fn = Fn_GetSpecialCatTipFeature; };
    ::Il2CppList<::System::UInt32>* GetSpecialCatTipFeature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GETSPECIALCATTIPFEATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GETSPECIALCATTIPFEATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateSpecialCatTipFeature = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateSpecialCatTipFeature { static constexpr ::std::uintptr_t rva = 0xF51C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSpecialCatTipFeature"; using Fn = Fn_m_CreateSpecialCatTipFeature; };
    ::System::Void m_CreateSpecialCatTipFeature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_CREATESPECIALCATTIPFEATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_CREATESPECIALCATTIPFEATURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialCatID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialCatID { static constexpr ::std::uintptr_t rva = 0xF51C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialCatID"; using Fn = Fn_get_SpecialCatID; };
    ::System::UInt32 get_SpecialCatID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_SPECIALCATID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_SPECIALCATID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialCatID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpecialCatID { static constexpr ::std::uintptr_t rva = 0xF51C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialCatID"; using Fn = Fn_set_SpecialCatID; };
    ::System::Void set_SpecialCatID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SET_SPECIALCATID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SET_SPECIALCATID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialCatRow = ::RPG::GameCore::SpaceZooSpecialCatRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialCatRow { static constexpr ::std::uintptr_t rva = 0xF517370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialCatRow"; using Fn = Fn_get_SpecialCatRow; };
    ::RPG::GameCore::SpaceZooSpecialCatRow* get_SpecialCatRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_SPECIALCATROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpaceZooSpecialCatRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_SPECIALCATROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::GameCore::SpaceZooSpicalEventState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xF51C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::GameCore::SpaceZooSpicalEventState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpaceZooSpicalEventState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::GameCore::SpaceZooSpicalEventState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xF51C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::GameCore::SpaceZooSpicalEventState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SpaceZooSpicalEventState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialEventRow = ::RPG::GameCore::SpaceZooSpecialEventRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialEventRow { static constexpr ::std::uintptr_t rva = 0xF51C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialEventRow"; using Fn = Fn_get_SpecialEventRow; };
    ::RPG::GameCore::SpaceZooSpecialEventRow* get_SpecialEventRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_SPECIALEVENTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpaceZooSpecialEventRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_SPECIALEVENTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Resolution = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Resolution { static constexpr ::std::uintptr_t rva = 0xF51C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Resolution"; using Fn = Fn_get_Resolution; };
    ::System::UInt32 get_Resolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_RESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_GET_RESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Resolution = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Resolution { static constexpr ::std::uintptr_t rva = 0xF51C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Resolution"; using Fn = Fn_set_Resolution; };
    ::System::Void set_Resolution(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SET_RESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOSPECIALEVENTDATA_SET_RESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooSpecialEventData) == 0x28, "SpaceZooSpecialEventData size mismatch");
static_assert(offsetof(SpaceZooSpecialEventData, m_SpecialCatTipFeature) == 0x10, "SpaceZooSpecialEventData.m_SpecialCatTipFeature offset mismatch");
static_assert(offsetof(SpaceZooSpecialEventData, m_SpecialCatID_k_u_BackingField) == 0x18, "SpaceZooSpecialEventData.m_SpecialCatID_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooSpecialEventData, m_State_k_u_BackingField) == 0x1C, "SpaceZooSpecialEventData.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooSpecialEventData, m_Resolution_k_u_BackingField) == 0x20, "SpaceZooSpecialEventData.m_Resolution_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
