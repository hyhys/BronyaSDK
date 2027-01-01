#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLNHLDICMNA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD136F0)
#define NLNHLDICMNA_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xCD136B0)
#define NLNHLDICMNA_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xCD136C0)
#define NLNHLDICMNA_GET_HEALTHRATIO_OFFSET UNITYSDK_OFFSET(0xCD136D0)
#define NLNHLDICMNA_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xCD136E0)
#define NLNHLDICMNA_LOGEFEHJOGB_OFFSET UNITYSDK_OFFSET(0xCD137B0)
#define NLNHLDICMNA_AIAOBBOMBGM_OFFSET UNITYSDK_OFFSET(0xCD13800)

namespace offsets {
struct NLNHLDICMNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87849u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorldPosition_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HealthRatio_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DefinitionID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD136F0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xCD136B0u;
    static constexpr ::std::uintptr_t kRva_get_DefinitionID = 0xCD136C0u;
    static constexpr ::std::uintptr_t kRva_get_HealthRatio = 0xCD136D0u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0xCD136E0u;
    static constexpr ::std::uintptr_t kRva_LOGEFEHJOGB = 0xCD137B0u;
    static constexpr ::std::uintptr_t kRva_AIAOBBOMBGM = 0xCD13800u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLNHLDICMNA_TypeDefinitionIndex = 87849u;
#pragma pack(push, 1)
class NLNHLDICMNA : public ::Il2CppObject {
public:
    ::Il2CppObject* m_WorldPosition_k_u_BackingField; // 0x10
    ::Il2CppObject* m_HealthRatio_k_u_BackingField; // 0x18
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x20
    ::System::UInt32 m_DefinitionID_k_u_BackingField; // 0x24
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD136F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNHLDICMNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNHLDICMNA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xCD136B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNHLDICMNA_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNHLDICMNA_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefinitionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefinitionID { static constexpr ::std::uintptr_t rva = 0xCD136C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefinitionID"; using Fn = Fn_get_DefinitionID; };
    ::System::UInt32 get_DefinitionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNHLDICMNA_GET_DEFINITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNHLDICMNA_GET_DEFINITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HealthRatio = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HealthRatio { static constexpr ::std::uintptr_t rva = 0xCD136D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HealthRatio"; using Fn = Fn_get_HealthRatio; };
    ::Il2CppObject* get_HealthRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNHLDICMNA_GET_HEALTHRATIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNHLDICMNA_GET_HEALTHRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0xCD136E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::Il2CppObject* get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNHLDICMNA_GET_WORLDPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNHLDICMNA_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOGEFEHJOGB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LOGEFEHJOGB { static constexpr ::std::uintptr_t rva = 0xCD137B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOGEFEHJOGB"; using Fn = Fn_LOGEFEHJOGB; };
    ::System::Boolean LOGEFEHJOGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNHLDICMNA_LOGEFEHJOGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNHLDICMNA_LOGEFEHJOGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIAOBBOMBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIAOBBOMBGM { static constexpr ::std::uintptr_t rva = 0xCD13800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIAOBBOMBGM"; using Fn = Fn_AIAOBBOMBGM; };
    ::System::Void AIAOBBOMBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNHLDICMNA_AIAOBBOMBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNHLDICMNA_AIAOBBOMBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLNHLDICMNA) == 0x30, "NLNHLDICMNA size mismatch");
static_assert(offsetof(NLNHLDICMNA, m_WorldPosition_k_u_BackingField) == 0x10, "NLNHLDICMNA.m_WorldPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(NLNHLDICMNA, m_HealthRatio_k_u_BackingField) == 0x18, "NLNHLDICMNA.m_HealthRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(NLNHLDICMNA, m_InstanceID_k_u_BackingField) == 0x20, "NLNHLDICMNA.m_InstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(NLNHLDICMNA, m_DefinitionID_k_u_BackingField) == 0x24, "NLNHLDICMNA.m_DefinitionID_k_u_BackingField offset mismatch");
static_assert(offsetof(NLNHLDICMNA, GFAMGLFOMGI) == 0x28, "NLNHLDICMNA.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
