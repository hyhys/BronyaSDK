#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/og/OGIFJNCAHJK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PONMNLAJMFA.h"

#define FHDLGICGCOB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x171C7860)
#define FHDLGICGCOB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x171C78A0)
#define FHDLGICGCOB_U_U_C_CREATE_B_3_1_OFFSET UNITYSDK_OFFSET(0x171C78B0)
#define FHDLGICGCOB_U_U_C_CREATE_B_3_2_OFFSET UNITYSDK_OFFSET(0x171C7980)
#define FHDLGICGCOB_U_U_C_CREATE_B_3_0_OFFSET UNITYSDK_OFFSET(0x171C7990)
#define FHDLGICGCOB_U_U_C_CREATE_B_3_3_OFFSET UNITYSDK_OFFSET(0x171C79A0)

namespace offsets {
struct FHDLGICGCOB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88167u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x2F2F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x2F2F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_3 = 0x2F300u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_2 = 0x2F308u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2F310u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x171C7860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171C78A0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_3_1 = 0x171C78B0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_3_2 = 0x171C7980u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_3_0 = 0x171C7990u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_3_3 = 0x171C79A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHDLGICGCOB__u_u_c_TypeDefinitionIndex = 88167u;
#pragma pack(push, 1)
class FHDLGICGCOB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FHDLGICGCOB__u_u_c_TypeDefinitionIndex, 0x2F2F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FHDLGICGCOB__u_u_c_TypeDefinitionIndex, 0x2F2F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FHDLGICGCOB__u_u_c_TypeDefinitionIndex, 0x2F300u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FHDLGICGCOB__u_u_c_TypeDefinitionIndex, 0x2F308u));
    }
    [[nodiscard]] static ::FHDLGICGCOB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FHDLGICGCOB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FHDLGICGCOB__u_u_c_TypeDefinitionIndex, 0x2F310u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x171C7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDLGICGCOB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDLGICGCOB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171C78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDLGICGCOB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDLGICGCOB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_3_1 = ::System::Boolean (*)(void*, ::OGIFJNCAHJK, const ::MethodInfo*);
    struct Hook_m_Create_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0x171C78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__3_1"; using Fn = Fn_m_Create_b_u_3_1; };
    ::System::Boolean m_Create_b_u_3_1(::OGIFJNCAHJK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDLGICGCOB_U_U_C_CREATE_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OGIFJNCAHJK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDLGICGCOB_U_U_C_CREATE_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_3_2 = ::System::Int32 (*)(void*, ::OGIFJNCAHJK, const ::MethodInfo*);
    struct Hook_m_Create_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0x171C7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__3_2"; using Fn = Fn_m_Create_b_u_3_2; };
    ::System::Int32 m_Create_b_u_3_2(::OGIFJNCAHJK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDLGICGCOB_U_U_C_CREATE_B_3_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::OGIFJNCAHJK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDLGICGCOB_U_U_C_CREATE_B_3_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_3_0 = ::System::Int32 (*)(void*, ::PONMNLAJMFA, const ::MethodInfo*);
    struct Hook_m_Create_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x171C7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__3_0"; using Fn = Fn_m_Create_b_u_3_0; };
    ::System::Int32 m_Create_b_u_3_0(::PONMNLAJMFA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDLGICGCOB_U_U_C_CREATE_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::PONMNLAJMFA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDLGICGCOB_U_U_C_CREATE_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_3_3 = ::System::UInt32 (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_3_3 { static constexpr ::std::uintptr_t rva = 0x171C79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__3_3"; using Fn = Fn_m_Create_b_u_3_3; };
    ::System::UInt32 m_Create_b_u_3_3(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDLGICGCOB_U_U_C_CREATE_B_3_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDLGICGCOB_U_U_C_CREATE_B_3_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHDLGICGCOB__u_u_c) == 0x10, "FHDLGICGCOB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
