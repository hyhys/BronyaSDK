#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLJNKPDLEJG_CTOR_OFFSET UNITYSDK_OFFSET(0xC1667A0)
#define JLJNKPDLEJG_GET_REWARDIDS_OFFSET UNITYSDK_OFFSET(0xC166B90)
#define JLJNKPDLEJG_GET_CANRECOVERHP_OFFSET UNITYSDK_OFFSET(0xC166BA0)
#define JLJNKPDLEJG_GET_LEFTREROLLTIME_OFFSET UNITYSDK_OFFSET(0xC166BB0)
#define JLJNKPDLEJG_EQUALS_OFFSET UNITYSDK_OFFSET(0xC166BC0)
#define JLJNKPDLEJG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xC1671B0)
#define JLJNKPDLEJG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC167240)
#define JLJNKPDLEJG_MANJBJFOPDG_OFFSET UNITYSDK_OFFSET(0xC166820)

namespace offsets {
struct JLJNKPDLEJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86031u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LeftRerollTime_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CanRecoverHP_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1667A0u;
    static constexpr ::std::uintptr_t kRva_get_RewardIDs = 0xC166B90u;
    static constexpr ::std::uintptr_t kRva_get_CanRecoverHP = 0xC166BA0u;
    static constexpr ::std::uintptr_t kRva_get_LeftRerollTime = 0xC166BB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xC166BC0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xC1671B0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xC167240u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_MANJBJFOPDG = 0xC166820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLJNKPDLEJG_TypeDefinitionIndex = 86031u;
#pragma pack(push, 1)
class JLJNKPDLEJG : public ::Il2CppObject {
public:
    ::Il2CppObject* m_RewardIDs_k_u_BackingField; // 0x10
    ::System::UInt32 m_LeftRerollTime_k_u_BackingField; // 0x18
    ::System::Boolean m_CanRecoverHP_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1667A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Boolean a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJNKPDLEJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJNKPDLEJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_RewardIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardIDs { static constexpr ::std::uintptr_t rva = 0xC166B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardIDs"; using Fn = Fn_get_RewardIDs; };
    ::Il2CppObject* get_RewardIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJNKPDLEJG_GET_REWARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJNKPDLEJG_GET_REWARDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanRecoverHP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRecoverHP { static constexpr ::std::uintptr_t rva = 0xC166BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRecoverHP"; using Fn = Fn_get_CanRecoverHP; };
    ::System::Boolean get_CanRecoverHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJNKPDLEJG_GET_CANRECOVERHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJNKPDLEJG_GET_CANRECOVERHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftRerollTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftRerollTime { static constexpr ::std::uintptr_t rva = 0xC166BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftRerollTime"; using Fn = Fn_get_LeftRerollTime; };
    ::System::UInt32 get_LeftRerollTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJNKPDLEJG_GET_LEFTREROLLTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJNKPDLEJG_GET_LEFTREROLLTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::JLJNKPDLEJG*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xC166BC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::JLJNKPDLEJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJNKPDLEJG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JLJNKPDLEJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJNKPDLEJG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::JLJNKPDLEJG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xC1671B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJNKPDLEJG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJNKPDLEJG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xC167240u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJNKPDLEJG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJNKPDLEJG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_MANJBJFOPDG = ::Il2CppArray<::System::UInt32>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MANJBJFOPDG { static constexpr ::std::uintptr_t rva = 0xC166820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MANJBJFOPDG"; using Fn = Fn_MANJBJFOPDG; };
    static ::Il2CppArray<::System::UInt32>* MANJBJFOPDG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJNKPDLEJG_MANJBJFOPDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJNKPDLEJG_MANJBJFOPDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLJNKPDLEJG) == 0x20, "JLJNKPDLEJG size mismatch");
static_assert(offsetof(JLJNKPDLEJG, m_RewardIDs_k_u_BackingField) == 0x10, "JLJNKPDLEJG.m_RewardIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(JLJNKPDLEJG, m_LeftRerollTime_k_u_BackingField) == 0x18, "JLJNKPDLEJG.m_LeftRerollTime_k_u_BackingField offset mismatch");
static_assert(offsetof(JLJNKPDLEJG, m_CanRecoverHP_k_u_BackingField) == 0x1C, "JLJNKPDLEJG.m_CanRecoverHP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
