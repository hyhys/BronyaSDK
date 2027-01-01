#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingHPChangeFormatType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE803960)
#define RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GETHPCHANGEFORMATTYPE_OFFSET UNITYSDK_OFFSET(0xE803900)
#define RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_ANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xE805130)
#define RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_ANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xE805150)
#define RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_DELTAHP_OFFSET UNITYSDK_OFFSET(0xE805160)
#define RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_DELTAHP_OFFSET UNITYSDK_OFFSET(0xE805170)
#define RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_UID_OFFSET UNITYSDK_OFFSET(0xE805180)
#define RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_UID_OFFSET UNITYSDK_OFFSET(0xE805190)
#define RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_SHOWJUMPTEXT_OFFSET UNITYSDK_OFFSET(0xE8051A0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_SHOWJUMPTEXT_OFFSET UNITYSDK_OFFSET(0xE8051B0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xE8051C0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xE8051D0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_HPCHANGEFORMATTYPE_OFFSET UNITYSDK_OFFSET(0xE8051E0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_HPCHANGEFORMATTYPE_OFFSET UNITYSDK_OFFSET(0xE8051F0)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct HPChangeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82141u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowJumpText_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HPChangeFormatType_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CurrentHP_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_AnchorPosition_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DeltaHP_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE803960u;
    static constexpr ::std::uintptr_t kRva_GetHPChangeFormatType = 0xE803900u;
    static constexpr ::std::uintptr_t kRva_get_AnchorPosition = 0xE805130u;
    static constexpr ::std::uintptr_t kRva_set_AnchorPosition = 0xE805150u;
    static constexpr ::std::uintptr_t kRva_get_DeltaHP = 0xE805160u;
    static constexpr ::std::uintptr_t kRva_set_DeltaHP = 0xE805170u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xE805180u;
    static constexpr ::std::uintptr_t kRva_set_UID = 0xE805190u;
    static constexpr ::std::uintptr_t kRva_get_ShowJumpText = 0xE8051A0u;
    static constexpr ::std::uintptr_t kRva_set_ShowJumpText = 0xE8051B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xE8051C0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentHP = 0xE8051D0u;
    static constexpr ::std::uintptr_t kRva_get_HPChangeFormatType = 0xE8051E0u;
    static constexpr ::std::uintptr_t kRva_set_HPChangeFormatType = 0xE8051F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPChangeData_TypeDefinitionIndex = 82141u;
#pragma pack(push, 1)
class HPChangeData : public ::Il2CppObject {
public:
    ::System::Boolean m_ShowJumpText_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType m_HPChangeFormatType_k_u_BackingField; // 0x14
    ::System::Single m_CurrentHP_k_u_BackingField; // 0x18
    ::System::Int32 m_UID_k_u_BackingField; // 0x1C
    ::UnityEngine::Vector3 m_AnchorPosition_k_u_BackingField; // 0x20
    ::System::Int32 m_DeltaHP_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Single, ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE803960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32 a4, ::System::Single a5, ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Single, ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetHPChangeFormatType = ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType (*)(::RPG::Client::LittleGame::ChenLing::CirticalTrackType, ::RPG::GameCore::ChenLingDamageType, const ::MethodInfo*);
    struct Hook_GetHPChangeFormatType { static constexpr ::std::uintptr_t rva = 0xE803900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHPChangeFormatType"; using Fn = Fn_GetHPChangeFormatType; };
    static ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType GetHPChangeFormatType(::RPG::Client::LittleGame::ChenLing::CirticalTrackType a1, ::RPG::GameCore::ChenLingDamageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GETHPCHANGEFORMATTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType (*)(::RPG::Client::LittleGame::ChenLing::CirticalTrackType, ::RPG::GameCore::ChenLingDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GETHPCHANGEFORMATTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_AnchorPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorPosition { static constexpr ::std::uintptr_t rva = 0xE805130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorPosition"; using Fn = Fn_get_AnchorPosition; };
    ::UnityEngine::Vector3 get_AnchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_ANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_ANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnchorPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_AnchorPosition { static constexpr ::std::uintptr_t rva = 0xE805150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnchorPosition"; using Fn = Fn_set_AnchorPosition; };
    ::System::Void set_AnchorPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_ANCHORPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_ANCHORPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeltaHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaHP { static constexpr ::std::uintptr_t rva = 0xE805160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaHP"; using Fn = Fn_get_DeltaHP; };
    ::System::Int32 get_DeltaHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_DELTAHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_DELTAHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeltaHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DeltaHP { static constexpr ::std::uintptr_t rva = 0xE805170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeltaHP"; using Fn = Fn_set_DeltaHP; };
    ::System::Void set_DeltaHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_DELTAHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_DELTAHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xE805180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::Int32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0xE805190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowJumpText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowJumpText { static constexpr ::std::uintptr_t rva = 0xE8051A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowJumpText"; using Fn = Fn_get_ShowJumpText; };
    ::System::Boolean get_ShowJumpText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_SHOWJUMPTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_SHOWJUMPTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowJumpText = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowJumpText { static constexpr ::std::uintptr_t rva = 0xE8051B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowJumpText"; using Fn = Fn_set_ShowJumpText; };
    ::System::Void set_ShowJumpText(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_SHOWJUMPTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_SHOWJUMPTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xE8051C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::System::Single get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentHP { static constexpr ::std::uintptr_t rva = 0xE8051D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentHP"; using Fn = Fn_set_CurrentHP; };
    ::System::Void set_CurrentHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_CURRENTHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_CURRENTHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HPChangeFormatType = ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPChangeFormatType { static constexpr ::std::uintptr_t rva = 0xE8051E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPChangeFormatType"; using Fn = Fn_get_HPChangeFormatType; };
    ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType get_HPChangeFormatType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_HPCHANGEFORMATTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_GET_HPCHANGEFORMATTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HPChangeFormatType = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType, const ::MethodInfo*);
    struct Hook_set_HPChangeFormatType { static constexpr ::std::uintptr_t rva = 0xE8051F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HPChangeFormatType"; using Fn = Fn_set_HPChangeFormatType; };
    ::System::Void set_HPChangeFormatType(::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_HPCHANGEFORMATTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_HPCHANGEDATA_SET_HPCHANGEFORMATTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPChangeData) == 0x30, "HPChangeData size mismatch");
static_assert(offsetof(HPChangeData, m_ShowJumpText_k_u_BackingField) == 0x10, "HPChangeData.m_ShowJumpText_k_u_BackingField offset mismatch");
static_assert(offsetof(HPChangeData, m_HPChangeFormatType_k_u_BackingField) == 0x14, "HPChangeData.m_HPChangeFormatType_k_u_BackingField offset mismatch");
static_assert(offsetof(HPChangeData, m_CurrentHP_k_u_BackingField) == 0x18, "HPChangeData.m_CurrentHP_k_u_BackingField offset mismatch");
static_assert(offsetof(HPChangeData, m_UID_k_u_BackingField) == 0x1C, "HPChangeData.m_UID_k_u_BackingField offset mismatch");
static_assert(offsetof(HPChangeData, m_AnchorPosition_k_u_BackingField) == 0x20, "HPChangeData.m_AnchorPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(HPChangeData, m_DeltaHP_k_u_BackingField) == 0x2C, "HPChangeData.m_DeltaHP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
