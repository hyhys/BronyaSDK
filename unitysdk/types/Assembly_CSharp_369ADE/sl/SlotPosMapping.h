#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0xF72BB70)
#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF72B7C0)
#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_REGISTER_OFFSET UNITYSDK_OFFSET(0xF72B960)
#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_IOAEBFCPHCK_OFFSET UNITYSDK_OFFSET(0xF72B810)
#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xF72BB20)
#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0xF72BB30)
#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xF72BB40)
#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0xF72BB60)
#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_PDHLFFMCNLO_OFFSET UNITYSDK_OFFSET(0xF72BA70)

namespace RPG::Client::TrainParty::Mapping {
namespace offsets {
struct SlotPosMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77768u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SlotID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Offset_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF72BB70u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF72B7C0u;
    static constexpr ::std::uintptr_t kRva_Register = 0xF72B960u;
    static constexpr ::std::uintptr_t kRva_IOAEBFCPHCK = 0xF72B810u;
    static constexpr ::std::uintptr_t kRva_get_SlotID = 0xF72BB20u;
    static constexpr ::std::uintptr_t kRva_set_SlotID = 0xF72BB30u;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0xF72BB40u;
    static constexpr ::std::uintptr_t kRva_set_Offset = 0xF72BB60u;
    static constexpr ::std::uintptr_t kRva_PDHLFFMCNLO = 0xF72BA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SlotPosMapping_TypeDefinitionIndex = 77768u;
#pragma pack(push, 1)
class SlotPosMapping : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 m_SlotID_k_u_BackingField; // 0x18
    ::UnityEngine::Vector3 m_Offset_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF72BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF72B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0xF72B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Void Register(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_REGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOAEBFCPHCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOAEBFCPHCK { static constexpr ::std::uintptr_t rva = 0xF72B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOAEBFCPHCK"; using Fn = Fn_IOAEBFCPHCK; };
    ::System::Void IOAEBFCPHCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_IOAEBFCPHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_IOAEBFCPHCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotID { static constexpr ::std::uintptr_t rva = 0xF72BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotID"; using Fn = Fn_get_SlotID; };
    ::System::UInt32 get_SlotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_GET_SLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_GET_SLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotID { static constexpr ::std::uintptr_t rva = 0xF72BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotID"; using Fn = Fn_set_SlotID; };
    ::System::Void set_SlotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_SET_SLOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_SET_SLOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Offset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xF72BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::UnityEngine::Vector3 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Offset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Offset { static constexpr ::std::uintptr_t rva = 0xF72BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Offset"; using Fn = Fn_set_Offset; };
    ::System::Void set_Offset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_SET_OFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_SET_OFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDHLFFMCNLO = ::PPAFCLJOBBM* (*)(void*, const ::MethodInfo*);
    struct Hook_PDHLFFMCNLO { static constexpr ::std::uintptr_t rva = 0xF72BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDHLFFMCNLO"; using Fn = Fn_PDHLFFMCNLO; };
    ::PPAFCLJOBBM* PDHLFFMCNLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_PDHLFFMCNLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPAFCLJOBBM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTPOSMAPPING_PDHLFFMCNLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SlotPosMapping) == 0x28, "SlotPosMapping size mismatch");
static_assert(offsetof(SlotPosMapping, m_SlotID_k_u_BackingField) == 0x18, "SlotPosMapping.m_SlotID_k_u_BackingField offset mismatch");
static_assert(offsetof(SlotPosMapping, m_Offset_k_u_BackingField) == 0x1C, "SlotPosMapping.m_Offset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty::Mapping
