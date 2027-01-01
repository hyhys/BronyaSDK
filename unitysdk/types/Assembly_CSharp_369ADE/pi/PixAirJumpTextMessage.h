#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirJumpTextType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xEF650D0)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF65460)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_SENDERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEF65100)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_TEXTTYPE_OFFSET UNITYSDK_OFFSET(0xEF65110)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_SET_TEXTTYPE_OFFSET UNITYSDK_OFFSET(0xEF65120)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xEF65130)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xEF653F0)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xEF65400)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xEF65410)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_SET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xEF65420)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xEF65430)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_SET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xEF65450)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_TRYLOADSIZETHRESHOLDCONFIG_OFFSET UNITYSDK_OFFSET(0xEF651F0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirJumpTextMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83894u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorldPosition_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SenderRuntimeID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TextType_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsPlayer_k_u_BackingField = 0x28u;
    static constexpr ::std::uint32_t kStatic_m_SizeThresholdLarge = 0xDEB0u;
    static constexpr ::std::uint32_t kStatic_m_SizeThresholdMedium = 0xDEB4u;
    static constexpr ::std::uint32_t kStatic_m_IsSizeThresholdConfigLoaded = 0xDEB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF650D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF65460u;
    static constexpr ::std::uintptr_t kRva_get_SenderRuntimeID = 0xEF65100u;
    static constexpr ::std::uintptr_t kRva_get_TextType = 0xEF65110u;
    static constexpr ::std::uintptr_t kRva_set_TextType = 0xEF65120u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0xEF65130u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xEF653F0u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0xEF65400u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayer = 0xEF65410u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayer = 0xEF65420u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0xEF65430u;
    static constexpr ::std::uintptr_t kRva_set_WorldPosition = 0xEF65450u;
    static constexpr ::std::uintptr_t kRva_m_TryLoadSizeThresholdConfig = 0xEF651F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirJumpTextMessage_TypeDefinitionIndex = 83894u;
#pragma pack(push, 1)
class PixAirJumpTextMessage : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_WorldPosition_k_u_BackingField; // 0x10
    ::System::Int32 m_SenderRuntimeID_k_u_BackingField; // 0x1C
    ::System::Int32 m_Value_k_u_BackingField; // 0x20
    ::RPG::Client::PixAir::PixAirJumpTextType m_TextType_k_u_BackingField; // 0x24
    ::System::Boolean m_IsPlayer_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_SizeThresholdLarge() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PixAirJumpTextMessage_TypeDefinitionIndex, 0xDEB0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SizeThresholdMedium() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PixAirJumpTextMessage_TypeDefinitionIndex, 0xDEB4u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsSizeThresholdConfigLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(PixAirJumpTextMessage_TypeDefinitionIndex, 0xDEB8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::PixAir::PixAirJumpTextType, ::System::Boolean, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF650D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::PixAir::PixAirJumpTextType a2, ::System::Boolean a3, ::System::Int32 a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::PixAir::PixAirJumpTextType, ::System::Boolean, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF65460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_SenderRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SenderRuntimeID { static constexpr ::std::uintptr_t rva = 0xEF65100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SenderRuntimeID"; using Fn = Fn_get_SenderRuntimeID; };
    ::System::Int32 get_SenderRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_SENDERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_SENDERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextType = ::RPG::Client::PixAir::PixAirJumpTextType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextType { static constexpr ::std::uintptr_t rva = 0xEF65110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextType"; using Fn = Fn_get_TextType; };
    ::RPG::Client::PixAir::PixAirJumpTextType get_TextType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_TEXTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirJumpTextType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_TEXTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextType = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextType, const ::MethodInfo*);
    struct Hook_set_TextType { static constexpr ::std::uintptr_t rva = 0xEF65120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextType"; using Fn = Fn_set_TextType; };
    ::System::Void set_TextType(::RPG::Client::PixAir::PixAirJumpTextType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_SET_TEXTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_SET_TEXTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Size = ::RPG::Client::PixAir::PixAirJumpTextSize (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0xEF65130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::RPG::Client::PixAir::PixAirJumpTextSize get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirJumpTextSize (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xEF653F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Int32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0xEF65400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayer { static constexpr ::std::uintptr_t rva = 0xEF65410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayer"; using Fn = Fn_get_IsPlayer; };
    ::System::Boolean get_IsPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_ISPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayer { static constexpr ::std::uintptr_t rva = 0xEF65420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayer"; using Fn = Fn_set_IsPlayer; };
    ::System::Void set_IsPlayer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_SET_ISPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_SET_ISPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0xEF65430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::UnityEngine::Vector3 get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_WORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_WorldPosition { static constexpr ::std::uintptr_t rva = 0xEF65450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldPosition"; using Fn = Fn_set_WorldPosition; };
    ::System::Void set_WorldPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_SET_WORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_SET_WORLDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryLoadSizeThresholdConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_TryLoadSizeThresholdConfig { static constexpr ::std::uintptr_t rva = 0xEF651F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryLoadSizeThresholdConfig"; using Fn = Fn_m_TryLoadSizeThresholdConfig; };
    static ::System::Void m_TryLoadSizeThresholdConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_TRYLOADSIZETHRESHOLDCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTMESSAGE_TRYLOADSIZETHRESHOLDCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirJumpTextMessage) == 0x30, "PixAirJumpTextMessage size mismatch");
static_assert(offsetof(PixAirJumpTextMessage, m_WorldPosition_k_u_BackingField) == 0x10, "PixAirJumpTextMessage.m_WorldPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirJumpTextMessage, m_SenderRuntimeID_k_u_BackingField) == 0x1C, "PixAirJumpTextMessage.m_SenderRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirJumpTextMessage, m_Value_k_u_BackingField) == 0x20, "PixAirJumpTextMessage.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirJumpTextMessage, m_TextType_k_u_BackingField) == 0x24, "PixAirJumpTextMessage.m_TextType_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirJumpTextMessage, m_IsPlayer_k_u_BackingField) == 0x28, "PixAirJumpTextMessage.m_IsPlayer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
