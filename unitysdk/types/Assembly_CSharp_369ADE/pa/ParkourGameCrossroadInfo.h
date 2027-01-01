#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/ParkourCrossroadType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PARKOURGAMECROSSROADINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE89A20)
#define RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xEE89890)
#define RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xEE898A0)
#define RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_STYLE_OFFSET UNITYSDK_OFFSET(0xEE898B0)
#define RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_STYLE_OFFSET UNITYSDK_OFFSET(0xEE898C0)
#define RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xEE898D0)
#define RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xEE898F0)
#define RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xEE89900)
#define RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xEE89920)
#define RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xEE89930)
#define RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xEE89940)
#define RPG_CLIENT_PARKOURGAMECROSSROADINFO_UPDATE_OFFSET UNITYSDK_OFFSET(0xEE89950)

namespace RPG::Client {
namespace offsets {
struct ParkourGameCrossroadInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64420u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Style_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Distance_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_StartPosition_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE89A20u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xEE89890u;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0xEE898A0u;
    static constexpr ::std::uintptr_t kRva_get_Style = 0xEE898B0u;
    static constexpr ::std::uintptr_t kRva_set_Style = 0xEE898C0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xEE898D0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xEE898F0u;
    static constexpr ::std::uintptr_t kRva_get_StartPosition = 0xEE89900u;
    static constexpr ::std::uintptr_t kRva_set_StartPosition = 0xEE89920u;
    static constexpr ::std::uintptr_t kRva_get_Distance = 0xEE89930u;
    static constexpr ::std::uintptr_t kRva_set_Distance = 0xEE89940u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEE89950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourGameCrossroadInfo_TypeDefinitionIndex = 64420u;
#pragma pack(push, 1)
class ParkourGameCrossroadInfo : public ::Il2CppObject {
public:
    ::RPG::Client::ParkourCrossroadType m_Style_k_u_BackingField; // 0x10
    ::System::Boolean m_IsVisible_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x18
    ::System::Single m_Distance_k_u_BackingField; // 0x24
    ::UnityEngine::Vector3 m_StartPosition_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE89A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECROSSROADINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECROSSROADINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xEE89890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0xEE898A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Style = ::RPG::Client::ParkourCrossroadType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Style { static constexpr ::std::uintptr_t rva = 0xEE898B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Style"; using Fn = Fn_get_Style; };
    ::RPG::Client::ParkourCrossroadType get_Style(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_STYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourCrossroadType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_STYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Style = ::System::Void (*)(void*, ::RPG::Client::ParkourCrossroadType, const ::MethodInfo*);
    struct Hook_set_Style { static constexpr ::std::uintptr_t rva = 0xEE898C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Style"; using Fn = Fn_set_Style; };
    ::System::Void set_Style(::RPG::Client::ParkourCrossroadType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_STYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourCrossroadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_STYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xEE898D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xEE898F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPosition { static constexpr ::std::uintptr_t rva = 0xEE89900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPosition"; using Fn = Fn_get_StartPosition; };
    ::UnityEngine::Vector3 get_StartPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_STARTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_STARTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_StartPosition { static constexpr ::std::uintptr_t rva = 0xEE89920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartPosition"; using Fn = Fn_set_StartPosition; };
    ::System::Void set_StartPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_STARTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_STARTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Distance { static constexpr ::std::uintptr_t rva = 0xEE89930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Distance"; using Fn = Fn_get_Distance; };
    ::System::Single get_Distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECROSSROADINFO_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Distance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Distance { static constexpr ::std::uintptr_t rva = 0xEE89940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Distance"; using Fn = Fn_set_Distance; };
    ::System::Void set_Distance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_DISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECROSSROADINFO_SET_DISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::ParkourCrossroadType, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEE89950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Boolean a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::RPG::Client::ParkourCrossroadType a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECROSSROADINFO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::ParkourCrossroadType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECROSSROADINFO_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourGameCrossroadInfo) == 0x38, "ParkourGameCrossroadInfo size mismatch");
static_assert(offsetof(ParkourGameCrossroadInfo, m_Style_k_u_BackingField) == 0x10, "ParkourGameCrossroadInfo.m_Style_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameCrossroadInfo, m_IsVisible_k_u_BackingField) == 0x14, "ParkourGameCrossroadInfo.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameCrossroadInfo, m_Position_k_u_BackingField) == 0x18, "ParkourGameCrossroadInfo.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameCrossroadInfo, m_Distance_k_u_BackingField) == 0x24, "ParkourGameCrossroadInfo.m_Distance_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameCrossroadInfo, m_StartPosition_k_u_BackingField) == 0x28, "ParkourGameCrossroadInfo.m_StartPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
