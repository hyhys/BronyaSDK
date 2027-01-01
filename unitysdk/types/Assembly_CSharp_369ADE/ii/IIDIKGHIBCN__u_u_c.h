#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDACJIEPOFF.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define IIDIKGHIBCN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBDB8570)
#define IIDIKGHIBCN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBDB85B0)
#define IIDIKGHIBCN_U_U_C_CTOR_B_49_0_OFFSET UNITYSDK_OFFSET(0xBDB85C0)
#define IIDIKGHIBCN_U_U_C_CTOR_B_49_1_OFFSET UNITYSDK_OFFSET(0xBDB85D0)
#define IIDIKGHIBCN_U_U_C_CREATEDETAILVIEWMODEL_B_58_0_OFFSET UNITYSDK_OFFSET(0xBDB85E0)
#define IIDIKGHIBCN_U_U_C_CREATECARD_B_62_1_OFFSET UNITYSDK_OFFSET(0xBDB8610)

namespace offsets {
struct IIDIKGHIBCN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88102u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_49_0 = 0x6DAB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_49_1 = 0x6DAB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6DAC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_62_1 = 0x6DAC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_58_0 = 0x6DAD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBDB8570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDB85B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_49_0 = 0xBDB85C0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_49_1 = 0xBDB85D0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateDetailViewModel_b_u_58_0 = 0xBDB85E0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateCard_b_u_62_1 = 0xBDB8610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIDIKGHIBCN__u_u_c_TypeDefinitionIndex = 88102u;
#pragma pack(push, 1)
class IIDIKGHIBCN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_49_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IIDIKGHIBCN__u_u_c_TypeDefinitionIndex, 0x6DAB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_49_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IIDIKGHIBCN__u_u_c_TypeDefinitionIndex, 0x6DAB8u));
    }
    [[nodiscard]] static ::IIDIKGHIBCN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IIDIKGHIBCN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IIDIKGHIBCN__u_u_c_TypeDefinitionIndex, 0x6DAC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_62_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IIDIKGHIBCN__u_u_c_TypeDefinitionIndex, 0x6DAC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_58_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IIDIKGHIBCN__u_u_c_TypeDefinitionIndex, 0x6DAD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBDB8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDIKGHIBCN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDIKGHIBCN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDB85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDIKGHIBCN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDIKGHIBCN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_49_0 = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_49_0 { static constexpr ::std::uintptr_t rva = 0xBDB85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__49_0"; using Fn = Fn_u_u_ctor_b_u_49_0; };
    ::System::Boolean u_u_ctor_b_u_49_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDIKGHIBCN_U_U_C_CTOR_B_49_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDIKGHIBCN_U_U_C_CTOR_B_49_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_49_1 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_49_1 { static constexpr ::std::uintptr_t rva = 0xBDB85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__49_1"; using Fn = Fn_u_u_ctor_b_u_49_1; };
    ::System::Boolean u_u_ctor_b_u_49_1(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDIKGHIBCN_U_U_C_CTOR_B_49_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDIKGHIBCN_U_U_C_CTOR_B_49_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_CreateDetailViewModel_b_u_58_0 = ::GDACJIEPOFF (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_CreateDetailViewModel_b_u_58_0 { static constexpr ::std::uintptr_t rva = 0xBDB85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateDetailViewModel>b__58_0"; using Fn = Fn_u_u_CreateDetailViewModel_b_u_58_0; };
    ::GDACJIEPOFF u_u_CreateDetailViewModel_b_u_58_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDIKGHIBCN_U_U_C_CREATEDETAILVIEWMODEL_B_58_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GDACJIEPOFF (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDIKGHIBCN_U_U_C_CREATEDETAILVIEWMODEL_B_58_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateCard_b_u_62_1 = ::R3::Unit (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_CreateCard_b_u_62_1 { static constexpr ::std::uintptr_t rva = 0xBDB8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateCard>b__62_1"; using Fn = Fn_u_u_CreateCard_b_u_62_1; };
    ::R3::Unit u_u_CreateCard_b_u_62_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDIKGHIBCN_U_U_C_CREATECARD_B_62_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::R3::Unit (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDIKGHIBCN_U_U_C_CREATECARD_B_62_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIDIKGHIBCN__u_u_c) == 0x10, "IIDIKGHIBCN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
