#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EENGOMFCDEI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5C0810)
#define EENGOMFCDEI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C0850)
#define EENGOMFCDEI_U_U_C_CONVERTANDSETSECTIONREGIONS_B_28_0_OFFSET UNITYSDK_OFFSET(0x1E5C0860)
#define EENGOMFCDEI_U_U_C_CONVERTANDSETCATS_B_29_0_OFFSET UNITYSDK_OFFSET(0x1E5C08A0)
#define EENGOMFCDEI_U_U_C_CONVERTANDSETEFFECTS_B_30_0_OFFSET UNITYSDK_OFFSET(0x1E5C08E0)
#define EENGOMFCDEI_U_U_C_CONVERTANDSETSPARKLE_B_31_0_OFFSET UNITYSDK_OFFSET(0x1E5C0920)

namespace offsets {
struct EENGOMFCDEI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39039u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4D640u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x4D648u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x4D650u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0x4D658u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_0 = 0x4D660u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E5C0810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5C0850u;
    static constexpr ::std::uintptr_t kRva_m_ConvertAndSetSectionRegions_b_u_28_0 = 0x1E5C0860u;
    static constexpr ::std::uintptr_t kRva_m_ConvertAndSetCats_b_u_29_0 = 0x1E5C08A0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertAndSetEffects_b_u_30_0 = 0x1E5C08E0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertAndSetSparkle_b_u_31_0 = 0x1E5C0920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EENGOMFCDEI__u_u_c_TypeDefinitionIndex = 39039u;
#pragma pack(push, 1)
class EENGOMFCDEI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EENGOMFCDEI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EENGOMFCDEI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EENGOMFCDEI__u_u_c_TypeDefinitionIndex, 0x4D640u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EENGOMFCDEI__u_u_c_TypeDefinitionIndex, 0x4D648u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EENGOMFCDEI__u_u_c_TypeDefinitionIndex, 0x4D650u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EENGOMFCDEI__u_u_c_TypeDefinitionIndex, 0x4D658u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EENGOMFCDEI__u_u_c_TypeDefinitionIndex, 0x4D660u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E5C0810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5C0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConvertAndSetSectionRegions_b_u_28_0 = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ConvertAndSetSectionRegions_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x1E5C0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConvertAndSetSectionRegions>b__28_0"; using Fn = Fn_m_ConvertAndSetSectionRegions_b_u_28_0; };
    ::System::UInt32 m_ConvertAndSetSectionRegions_b_u_28_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_U_U_C_CONVERTANDSETSECTIONREGIONS_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_U_U_C_CONVERTANDSETSECTIONREGIONS_B_28_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertAndSetCats_b_u_29_0 = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ConvertAndSetCats_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0x1E5C08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConvertAndSetCats>b__29_0"; using Fn = Fn_m_ConvertAndSetCats_b_u_29_0; };
    ::System::UInt32 m_ConvertAndSetCats_b_u_29_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_U_U_C_CONVERTANDSETCATS_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_U_U_C_CONVERTANDSETCATS_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertAndSetEffects_b_u_30_0 = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ConvertAndSetEffects_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0x1E5C08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConvertAndSetEffects>b__30_0"; using Fn = Fn_m_ConvertAndSetEffects_b_u_30_0; };
    ::System::UInt32 m_ConvertAndSetEffects_b_u_30_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_U_U_C_CONVERTANDSETEFFECTS_B_30_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_U_U_C_CONVERTANDSETEFFECTS_B_30_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertAndSetSparkle_b_u_31_0 = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ConvertAndSetSparkle_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0x1E5C0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConvertAndSetSparkle>b__31_0"; using Fn = Fn_m_ConvertAndSetSparkle_b_u_31_0; };
    ::System::UInt32 m_ConvertAndSetSparkle_b_u_31_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_U_U_C_CONVERTANDSETSPARKLE_B_31_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_U_U_C_CONVERTANDSETSPARKLE_B_31_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EENGOMFCDEI__u_u_c) == 0x10, "EENGOMFCDEI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
