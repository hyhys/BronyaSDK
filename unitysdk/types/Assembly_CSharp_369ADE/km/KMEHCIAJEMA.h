#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define KMEHCIAJEMA_CTOR_OFFSET UNITYSDK_OFFSET(0xC493BE0)
#define KMEHCIAJEMA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC493AC0)
#define KMEHCIAJEMA_GET_ISINVOLUME_OFFSET UNITYSDK_OFFSET(0xC493B20)
#define KMEHCIAJEMA_SET_ISINVOLUME_OFFSET UNITYSDK_OFFSET(0xC493B30)
#define KMEHCIAJEMA_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC493B40)
#define KMEHCIAJEMA_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xC493B90)

namespace offsets {
struct KMEHCIAJEMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59030u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFHDAHHPNPJ = 0x18u;
    static constexpr ::std::size_t kField_m_IsInVolume_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC493BE0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC493AC0u;
    static constexpr ::std::uintptr_t kRva_get_IsInVolume = 0xC493B20u;
    static constexpr ::std::uintptr_t kRva_set_IsInVolume = 0xC493B30u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xC493B40u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xC493B90u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMEHCIAJEMA_TypeDefinitionIndex = 59030u;
#pragma pack(push, 1)
class KMEHCIAJEMA : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* OFHDAHHPNPJ; // 0x18
    ::System::Boolean m_IsInVolume_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC493BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEHCIAJEMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEHCIAJEMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::KMEHCIAJEMA* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC493AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::KMEHCIAJEMA* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEHCIAJEMA_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMEHCIAJEMA* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEHCIAJEMA_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsInVolume = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInVolume { static constexpr ::std::uintptr_t rva = 0xC493B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInVolume"; using Fn = Fn_get_IsInVolume; };
    ::System::Boolean get_IsInVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEHCIAJEMA_GET_ISINVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEHCIAJEMA_GET_ISINVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInVolume = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInVolume { static constexpr ::std::uintptr_t rva = 0xC493B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInVolume"; using Fn = Fn_set_IsInVolume; };
    ::System::Void set_IsInVolume(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEHCIAJEMA_SET_ISINVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEHCIAJEMA_SET_ISINVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xC493B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEHCIAJEMA_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEHCIAJEMA_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xC493B90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEHCIAJEMA_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEHCIAJEMA_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMEHCIAJEMA) == 0x28, "KMEHCIAJEMA size mismatch");
static_assert(offsetof(KMEHCIAJEMA, OFHDAHHPNPJ) == 0x18, "KMEHCIAJEMA.OFHDAHHPNPJ offset mismatch");
static_assert(offsetof(KMEHCIAJEMA, m_IsInVolume_k_u_BackingField) == 0x20, "KMEHCIAJEMA.m_IsInVolume_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
