#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraTalkPopDirection.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A7C60)
#define RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xF0A7BE0)
#define RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xF0A7BF0)
#define RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_GET_ISCHIMERA_OFFSET UNITYSDK_OFFSET(0xF0A7C00)
#define RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_SET_ISCHIMERA_OFFSET UNITYSDK_OFFSET(0xF0A7C10)
#define RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_GET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0xF0A7C20)
#define RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_SET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0xF0A7C30)
#define RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_GET_VOICEEVTSTR_OFFSET UNITYSDK_OFFSET(0xF0A7C40)
#define RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_SET_VOICEEVTSTR_OFFSET UNITYSDK_OFFSET(0xF0A7C50)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraBubbleTalkParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83045u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VoiceEvtStr_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_AttachPoint = 0x20u;
    static constexpr ::std::size_t kField_Content = 0x28u;
    static constexpr ::std::size_t kField_m_Direction_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ChimeraID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_ShowTime = 0x40u;
    static constexpr ::std::size_t kField_m_IsChimera_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A7C60u;
    static constexpr ::std::uintptr_t kRva_get_Direction = 0xF0A7BE0u;
    static constexpr ::std::uintptr_t kRva_set_Direction = 0xF0A7BF0u;
    static constexpr ::std::uintptr_t kRva_get_IsChimera = 0xF0A7C00u;
    static constexpr ::std::uintptr_t kRva_set_IsChimera = 0xF0A7C10u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraID = 0xF0A7C20u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraID = 0xF0A7C30u;
    static constexpr ::std::uintptr_t kRva_get_VoiceEvtStr = 0xF0A7C40u;
    static constexpr ::std::uintptr_t kRva_set_VoiceEvtStr = 0xF0A7C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBubbleTalkParam_TypeDefinitionIndex = 83045u;
#pragma pack(push, 1)
class ChimeraBubbleTalkParam : public ::Il2CppObject {
public:
    ::System::String* m_VoiceEvtStr_k_u_BackingField; // 0x10
    ::System::String* IconPath; // 0x18
    ::UnityEngine::Transform* AttachPoint; // 0x20
    ::RPG::Client::TextID Content; // 0x28
    ::RPG::GameCore::ChimeraTalkPopDirection m_Direction_k_u_BackingField; // 0x38
    ::System::UInt32 m_ChimeraID_k_u_BackingField; // 0x3C
    ::System::Single ShowTime; // 0x40
    ::System::Boolean m_IsChimera_k_u_BackingField; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::GameCore::ChimeraTalkContent*, ::System::Single, ::RPG::GameCore::ChimeraTalkPopDirection, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::RPG::GameCore::ChimeraTalkContent* a2, ::System::Single a3, ::RPG::GameCore::ChimeraTalkPopDirection a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::GameCore::ChimeraTalkContent*, ::System::Single, ::RPG::GameCore::ChimeraTalkPopDirection, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Direction = ::RPG::GameCore::ChimeraTalkPopDirection (*)(void*, const ::MethodInfo*);
    struct Hook_get_Direction { static constexpr ::std::uintptr_t rva = 0xF0A7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Direction"; using Fn = Fn_get_Direction; };
    ::RPG::GameCore::ChimeraTalkPopDirection get_Direction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_GET_DIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraTalkPopDirection (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_GET_DIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Direction = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraTalkPopDirection, const ::MethodInfo*);
    struct Hook_set_Direction { static constexpr ::std::uintptr_t rva = 0xF0A7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Direction"; using Fn = Fn_set_Direction; };
    ::System::Void set_Direction(::RPG::GameCore::ChimeraTalkPopDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_SET_DIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraTalkPopDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_SET_DIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsChimera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChimera { static constexpr ::std::uintptr_t rva = 0xF0A7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChimera"; using Fn = Fn_get_IsChimera; };
    ::System::Boolean get_IsChimera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_GET_ISCHIMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_GET_ISCHIMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsChimera = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsChimera { static constexpr ::std::uintptr_t rva = 0xF0A7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsChimera"; using Fn = Fn_set_IsChimera; };
    ::System::Void set_IsChimera(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_SET_ISCHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_SET_ISCHIMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraID { static constexpr ::std::uintptr_t rva = 0xF0A7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraID"; using Fn = Fn_get_ChimeraID; };
    ::System::UInt32 get_ChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_GET_CHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_GET_CHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChimeraID { static constexpr ::std::uintptr_t rva = 0xF0A7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraID"; using Fn = Fn_set_ChimeraID; };
    ::System::Void set_ChimeraID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_SET_CHIMERAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_SET_CHIMERAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VoiceEvtStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VoiceEvtStr { static constexpr ::std::uintptr_t rva = 0xF0A7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VoiceEvtStr"; using Fn = Fn_get_VoiceEvtStr; };
    ::System::String* get_VoiceEvtStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_GET_VOICEEVTSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_GET_VOICEEVTSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VoiceEvtStr = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_VoiceEvtStr { static constexpr ::std::uintptr_t rva = 0xF0A7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VoiceEvtStr"; using Fn = Fn_set_VoiceEvtStr; };
    ::System::Void set_VoiceEvtStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_SET_VOICEEVTSTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABUBBLETALKPARAM_SET_VOICEEVTSTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBubbleTalkParam) == 0x48, "ChimeraBubbleTalkParam size mismatch");
static_assert(offsetof(ChimeraBubbleTalkParam, m_VoiceEvtStr_k_u_BackingField) == 0x10, "ChimeraBubbleTalkParam.m_VoiceEvtStr_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBubbleTalkParam, IconPath) == 0x18, "ChimeraBubbleTalkParam.IconPath offset mismatch");
static_assert(offsetof(ChimeraBubbleTalkParam, AttachPoint) == 0x20, "ChimeraBubbleTalkParam.AttachPoint offset mismatch");
static_assert(offsetof(ChimeraBubbleTalkParam, Content) == 0x28, "ChimeraBubbleTalkParam.Content offset mismatch");
static_assert(offsetof(ChimeraBubbleTalkParam, m_Direction_k_u_BackingField) == 0x38, "ChimeraBubbleTalkParam.m_Direction_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBubbleTalkParam, m_ChimeraID_k_u_BackingField) == 0x3C, "ChimeraBubbleTalkParam.m_ChimeraID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBubbleTalkParam, ShowTime) == 0x40, "ChimeraBubbleTalkParam.ShowTime offset mismatch");
static_assert(offsetof(ChimeraBubbleTalkParam, m_IsChimera_k_u_BackingField) == 0x44, "ChimeraBubbleTalkParam.m_IsChimera_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
