#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POGAIEGCBCE_CTOR_OFFSET UNITYSDK_OFFSET(0xD4BE5F0)
#define POGAIEGCBCE_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xD4BE500)
#define POGAIEGCBCE_GET_HEALTHRATIO_OFFSET UNITYSDK_OFFSET(0xD4BE510)
#define POGAIEGCBCE_GET_ISHEALTHVISIBLE_OFFSET UNITYSDK_OFFSET(0xD4BE520)
#define POGAIEGCBCE_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xD4BE530)
#define POGAIEGCBCE_GET_SHIELDRATIO_OFFSET UNITYSDK_OFFSET(0xD4BE540)
#define POGAIEGCBCE_GET_ISSHIELDVISIBLE_OFFSET UNITYSDK_OFFSET(0xD4BE550)
#define POGAIEGCBCE_GET_SHIELDBROKEN_OFFSET UNITYSDK_OFFSET(0xD4BE560)
#define POGAIEGCBCE_FEDBGHBNPAI_OFFSET UNITYSDK_OFFSET(0xD4BE570)
#define POGAIEGCBCE_DOONNJNAMKM_OFFSET UNITYSDK_OFFSET(0xD4BE5B0)
#define POGAIEGCBCE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD4BE9D0)
#define POGAIEGCBCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4BEA90)

namespace offsets {
struct POGAIEGCBCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88066u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShieldRatio_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WorldPosition_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsShieldVisible_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShieldBroken_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HealthRatio_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_BONGALIMNJN = 0x38u;
    static constexpr ::std::size_t kField_MBIKDFPHOLD = 0x40u;
    static constexpr ::std::size_t kField_m_IsHealthVisible_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4BE5F0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xD4BE500u;
    static constexpr int kSlot_get_InstanceID = 6;
    static constexpr ::std::uintptr_t kRva_get_HealthRatio = 0xD4BE510u;
    static constexpr ::std::uintptr_t kRva_get_IsHealthVisible = 0xD4BE520u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0xD4BE530u;
    static constexpr int kSlot_get_WorldPosition = 8;
    static constexpr ::std::uintptr_t kRva_get_ShieldRatio = 0xD4BE540u;
    static constexpr ::std::uintptr_t kRva_get_IsShieldVisible = 0xD4BE550u;
    static constexpr ::std::uintptr_t kRva_get_ShieldBroken = 0xD4BE560u;
    static constexpr int kSlot_get_ShieldBroken = 5;
    static constexpr ::std::uintptr_t kRva_FEDBGHBNPAI = 0xD4BE570u;
    static constexpr int kSlot_FEDBGHBNPAI = 7;
    static constexpr ::std::uintptr_t kRva_DOONNJNAMKM = 0xD4BE5B0u;
    static constexpr int kSlot_DOONNJNAMKM = 4;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD4BE9D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4BEA90u;
    static constexpr int kSlot_Dispose = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POGAIEGCBCE_TypeDefinitionIndex = 88066u;
#pragma pack(push, 1)
class POGAIEGCBCE : public ::Il2CppObject {
public:
    using u_u_c = ::POGAIEGCBCE__u_u_c;
    using u_u_c_u_DisplayClass27_0 = ::POGAIEGCBCE__u_u_c_u_DisplayClass27_0;
    ::Il2CppObject* m_ShieldRatio_k_u_BackingField; // 0x10
    ::Il2CppObject* m_WorldPosition_k_u_BackingField; // 0x18
    ::Il2CppObject* m_IsShieldVisible_k_u_BackingField; // 0x20
    ::Il2CppObject* m_ShieldBroken_k_u_BackingField; // 0x28
    ::Il2CppObject* m_HealthRatio_k_u_BackingField; // 0x30
    ::CLOHJDFJBDD* BONGALIMNJN; // 0x38
    ::CLOHJDFJBDD* MBIKDFPHOLD; // 0x40
    ::Il2CppObject* m_IsHealthVisible_k_u_BackingField; // 0x48
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x50
    ::System::Boolean GFAMGLFOMGI; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EINHBPJGOPN*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4BE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EINHBPJGOPN* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EINHBPJGOPN*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xD4BE500u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InstanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_HealthRatio = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HealthRatio { static constexpr ::std::uintptr_t rva = 0xD4BE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HealthRatio"; using Fn = Fn_get_HealthRatio; };
    ::Il2CppObject* get_HealthRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_GET_HEALTHRATIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_GET_HEALTHRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHealthVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHealthVisible { static constexpr ::std::uintptr_t rva = 0xD4BE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHealthVisible"; using Fn = Fn_get_IsHealthVisible; };
    ::Il2CppObject* get_IsHealthVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_GET_ISHEALTHVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_GET_ISHEALTHVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0xD4BE530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::Il2CppObject* get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_GET_WORLDPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_WorldPosition() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ShieldRatio = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldRatio { static constexpr ::std::uintptr_t rva = 0xD4BE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldRatio"; using Fn = Fn_get_ShieldRatio; };
    ::Il2CppObject* get_ShieldRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_GET_SHIELDRATIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_GET_SHIELDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShieldVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShieldVisible { static constexpr ::std::uintptr_t rva = 0xD4BE550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShieldVisible"; using Fn = Fn_get_IsShieldVisible; };
    ::Il2CppObject* get_IsShieldVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_GET_ISSHIELDVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_GET_ISSHIELDVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShieldBroken = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldBroken { static constexpr ::std::uintptr_t rva = 0xD4BE560u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ShieldBroken"; using Fn = Fn_get_ShieldBroken; };
    ::Il2CppObject* get_ShieldBroken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_GET_SHIELDBROKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_GET_SHIELDBROKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ShieldBroken() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FEDBGHBNPAI = ::EECPJLOBBFI* (*)(void*, const ::MethodInfo*);
    struct Hook_FEDBGHBNPAI { static constexpr ::std::uintptr_t rva = 0xD4BE570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FEDBGHBNPAI"; using Fn = Fn_FEDBGHBNPAI; };
    ::EECPJLOBBFI* FEDBGHBNPAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_FEDBGHBNPAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EECPJLOBBFI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_FEDBGHBNPAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EECPJLOBBFI* CallVirtual_FEDBGHBNPAI() {
        return ::unitysdk::invoke_virtual<::EECPJLOBBFI*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DOONNJNAMKM = ::EECPJLOBBFI* (*)(void*, const ::MethodInfo*);
    struct Hook_DOONNJNAMKM { static constexpr ::std::uintptr_t rva = 0xD4BE5B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DOONNJNAMKM"; using Fn = Fn_DOONNJNAMKM; };
    ::EECPJLOBBFI* DOONNJNAMKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_DOONNJNAMKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EECPJLOBBFI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_DOONNJNAMKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EECPJLOBBFI* CallVirtual_DOONNJNAMKM() {
        return ::unitysdk::invoke_virtual<::EECPJLOBBFI*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BPLPBPMEODA = ::POGAIEGCBCE* (*)(::EINHBPJGOPN*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD4BE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::POGAIEGCBCE* BPLPBPMEODA(::EINHBPJGOPN* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POGAIEGCBCE* (*)(::EINHBPJGOPN*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4BEA90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGAIEGCBCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGAIEGCBCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POGAIEGCBCE) == 0x58, "POGAIEGCBCE size mismatch");
static_assert(offsetof(POGAIEGCBCE, m_ShieldRatio_k_u_BackingField) == 0x10, "POGAIEGCBCE.m_ShieldRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(POGAIEGCBCE, m_WorldPosition_k_u_BackingField) == 0x18, "POGAIEGCBCE.m_WorldPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(POGAIEGCBCE, m_IsShieldVisible_k_u_BackingField) == 0x20, "POGAIEGCBCE.m_IsShieldVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(POGAIEGCBCE, m_ShieldBroken_k_u_BackingField) == 0x28, "POGAIEGCBCE.m_ShieldBroken_k_u_BackingField offset mismatch");
static_assert(offsetof(POGAIEGCBCE, m_HealthRatio_k_u_BackingField) == 0x30, "POGAIEGCBCE.m_HealthRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(POGAIEGCBCE, BONGALIMNJN) == 0x38, "POGAIEGCBCE.BONGALIMNJN offset mismatch");
static_assert(offsetof(POGAIEGCBCE, MBIKDFPHOLD) == 0x40, "POGAIEGCBCE.MBIKDFPHOLD offset mismatch");
static_assert(offsetof(POGAIEGCBCE, m_IsHealthVisible_k_u_BackingField) == 0x48, "POGAIEGCBCE.m_IsHealthVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(POGAIEGCBCE, m_InstanceID_k_u_BackingField) == 0x50, "POGAIEGCBCE.m_InstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(POGAIEGCBCE, GFAMGLFOMGI) == 0x54, "POGAIEGCBCE.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
