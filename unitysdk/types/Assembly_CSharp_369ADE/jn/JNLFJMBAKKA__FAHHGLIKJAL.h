#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNLFJMBAKKA_FAHHGLIKJAL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A6F80)
#define JNLFJMBAKKA_FAHHGLIKJAL_GET_CHIPID_OFFSET UNITYSDK_OFFSET(0xC1A6F30)
#define JNLFJMBAKKA_FAHHGLIKJAL_SET_CHIPID_OFFSET UNITYSDK_OFFSET(0xC1A6F40)
#define JNLFJMBAKKA_FAHHGLIKJAL_GET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xC1A6F50)
#define JNLFJMBAKKA_FAHHGLIKJAL_SET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xC1A6F70)

namespace offsets {
struct JNLFJMBAKKA__FAHHGLIKJAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84219u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetPosition_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ChipID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1A6F80u;
    static constexpr ::std::uintptr_t kRva_get_ChipID = 0xC1A6F30u;
    static constexpr ::std::uintptr_t kRva_set_ChipID = 0xC1A6F40u;
    static constexpr ::std::uintptr_t kRva_get_TargetPosition = 0xC1A6F50u;
    static constexpr ::std::uintptr_t kRva_set_TargetPosition = 0xC1A6F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNLFJMBAKKA__FAHHGLIKJAL_TypeDefinitionIndex = 84219u;
#pragma pack(push, 1)
class JNLFJMBAKKA__FAHHGLIKJAL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::std::uint8_t m_TargetPosition_k_u_BackingField[0xC]; // 0x20 (opaque: System.Nullable<UnityEngine.Vector2Int>)
    ::System::UInt32 m_ChipID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1A6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_FAHHGLIKJAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_FAHHGLIKJAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChipID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChipID { static constexpr ::std::uintptr_t rva = 0xC1A6F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChipID"; using Fn = Fn_get_ChipID; };
    ::System::UInt32 get_ChipID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_FAHHGLIKJAL_GET_CHIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_FAHHGLIKJAL_GET_CHIPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChipID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChipID { static constexpr ::std::uintptr_t rva = 0xC1A6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChipID"; using Fn = Fn_set_ChipID; };
    ::System::Void set_ChipID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_FAHHGLIKJAL_SET_CHIPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_FAHHGLIKJAL_SET_CHIPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetPosition = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetPosition { static constexpr ::std::uintptr_t rva = 0xC1A6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetPosition"; using Fn = Fn_get_TargetPosition; };
    ::Il2CppObject* get_TargetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_FAHHGLIKJAL_GET_TARGETPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_FAHHGLIKJAL_GET_TARGETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetPosition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TargetPosition { static constexpr ::std::uintptr_t rva = 0xC1A6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetPosition"; using Fn = Fn_set_TargetPosition; };
    ::System::Void set_TargetPosition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_FAHHGLIKJAL_SET_TARGETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_FAHHGLIKJAL_SET_TARGETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNLFJMBAKKA__FAHHGLIKJAL) == 0x30, "JNLFJMBAKKA__FAHHGLIKJAL size mismatch");
static_assert(offsetof(JNLFJMBAKKA__FAHHGLIKJAL, m_TargetPosition_k_u_BackingField) == 0x20, "JNLFJMBAKKA__FAHHGLIKJAL.m_TargetPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(JNLFJMBAKKA__FAHHGLIKJAL, m_ChipID_k_u_BackingField) == 0x2C, "JNLFJMBAKKA__FAHHGLIKJAL.m_ChipID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
