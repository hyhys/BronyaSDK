#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDACJIEPOFF.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define GNMLCPANBFE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x175C18F0)
#define GNMLCPANBFE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x175C1930)
#define GNMLCPANBFE_U_U_C_OBSERVEDETAILBANGBOO_B_0_0_OFFSET UNITYSDK_OFFSET(0x175C1940)
#define GNMLCPANBFE_U_U_C_OBSERVEDETAILCANCHOOSESTARS_B_3_0_OFFSET UNITYSDK_OFFSET(0x175C1950)
#define GNMLCPANBFE_U_U_C_OBSERVEDETAILCANCHOOSESTARS_B_3_1_OFFSET UNITYSDK_OFFSET(0x175C1960)
#define GNMLCPANBFE_U_U_C_OBSERVECURRENTSTAR_B_4_0_OFFSET UNITYSDK_OFFSET(0x175C1970)
#define GNMLCPANBFE_U_U_C_OBSERVECURRENTSTAR_B_4_2_OFFSET UNITYSDK_OFFSET(0x175C19D0)

namespace offsets {
struct GNMLCPANBFE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87824u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x6D730u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x6D738u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6D740u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x6D748u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_2 = 0x6D750u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x6D758u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x175C18F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C1930u;
    static constexpr ::std::uintptr_t kRva_m_ObserveDetailBangboo_b_u_0_0 = 0x175C1940u;
    static constexpr ::std::uintptr_t kRva_m_ObserveDetailCanChooseStars_b_u_3_0 = 0x175C1950u;
    static constexpr ::std::uintptr_t kRva_m_ObserveDetailCanChooseStars_b_u_3_1 = 0x175C1960u;
    static constexpr ::std::uintptr_t kRva_u_u_ObserveCurrentStar_b_u_4_0 = 0x175C1970u;
    static constexpr ::std::uintptr_t kRva_u_u_ObserveCurrentStar_b_u_4_2 = 0x175C19D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNMLCPANBFE__u_u_c_TypeDefinitionIndex = 87824u;
#pragma pack(push, 1)
class GNMLCPANBFE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNMLCPANBFE__u_u_c_TypeDefinitionIndex, 0x6D730u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNMLCPANBFE__u_u_c_TypeDefinitionIndex, 0x6D738u));
    }
    [[nodiscard]] static ::GNMLCPANBFE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GNMLCPANBFE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GNMLCPANBFE__u_u_c_TypeDefinitionIndex, 0x6D740u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNMLCPANBFE__u_u_c_TypeDefinitionIndex, 0x6D748u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNMLCPANBFE__u_u_c_TypeDefinitionIndex, 0x6D750u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNMLCPANBFE__u_u_c_TypeDefinitionIndex, 0x6D758u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x175C18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ObserveDetailBangboo_b_u_0_0 = ::System::UInt32 (*)(void*, ::GDACJIEPOFF, const ::MethodInfo*);
    struct Hook_m_ObserveDetailBangboo_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x175C1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ObserveDetailBangboo>b__0_0"; using Fn = Fn_m_ObserveDetailBangboo_b_u_0_0; };
    ::System::UInt32 m_ObserveDetailBangboo_b_u_0_0(::GDACJIEPOFF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_OBSERVEDETAILBANGBOO_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GDACJIEPOFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_OBSERVEDETAILBANGBOO_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ObserveDetailCanChooseStars_b_u_3_0 = ::System::Boolean (*)(void*, ::MIAELNEJDNJ*, const ::MethodInfo*);
    struct Hook_m_ObserveDetailCanChooseStars_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x175C1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ObserveDetailCanChooseStars>b__3_0"; using Fn = Fn_m_ObserveDetailCanChooseStars_b_u_3_0; };
    ::System::Boolean m_ObserveDetailCanChooseStars_b_u_3_0(::MIAELNEJDNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_OBSERVEDETAILCANCHOOSESTARS_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MIAELNEJDNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_OBSERVEDETAILCANCHOOSESTARS_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ObserveDetailCanChooseStars_b_u_3_1 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ObserveDetailCanChooseStars_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0x175C1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ObserveDetailCanChooseStars>b__3_1"; using Fn = Fn_m_ObserveDetailCanChooseStars_b_u_3_1; };
    ::System::Boolean m_ObserveDetailCanChooseStars_b_u_3_1(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_OBSERVEDETAILCANCHOOSESTARS_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_OBSERVEDETAILCANCHOOSESTARS_B_3_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ObserveCurrentStar_b_u_4_0 = ::R3::Unit (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ObserveCurrentStar_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x175C1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ObserveCurrentStar>b__4_0"; using Fn = Fn_u_u_ObserveCurrentStar_b_u_4_0; };
    ::R3::Unit u_u_ObserveCurrentStar_b_u_4_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_OBSERVECURRENTSTAR_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::R3::Unit (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_OBSERVECURRENTSTAR_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ObserveCurrentStar_b_u_4_2 = ::Il2CppObject* (*)(void*, ::LBFHCFPEDFC*, const ::MethodInfo*);
    struct Hook_u_u_ObserveCurrentStar_b_u_4_2 { static constexpr ::std::uintptr_t rva = 0x175C19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ObserveCurrentStar>b__4_2"; using Fn = Fn_u_u_ObserveCurrentStar_b_u_4_2; };
    ::Il2CppObject* u_u_ObserveCurrentStar_b_u_4_2(::LBFHCFPEDFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_OBSERVECURRENTSTAR_B_4_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::LBFHCFPEDFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_OBSERVECURRENTSTAR_B_4_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNMLCPANBFE__u_u_c) == 0x10, "GNMLCPANBFE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
