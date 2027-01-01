#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MODJFJKGCFB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA7F690)
#define MODJFJKGCFB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCA7F6C0)
#define MODJFJKGCFB_U_U_C_GETACQUIRED_B_5_0_OFFSET UNITYSDK_OFFSET(0xCA7F6D0)
#define MODJFJKGCFB_U_U_C_GETCOLLECTABLECARDIDS_B_7_0_OFFSET UNITYSDK_OFFSET(0xCA7F6F0)
#define MODJFJKGCFB_U_U_C_GETCOLLECTABLECARDIDS_B_7_1_OFFSET UNITYSDK_OFFSET(0xCA7F710)
#define MODJFJKGCFB_U_U_C_GET_ACQUIREDCOUNT_B_11_0_OFFSET UNITYSDK_OFFSET(0xCA7F730)
#define MODJFJKGCFB_U_U_C_GET_COLLECTABLECOUNT_B_13_0_OFFSET UNITYSDK_OFFSET(0xCA7F750)
#define MODJFJKGCFB_U_U_C_GET_ACQUIREDCOLLECTABLECOUNT_B_15_0_OFFSET UNITYSDK_OFFSET(0xCA7F770)

namespace offsets {
struct MODJFJKGCFB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85801u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x11640u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x11648u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x11650u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x11658u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x11660u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11668u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x11670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCA7F690u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA7F6C0u;
    static constexpr ::std::uintptr_t kRva_m_GetAcquired_b_u_5_0 = 0xCA7F6D0u;
    static constexpr ::std::uintptr_t kRva_m_GetCollectableCardIDs_b_u_7_0 = 0xCA7F6F0u;
    static constexpr ::std::uintptr_t kRva_m_GetCollectableCardIDs_b_u_7_1 = 0xCA7F710u;
    static constexpr ::std::uintptr_t kRva__get_AcquiredCount_b_u_11_0 = 0xCA7F730u;
    static constexpr ::std::uintptr_t kRva__get_CollectableCount_b_u_13_0 = 0xCA7F750u;
    static constexpr ::std::uintptr_t kRva__get_AcquiredCollectableCount_b_u_15_0 = 0xCA7F770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MODJFJKGCFB__u_u_c_TypeDefinitionIndex = 85801u;
#pragma pack(push, 1)
class MODJFJKGCFB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MODJFJKGCFB__u_u_c_TypeDefinitionIndex, 0x11640u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MODJFJKGCFB__u_u_c_TypeDefinitionIndex, 0x11648u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MODJFJKGCFB__u_u_c_TypeDefinitionIndex, 0x11650u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MODJFJKGCFB__u_u_c_TypeDefinitionIndex, 0x11658u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MODJFJKGCFB__u_u_c_TypeDefinitionIndex, 0x11660u));
    }
    [[nodiscard]] static ::MODJFJKGCFB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MODJFJKGCFB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MODJFJKGCFB__u_u_c_TypeDefinitionIndex, 0x11668u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MODJFJKGCFB__u_u_c_TypeDefinitionIndex, 0x11670u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCA7F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODJFJKGCFB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODJFJKGCFB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA7F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODJFJKGCFB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODJFJKGCFB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAcquired_b_u_5_0 = ::System::Boolean (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_m_GetAcquired_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xCA7F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAcquired>b__5_0"; using Fn = Fn_m_GetAcquired_b_u_5_0; };
    ::System::Boolean m_GetAcquired_b_u_5_0(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODJFJKGCFB_U_U_C_GETACQUIRED_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODJFJKGCFB_U_U_C_GETACQUIRED_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCollectableCardIDs_b_u_7_0 = ::System::Boolean (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_m_GetCollectableCardIDs_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xCA7F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCollectableCardIDs>b__7_0"; using Fn = Fn_m_GetCollectableCardIDs_b_u_7_0; };
    ::System::Boolean m_GetCollectableCardIDs_b_u_7_0(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODJFJKGCFB_U_U_C_GETCOLLECTABLECARDIDS_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODJFJKGCFB_U_U_C_GETCOLLECTABLECARDIDS_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCollectableCardIDs_b_u_7_1 = ::System::UInt32 (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_m_GetCollectableCardIDs_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xCA7F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCollectableCardIDs>b__7_1"; using Fn = Fn_m_GetCollectableCardIDs_b_u_7_1; };
    ::System::UInt32 m_GetCollectableCardIDs_b_u_7_1(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODJFJKGCFB_U_U_C_GETCOLLECTABLECARDIDS_B_7_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODJFJKGCFB_U_U_C_GETCOLLECTABLECARDIDS_B_7_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AcquiredCount_b_u_11_0 = ::System::Boolean (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook__get_AcquiredCount_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xCA7F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AcquiredCount>b__11_0"; using Fn = Fn__get_AcquiredCount_b_u_11_0; };
    ::System::Boolean _get_AcquiredCount_b_u_11_0(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODJFJKGCFB_U_U_C_GET_ACQUIREDCOUNT_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODJFJKGCFB_U_U_C_GET_ACQUIREDCOUNT_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_CollectableCount_b_u_13_0 = ::System::Boolean (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook__get_CollectableCount_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xCA7F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CollectableCount>b__13_0"; using Fn = Fn__get_CollectableCount_b_u_13_0; };
    ::System::Boolean _get_CollectableCount_b_u_13_0(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODJFJKGCFB_U_U_C_GET_COLLECTABLECOUNT_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODJFJKGCFB_U_U_C_GET_COLLECTABLECOUNT_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AcquiredCollectableCount_b_u_15_0 = ::System::Boolean (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook__get_AcquiredCollectableCount_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xCA7F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AcquiredCollectableCount>b__15_0"; using Fn = Fn__get_AcquiredCollectableCount_b_u_15_0; };
    ::System::Boolean _get_AcquiredCollectableCount_b_u_15_0(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODJFJKGCFB_U_U_C_GET_ACQUIREDCOLLECTABLECOUNT_B_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODJFJKGCFB_U_U_C_GET_ACQUIREDCOLLECTABLECOUNT_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MODJFJKGCFB__u_u_c) == 0x10, "MODJFJKGCFB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
