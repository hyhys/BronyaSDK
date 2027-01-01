#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHJBODEGFNP_CTOR_OFFSET UNITYSDK_OFFSET(0x171D2430)
#define FHJBODEGFNP_GET_HASREWARD_OFFSET UNITYSDK_OFFSET(0x171D2410)
#define FHJBODEGFNP_GET_ISNEWBESTRECORD_OFFSET UNITYSDK_OFFSET(0x171D2420)
#define FHJBODEGFNP_KHNFOMHIKGK_OFFSET UNITYSDK_OFFSET(0x171D2440)

namespace offsets {
struct FHJBODEGFNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86906u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDNGGBAIMPP = 0x10u;
    static constexpr ::std::size_t kField_m_IsNewBestRecord_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HasReward_k_u_BackingField = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171D2430u;
    static constexpr ::std::uintptr_t kRva_get_HasReward = 0x171D2410u;
    static constexpr ::std::uintptr_t kRva_get_IsNewBestRecord = 0x171D2420u;
    static constexpr ::std::uintptr_t kRva_KHNFOMHIKGK = 0x171D2440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHJBODEGFNP_TypeDefinitionIndex = 86906u;
#pragma pack(push, 1)
class FHJBODEGFNP : public ::Il2CppObject {
public:
    ::Il2CppObject* HDNGGBAIMPP; // 0x10
    ::System::Boolean m_IsNewBestRecord_k_u_BackingField; // 0x18
    ::System::Boolean m_HasReward_k_u_BackingField; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171D2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJBODEGFNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJBODEGFNP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_HasReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasReward { static constexpr ::std::uintptr_t rva = 0x171D2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasReward"; using Fn = Fn_get_HasReward; };
    ::System::Boolean get_HasReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJBODEGFNP_GET_HASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJBODEGFNP_GET_HASREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewBestRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewBestRecord { static constexpr ::std::uintptr_t rva = 0x171D2420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewBestRecord"; using Fn = Fn_get_IsNewBestRecord; };
    ::System::Boolean get_IsNewBestRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJBODEGFNP_GET_ISNEWBESTRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJBODEGFNP_GET_ISNEWBESTRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHNFOMHIKGK = ::System::Int32 (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KHNFOMHIKGK { static constexpr ::std::uintptr_t rva = 0x171D2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNFOMHIKGK"; using Fn = Fn_KHNFOMHIKGK; };
    ::System::Int32 KHNFOMHIKGK(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJBODEGFNP_KHNFOMHIKGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJBODEGFNP_KHNFOMHIKGK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHJBODEGFNP) == 0x20, "FHJBODEGFNP size mismatch");
static_assert(offsetof(FHJBODEGFNP, HDNGGBAIMPP) == 0x10, "FHJBODEGFNP.HDNGGBAIMPP offset mismatch");
static_assert(offsetof(FHJBODEGFNP, m_IsNewBestRecord_k_u_BackingField) == 0x18, "FHJBODEGFNP.m_IsNewBestRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(FHJBODEGFNP, m_HasReward_k_u_BackingField) == 0x19, "FHJBODEGFNP.m_HasReward_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
