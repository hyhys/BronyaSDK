#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFOLFICBCEL_CTOR_OFFSET UNITYSDK_OFFSET(0x10D50)
#define KFOLFICBCEL_GET_ROUTEBGCURVEEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x1D30)
#define KFOLFICBCEL_GET_ROUTEBGCURVEEFFECTSPEEDLEVEL1_OFFSET UNITYSDK_OFFSET(0x1D20)
#define KFOLFICBCEL_GET_ROUTEBGCURVEEFFECTSPEEDLEVEL2_OFFSET UNITYSDK_OFFSET(0x1C80)
#define KFOLFICBCEL_GET_ROUTEBGCURVEEFFECTSPEEDLEVEL3_OFFSET UNITYSDK_OFFSET(0xEE70)

namespace offsets {
struct KFOLFICBCEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83476u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RouteBgCurveEffectPath_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_RouteBgCurveEffectSpeedLevel1_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_RouteBgCurveEffectSpeedLevel2_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_RouteBgCurveEffectSpeedLevel3_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10D50u;
    static constexpr ::std::uintptr_t kRva_get_RouteBgCurveEffectPath = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_RouteBgCurveEffectSpeedLevel1 = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_get_RouteBgCurveEffectSpeedLevel2 = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_get_RouteBgCurveEffectSpeedLevel3 = 0xEE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFOLFICBCEL_TypeDefinitionIndex = 83476u;
#pragma pack(push, 1)
struct KFOLFICBCEL {
    ::System::String* m_RouteBgCurveEffectPath_k_u_BackingField; // 0x0
    ::System::Single m_RouteBgCurveEffectSpeedLevel1_k_u_BackingField; // 0x8
    ::System::Single m_RouteBgCurveEffectSpeedLevel2_k_u_BackingField; // 0xC
    ::System::Single m_RouteBgCurveEffectSpeedLevel3_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFOLFICBCEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFOLFICBCEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_RouteBgCurveEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteBgCurveEffectPath { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteBgCurveEffectPath"; using Fn = Fn_get_RouteBgCurveEffectPath; };
    ::System::String* get_RouteBgCurveEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFOLFICBCEL_GET_ROUTEBGCURVEEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFOLFICBCEL_GET_ROUTEBGCURVEEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteBgCurveEffectSpeedLevel1 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteBgCurveEffectSpeedLevel1 { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteBgCurveEffectSpeedLevel1"; using Fn = Fn_get_RouteBgCurveEffectSpeedLevel1; };
    ::System::Single get_RouteBgCurveEffectSpeedLevel1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFOLFICBCEL_GET_ROUTEBGCURVEEFFECTSPEEDLEVEL1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFOLFICBCEL_GET_ROUTEBGCURVEEFFECTSPEEDLEVEL1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteBgCurveEffectSpeedLevel2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteBgCurveEffectSpeedLevel2 { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteBgCurveEffectSpeedLevel2"; using Fn = Fn_get_RouteBgCurveEffectSpeedLevel2; };
    ::System::Single get_RouteBgCurveEffectSpeedLevel2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFOLFICBCEL_GET_ROUTEBGCURVEEFFECTSPEEDLEVEL2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFOLFICBCEL_GET_ROUTEBGCURVEEFFECTSPEEDLEVEL2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteBgCurveEffectSpeedLevel3 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteBgCurveEffectSpeedLevel3 { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteBgCurveEffectSpeedLevel3"; using Fn = Fn_get_RouteBgCurveEffectSpeedLevel3; };
    ::System::Single get_RouteBgCurveEffectSpeedLevel3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFOLFICBCEL_GET_ROUTEBGCURVEEFFECTSPEEDLEVEL3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFOLFICBCEL_GET_ROUTEBGCURVEEFFECTSPEEDLEVEL3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFOLFICBCEL) == 0x18, "KFOLFICBCEL size mismatch");
static_assert(offsetof(KFOLFICBCEL, m_RouteBgCurveEffectPath_k_u_BackingField) == 0x0, "KFOLFICBCEL.m_RouteBgCurveEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KFOLFICBCEL, m_RouteBgCurveEffectSpeedLevel1_k_u_BackingField) == 0x8, "KFOLFICBCEL.m_RouteBgCurveEffectSpeedLevel1_k_u_BackingField offset mismatch");
static_assert(offsetof(KFOLFICBCEL, m_RouteBgCurveEffectSpeedLevel2_k_u_BackingField) == 0xC, "KFOLFICBCEL.m_RouteBgCurveEffectSpeedLevel2_k_u_BackingField offset mismatch");
static_assert(offsetof(KFOLFICBCEL, m_RouteBgCurveEffectSpeedLevel3_k_u_BackingField) == 0x10, "KFOLFICBCEL.m_RouteBgCurveEffectSpeedLevel3_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
