#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGNDOBLEOLK.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF58C3D0)
#define AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF58C410)
#define AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_0_OFFSET UNITYSDK_OFFSET(0xF58C420)
#define AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_1_OFFSET UNITYSDK_OFFSET(0xF58C490)
#define AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_2_OFFSET UNITYSDK_OFFSET(0xF58C4A0)
#define AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_3_OFFSET UNITYSDK_OFFSET(0xF58C4F0)
#define AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_4_OFFSET UNITYSDK_OFFSET(0xF58C550)

namespace offsets {
struct AHIKPCAPPHG__MPLNGLHHAOD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86528u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_4 = 0x29EA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_3 = 0x29EA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x29EB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_2 = 0x29EB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x29EC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x29EC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF58C3D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF58C410u;
    static constexpr ::std::uintptr_t kRva_m_CreateReward_b_u_5_0 = 0xF58C420u;
    static constexpr ::std::uintptr_t kRva_m_CreateReward_b_u_5_1 = 0xF58C490u;
    static constexpr ::std::uintptr_t kRva_m_CreateReward_b_u_5_2 = 0xF58C4A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateReward_b_u_5_3 = 0xF58C4F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateReward_b_u_5_4 = 0xF58C550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHIKPCAPPHG__MPLNGLHHAOD__u_u_c_TypeDefinitionIndex = 86528u;
#pragma pack(push, 1)
class AHIKPCAPPHG__MPLNGLHHAOD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AHIKPCAPPHG__MPLNGLHHAOD__u_u_c_TypeDefinitionIndex, 0x29EA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AHIKPCAPPHG__MPLNGLHHAOD__u_u_c_TypeDefinitionIndex, 0x29EA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AHIKPCAPPHG__MPLNGLHHAOD__u_u_c_TypeDefinitionIndex, 0x29EB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AHIKPCAPPHG__MPLNGLHHAOD__u_u_c_TypeDefinitionIndex, 0x29EB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AHIKPCAPPHG__MPLNGLHHAOD__u_u_c_TypeDefinitionIndex, 0x29EC0u));
    }
    [[nodiscard]] static ::AHIKPCAPPHG__MPLNGLHHAOD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AHIKPCAPPHG__MPLNGLHHAOD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AHIKPCAPPHG__MPLNGLHHAOD__u_u_c_TypeDefinitionIndex, 0x29EC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF58C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF58C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateReward_b_u_5_0 = ::System::UInt32 (*)(void*, ::PGPEPPIADJP*, const ::MethodInfo*);
    struct Hook_m_CreateReward_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xF58C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateReward>b__5_0"; using Fn = Fn_m_CreateReward_b_u_5_0; };
    ::System::UInt32 m_CreateReward_b_u_5_0(::PGPEPPIADJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::PGPEPPIADJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateReward_b_u_5_1 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CreateReward_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xF58C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateReward>b__5_1"; using Fn = Fn_m_CreateReward_b_u_5_1; };
    ::System::Boolean m_CreateReward_b_u_5_1(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateReward_b_u_5_2 = ::RPG::Client::TextID (*)(void*, ::PGPEPPIADJP*, const ::MethodInfo*);
    struct Hook_m_CreateReward_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0xF58C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateReward>b__5_2"; using Fn = Fn_m_CreateReward_b_u_5_2; };
    ::RPG::Client::TextID m_CreateReward_b_u_5_2(::PGPEPPIADJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::PGPEPPIADJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateReward_b_u_5_3 = ::AGNDOBLEOLK (*)(void*, ::PGPEPPIADJP*, const ::MethodInfo*);
    struct Hook_m_CreateReward_b_u_5_3 { static constexpr ::std::uintptr_t rva = 0xF58C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateReward>b__5_3"; using Fn = Fn_m_CreateReward_b_u_5_3; };
    ::AGNDOBLEOLK m_CreateReward_b_u_5_3(::PGPEPPIADJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AGNDOBLEOLK (*)(void*, ::PGPEPPIADJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateReward_b_u_5_4 = ::System::String* (*)(void*, ::PGPEPPIADJP*, const ::MethodInfo*);
    struct Hook_m_CreateReward_b_u_5_4 { static constexpr ::std::uintptr_t rva = 0xF58C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateReward>b__5_4"; using Fn = Fn_m_CreateReward_b_u_5_4; };
    ::System::String* m_CreateReward_b_u_5_4(::PGPEPPIADJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::PGPEPPIADJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_MPLNGLHHAOD_U_U_C_CREATEREWARD_B_5_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHIKPCAPPHG__MPLNGLHHAOD__u_u_c) == 0x10, "AHIKPCAPPHG__MPLNGLHHAOD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
