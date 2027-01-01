#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D69F0)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE0D6920)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GETALLBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xE0D6CB0)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GETELATIONECHOPOINTUITYPE_OFFSET UNITYSDK_OFFSET(0xE0D6D00)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GETNIHILUXELATIONUITYPE_OFFSET UNITYSDK_OFFSET(0xE0D6D80)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_GROUPDESC_OFFSET UNITYSDK_OFFSET(0xE0D6DD0)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_SET_GROUPDESC_OFFSET UNITYSDK_OFFSET(0xE0D6DE0)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_NIHILUXGROUPDESC_OFFSET UNITYSDK_OFFSET(0xE0D6DF0)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_SET_NIHILUXGROUPDESC_OFFSET UNITYSDK_OFFSET(0xE0D6E00)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_BUFFVIEWDATAS_OFFSET UNITYSDK_OFFSET(0xE0D6E10)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_SET_BUFFVIEWDATAS_OFFSET UNITYSDK_OFFSET(0xE0D6E20)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_TOTALPOINT_OFFSET UNITYSDK_OFFSET(0xE0D6E30)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_ELATIONECHOPOINTMAX_OFFSET UNITYSDK_OFFSET(0xE0D6EC0)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_ISREACHMAX_OFFSET UNITYSDK_OFFSET(0xE0D6F70)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_ISNIHILUXELATIONECHOPOINTSHOW_OFFSET UNITYSDK_OFFSET(0xE0D6FC0)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE0D7170)
#define RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_ISNIHILUX_OFFSET UNITYSDK_OFFSET(0xE0D70E0)

namespace RPG::Client {
namespace offsets {
struct ElationBattleBuffGroupViewData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74715u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffViewDatas_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PointUIData = 0x18u;
    static constexpr ::std::size_t kField_m_NihiluxGroupDesc_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GroupDesc_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D69F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE0D6920u;
    static constexpr ::std::uintptr_t kRva_GetAllBuffCount = 0xE0D6CB0u;
    static constexpr ::std::uintptr_t kRva_GetElationEchoPointUIType = 0xE0D6D00u;
    static constexpr ::std::uintptr_t kRva_GetNihiluxElationUIType = 0xE0D6D80u;
    static constexpr ::std::uintptr_t kRva_get_GroupDesc = 0xE0D6DD0u;
    static constexpr ::std::uintptr_t kRva_set_GroupDesc = 0xE0D6DE0u;
    static constexpr ::std::uintptr_t kRva_get_NihiluxGroupDesc = 0xE0D6DF0u;
    static constexpr ::std::uintptr_t kRva_set_NihiluxGroupDesc = 0xE0D6E00u;
    static constexpr ::std::uintptr_t kRva_get_BuffViewDatas = 0xE0D6E10u;
    static constexpr ::std::uintptr_t kRva_set_BuffViewDatas = 0xE0D6E20u;
    static constexpr ::std::uintptr_t kRva_get_TotalPoint = 0xE0D6E30u;
    static constexpr ::std::uintptr_t kRva_get_ElationEchoPointMax = 0xE0D6EC0u;
    static constexpr ::std::uintptr_t kRva_get_IsReachMax = 0xE0D6F70u;
    static constexpr ::std::uintptr_t kRva_get_IsNihiluxElationEchoPointShow = 0xE0D6FC0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE0D7170u;
    static constexpr ::std::uintptr_t kRva_get_u_IsNihilux = 0xE0D70E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElationBattleBuffGroupViewData_TypeDefinitionIndex = 74715u;
#pragma pack(push, 1)
class ElationBattleBuffGroupViewData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ElationBattleBuffViewData*>* m_BuffViewDatas_k_u_BackingField; // 0x10
    ::DJOCDDCPEPF* m_PointUIData; // 0x18
    ::RPG::Client::TextID m_NihiluxGroupDesc_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_GroupDesc_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DJOCDDCPEPF*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DJOCDDCPEPF* a1, ::RPG::Client::TextID a2, ::RPG::Client::TextID a3, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJOCDDCPEPF*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElationBattleBuffGroupViewData* (*)(::DJOCDDCPEPF*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE0D6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElationBattleBuffGroupViewData* Create(::DJOCDDCPEPF* a1, ::RPG::Client::TextID a2, ::RPG::Client::TextID a3, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElationBattleBuffGroupViewData* (*)(::DJOCDDCPEPF*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetAllBuffCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllBuffCount { static constexpr ::std::uintptr_t rva = 0xE0D6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllBuffCount"; using Fn = Fn_GetAllBuffCount; };
    ::System::Int32 GetAllBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GETALLBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GETALLBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetElationEchoPointUIType = ::RPG::GameCore::ElationEchoPointUIType (*)(void*, const ::MethodInfo*);
    struct Hook_GetElationEchoPointUIType { static constexpr ::std::uintptr_t rva = 0xE0D6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElationEchoPointUIType"; using Fn = Fn_GetElationEchoPointUIType; };
    ::RPG::GameCore::ElationEchoPointUIType GetElationEchoPointUIType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GETELATIONECHOPOINTUITYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElationEchoPointUIType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GETELATIONECHOPOINTUITYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNihiluxElationUIType = ::RPG::GameCore::NihiluxElationUIType (*)(void*, const ::MethodInfo*);
    struct Hook_GetNihiluxElationUIType { static constexpr ::std::uintptr_t rva = 0xE0D6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNihiluxElationUIType"; using Fn = Fn_GetNihiluxElationUIType; };
    ::RPG::GameCore::NihiluxElationUIType GetNihiluxElationUIType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GETNIHILUXELATIONUITYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NihiluxElationUIType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GETNIHILUXELATIONUITYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupDesc { static constexpr ::std::uintptr_t rva = 0xE0D6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupDesc"; using Fn = Fn_get_GroupDesc; };
    ::RPG::Client::TextID get_GroupDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_GROUPDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_GROUPDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_GroupDesc { static constexpr ::std::uintptr_t rva = 0xE0D6DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupDesc"; using Fn = Fn_set_GroupDesc; };
    ::System::Void set_GroupDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_SET_GROUPDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_SET_GROUPDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NihiluxGroupDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NihiluxGroupDesc { static constexpr ::std::uintptr_t rva = 0xE0D6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NihiluxGroupDesc"; using Fn = Fn_get_NihiluxGroupDesc; };
    ::RPG::Client::TextID get_NihiluxGroupDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_NIHILUXGROUPDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_NIHILUXGROUPDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NihiluxGroupDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_NihiluxGroupDesc { static constexpr ::std::uintptr_t rva = 0xE0D6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NihiluxGroupDesc"; using Fn = Fn_set_NihiluxGroupDesc; };
    ::System::Void set_NihiluxGroupDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_SET_NIHILUXGROUPDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_SET_NIHILUXGROUPDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffViewDatas = ::Il2CppList<::RPG::Client::ElationBattleBuffViewData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffViewDatas { static constexpr ::std::uintptr_t rva = 0xE0D6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffViewDatas"; using Fn = Fn_get_BuffViewDatas; };
    ::Il2CppList<::RPG::Client::ElationBattleBuffViewData*>* get_BuffViewDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_BUFFVIEWDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElationBattleBuffViewData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_BUFFVIEWDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffViewDatas = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ElationBattleBuffViewData*>*, const ::MethodInfo*);
    struct Hook_set_BuffViewDatas { static constexpr ::std::uintptr_t rva = 0xE0D6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffViewDatas"; using Fn = Fn_set_BuffViewDatas; };
    ::System::Void set_BuffViewDatas(::Il2CppList<::RPG::Client::ElationBattleBuffViewData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_SET_BUFFVIEWDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ElationBattleBuffViewData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_SET_BUFFVIEWDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalPoint = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalPoint { static constexpr ::std::uintptr_t rva = 0xE0D6E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalPoint"; using Fn = Fn_get_TotalPoint; };
    ::System::Int32 get_TotalPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_TOTALPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_TOTALPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElationEchoPointMax = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationEchoPointMax { static constexpr ::std::uintptr_t rva = 0xE0D6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationEchoPointMax"; using Fn = Fn_get_ElationEchoPointMax; };
    ::System::Single get_ElationEchoPointMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_ELATIONECHOPOINTMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_ELATIONECHOPOINTMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReachMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReachMax { static constexpr ::std::uintptr_t rva = 0xE0D6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReachMax"; using Fn = Fn_get_IsReachMax; };
    ::System::Boolean get_IsReachMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_ISREACHMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_ISREACHMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNihiluxElationEchoPointShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNihiluxElationEchoPointShow { static constexpr ::std::uintptr_t rva = 0xE0D6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNihiluxElationEchoPointShow"; using Fn = Fn_get_IsNihiluxElationEchoPointShow; };
    ::System::Boolean get_IsNihiluxElationEchoPointShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_ISNIHILUXELATIONECHOPOINTSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_ISNIHILUXELATIONECHOPOINTSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE0D7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsNihilux = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsNihilux { static constexpr ::std::uintptr_t rva = 0xE0D70E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsNihilux"; using Fn = Fn_get_u_IsNihilux; };
    ::System::Boolean get_u_IsNihilux(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_ISNIHILUX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFGROUPVIEWDATA_GET_ISNIHILUX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElationBattleBuffGroupViewData) == 0x40, "ElationBattleBuffGroupViewData size mismatch");
static_assert(offsetof(ElationBattleBuffGroupViewData, m_BuffViewDatas_k_u_BackingField) == 0x10, "ElationBattleBuffGroupViewData.m_BuffViewDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(ElationBattleBuffGroupViewData, m_PointUIData) == 0x18, "ElationBattleBuffGroupViewData.m_PointUIData offset mismatch");
static_assert(offsetof(ElationBattleBuffGroupViewData, m_NihiluxGroupDesc_k_u_BackingField) == 0x20, "ElationBattleBuffGroupViewData.m_NihiluxGroupDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(ElationBattleBuffGroupViewData, m_GroupDesc_k_u_BackingField) == 0x30, "ElationBattleBuffGroupViewData.m_GroupDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
