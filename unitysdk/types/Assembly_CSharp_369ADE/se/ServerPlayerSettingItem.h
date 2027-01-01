#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlayerSettingItem.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ge/GEOOCKILLEF.h"

#define RPG_CLIENT_SERVERPLAYERSETTINGITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF4D6B40)
#define RPG_CLIENT_SERVERPLAYERSETTINGITEM_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xF4D6B50)
#define RPG_CLIENT_SERVERPLAYERSETTINGITEM_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xF4D6B90)
#define RPG_CLIENT_SERVERPLAYERSETTINGITEM_GET_SERVERTYPE_OFFSET UNITYSDK_OFFSET(0xF4D6D90)
#define RPG_CLIENT_SERVERPLAYERSETTINGITEM_SET_SERVERTYPE_OFFSET UNITYSDK_OFFSET(0xF4D6DA0)

namespace RPG::Client {
namespace offsets {
struct ServerPlayerSettingItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69827u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServerType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4D6B40u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xF4D6B50u;
    static constexpr int kSlot_get_Value = 4;
    static constexpr ::std::uintptr_t kRva_set_Value = 0xF4D6B90u;
    static constexpr int kSlot_set_Value = 5;
    static constexpr ::std::uintptr_t kRva_get_ServerType = 0xF4D6D90u;
    static constexpr ::std::uintptr_t kRva_set_ServerType = 0xF4D6DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServerPlayerSettingItem_TypeDefinitionIndex = 69827u;
#pragma pack(push, 1)
class ServerPlayerSettingItem : public ::RPG::Client::PlayerSettingItem {
public:
    ::GEOOCKILLEF m_ServerType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4D6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xF4D6B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGITEM_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGITEM_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0xF4D6B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGITEM_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGITEM_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Value(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_ServerType = ::GEOOCKILLEF (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerType { static constexpr ::std::uintptr_t rva = 0xF4D6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerType"; using Fn = Fn_get_ServerType; };
    ::GEOOCKILLEF get_ServerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGITEM_GET_SERVERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GEOOCKILLEF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGITEM_GET_SERVERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServerType = ::System::Void (*)(void*, ::GEOOCKILLEF, const ::MethodInfo*);
    struct Hook_set_ServerType { static constexpr ::std::uintptr_t rva = 0xF4D6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServerType"; using Fn = Fn_set_ServerType; };
    ::System::Void set_ServerType(::GEOOCKILLEF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGITEM_SET_SERVERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEOOCKILLEF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGITEM_SET_SERVERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServerPlayerSettingItem) == 0x20, "ServerPlayerSettingItem size mismatch");
static_assert(offsetof(ServerPlayerSettingItem, m_ServerType_k_u_BackingField) == 0x18, "ServerPlayerSettingItem.m_ServerType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
