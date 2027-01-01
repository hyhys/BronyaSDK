#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPABEFHCBLD_CTOR_OFFSET UNITYSDK_OFFSET(0xBF22950)
#define IPABEFHCBLD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF22960)
#define IPABEFHCBLD_GET_DICEID_OFFSET UNITYSDK_OFFSET(0xBF22A20)
#define IPABEFHCBLD_SET_DICEID_OFFSET UNITYSDK_OFFSET(0xBF22A30)
#define IPABEFHCBLD_GET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0xBF22A40)
#define IPABEFHCBLD_SET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0xBF22A50)

namespace offsets {
struct IPABEFHCBLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79649u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockTime_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DiceID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF22950u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBF22960u;
    static constexpr ::std::uintptr_t kRva_get_DiceID = 0xBF22A20u;
    static constexpr ::std::uintptr_t kRva_set_DiceID = 0xBF22A30u;
    static constexpr ::std::uintptr_t kRva_get_UnlockTime = 0xBF22A40u;
    static constexpr ::std::uintptr_t kRva_set_UnlockTime = 0xBF22A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPABEFHCBLD_TypeDefinitionIndex = 79649u;
#pragma pack(push, 1)
class IPABEFHCBLD : public ::Il2CppObject {
public:
    ::System::Int64 m_UnlockTime_k_u_BackingField; // 0x10
    ::System::UInt32 m_DiceID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF22950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPABEFHCBLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPABEFHCBLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IPABEFHCBLD* (*)(::System::UInt32, ::System::Int64, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBF22960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IPABEFHCBLD* BPLPBPMEODA(::System::UInt32 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPABEFHCBLD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPABEFHCBLD* (*)(::System::UInt32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPABEFHCBLD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_DiceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceID { static constexpr ::std::uintptr_t rva = 0xBF22A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceID"; using Fn = Fn_get_DiceID; };
    ::System::UInt32 get_DiceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPABEFHCBLD_GET_DICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPABEFHCBLD_GET_DICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DiceID { static constexpr ::std::uintptr_t rva = 0xBF22A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceID"; using Fn = Fn_set_DiceID; };
    ::System::Void set_DiceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPABEFHCBLD_SET_DICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPABEFHCBLD_SET_DICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockTime { static constexpr ::std::uintptr_t rva = 0xBF22A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockTime"; using Fn = Fn_get_UnlockTime; };
    ::System::Int64 get_UnlockTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPABEFHCBLD_GET_UNLOCKTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPABEFHCBLD_GET_UNLOCKTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_UnlockTime { static constexpr ::std::uintptr_t rva = 0xBF22A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockTime"; using Fn = Fn_set_UnlockTime; };
    ::System::Void set_UnlockTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPABEFHCBLD_SET_UNLOCKTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPABEFHCBLD_SET_UNLOCKTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPABEFHCBLD) == 0x20, "IPABEFHCBLD size mismatch");
static_assert(offsetof(IPABEFHCBLD, m_UnlockTime_k_u_BackingField) == 0x10, "IPABEFHCBLD.m_UnlockTime_k_u_BackingField offset mismatch");
static_assert(offsetof(IPABEFHCBLD, m_DiceID_k_u_BackingField) == 0x18, "IPABEFHCBLD.m_DiceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
