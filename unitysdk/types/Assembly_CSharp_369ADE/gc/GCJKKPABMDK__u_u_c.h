#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCJKKPABMDK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x173FF450)
#define GCJKKPABMDK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x173FF490)
#define GCJKKPABMDK_U_U_C_GETDRIVERPANELICONSTATE_B_20_0_OFFSET UNITYSDK_OFFSET(0x173FF4A0)
#define GCJKKPABMDK_U_U_C_GETRANKENTRIES_B_27_0_OFFSET UNITYSDK_OFFSET(0x173FF4C0)

namespace offsets {
struct GCJKKPABMDK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87409u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x55BC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x55BC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x55BD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x173FF450u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173FF490u;
    static constexpr ::std::uintptr_t kRva_u_u_GetDriverPanelIconState_b_u_20_0 = 0x173FF4A0u;
    static constexpr ::std::uintptr_t kRva_m_GetRankEntries_b_u_27_0 = 0x173FF4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCJKKPABMDK__u_u_c_TypeDefinitionIndex = 87409u;
#pragma pack(push, 1)
class GCJKKPABMDK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GCJKKPABMDK__u_u_c_TypeDefinitionIndex, 0x55BC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GCJKKPABMDK__u_u_c_TypeDefinitionIndex, 0x55BC8u));
    }
    [[nodiscard]] static ::GCJKKPABMDK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GCJKKPABMDK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GCJKKPABMDK__u_u_c_TypeDefinitionIndex, 0x55BD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x173FF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJKKPABMDK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJKKPABMDK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173FF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJKKPABMDK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJKKPABMDK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetDriverPanelIconState_b_u_20_0 = ::System::Boolean (*)(void*, ::HBGNFKBHDJK*, const ::MethodInfo*);
    struct Hook_u_u_GetDriverPanelIconState_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x173FF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetDriverPanelIconState>b__20_0"; using Fn = Fn_u_u_GetDriverPanelIconState_b_u_20_0; };
    ::System::Boolean u_u_GetDriverPanelIconState_b_u_20_0(::HBGNFKBHDJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJKKPABMDK_U_U_C_GETDRIVERPANELICONSTATE_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HBGNFKBHDJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJKKPABMDK_U_U_C_GETDRIVERPANELICONSTATE_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRankEntries_b_u_27_0 = ::System::Int32 (*)(void*, ::AFNPIPBLFJM*, ::AFNPIPBLFJM*, const ::MethodInfo*);
    struct Hook_m_GetRankEntries_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x173FF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRankEntries>b__27_0"; using Fn = Fn_m_GetRankEntries_b_u_27_0; };
    ::System::Int32 m_GetRankEntries_b_u_27_0(::AFNPIPBLFJM* a1, ::AFNPIPBLFJM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJKKPABMDK_U_U_C_GETRANKENTRIES_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AFNPIPBLFJM*, ::AFNPIPBLFJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJKKPABMDK_U_U_C_GETRANKENTRIES_B_27_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCJKKPABMDK__u_u_c) == 0x10, "GCJKKPABMDK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
