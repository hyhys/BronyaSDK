#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD944070)
#define RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD9440B0)
#define RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_0_OFFSET UNITYSDK_OFFSET(0xD9440C0)
#define RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_1_OFFSET UNITYSDK_OFFSET(0xD9441D0)
#define RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_4_OFFSET UNITYSDK_OFFSET(0xD944450)
#define RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_2_OFFSET UNITYSDK_OFFSET(0xD944460)
#define RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_3_OFFSET UNITYSDK_OFFSET(0xD944570)
#define RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_5_OFFSET UNITYSDK_OFFSET(0xD9447F0)
#define RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDPLUSHP_B_6_0_OFFSET UNITYSDK_OFFSET(0xD944800)
#define RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDPLUSHP_B_6_2_OFFSET UNITYSDK_OFFSET(0xD944A70)
#define RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDPLUSHP_B_6_1_OFFSET UNITYSDK_OFFSET(0xD944A80)
#define RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDPLUSHP_B_6_3_OFFSET UNITYSDK_OFFSET(0xD944D10)

namespace RPG::Client {
namespace offsets {
struct AvatarHpBarControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62512u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x57A00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_3 = 0x57A08u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x57A10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_2 = 0x57A18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x57A20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x57A28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_5 = 0x57A30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_4 = 0x57A38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_2 = 0x57A40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_3 = 0x57A48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x57A50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD944070u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9440B0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindHp_b_u_5_0 = 0xD9440C0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindHp_b_u_5_1 = 0xD9441D0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindHp_b_u_5_4 = 0xD944450u;
    static constexpr ::std::uintptr_t kRva_u_u_BindHp_b_u_5_2 = 0xD944460u;
    static constexpr ::std::uintptr_t kRva_u_u_BindHp_b_u_5_3 = 0xD944570u;
    static constexpr ::std::uintptr_t kRva_u_u_BindHp_b_u_5_5 = 0xD9447F0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindPlusHp_b_u_6_0 = 0xD944800u;
    static constexpr ::std::uintptr_t kRva_u_u_BindPlusHp_b_u_6_2 = 0xD944A70u;
    static constexpr ::std::uintptr_t kRva_u_u_BindPlusHp_b_u_6_1 = 0xD944A80u;
    static constexpr ::std::uintptr_t kRva_u_u_BindPlusHp_b_u_6_3 = 0xD944D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarHpBarControl__u_u_c_TypeDefinitionIndex = 62512u;
#pragma pack(push, 1)
class AvatarHpBarControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarHpBarControl__u_u_c_TypeDefinitionIndex, 0x57A00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarHpBarControl__u_u_c_TypeDefinitionIndex, 0x57A08u));
    }
    [[nodiscard]] static ::RPG::Client::AvatarHpBarControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::AvatarHpBarControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarHpBarControl__u_u_c_TypeDefinitionIndex, 0x57A10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarHpBarControl__u_u_c_TypeDefinitionIndex, 0x57A18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarHpBarControl__u_u_c_TypeDefinitionIndex, 0x57A20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarHpBarControl__u_u_c_TypeDefinitionIndex, 0x57A28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarHpBarControl__u_u_c_TypeDefinitionIndex, 0x57A30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarHpBarControl__u_u_c_TypeDefinitionIndex, 0x57A38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarHpBarControl__u_u_c_TypeDefinitionIndex, 0x57A40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarHpBarControl__u_u_c_TypeDefinitionIndex, 0x57A48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarHpBarControl__u_u_c_TypeDefinitionIndex, 0x57A50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD944070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9440B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BindHp_b_u_5_0 = ::Il2CppObject* (*)(void*, ::GOKNJPBGBLE*, const ::MethodInfo*);
    struct Hook_u_u_BindHp_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xD9440C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindHp>b__5_0"; using Fn = Fn_u_u_BindHp_b_u_5_0; };
    ::Il2CppObject* u_u_BindHp_b_u_5_0(::GOKNJPBGBLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GOKNJPBGBLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindHp_b_u_5_1 = ::Il2CppObject* (*)(void*, ::GOKNJPBGBLE*, const ::MethodInfo*);
    struct Hook_u_u_BindHp_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xD9441D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindHp>b__5_1"; using Fn = Fn_u_u_BindHp_b_u_5_1; };
    ::Il2CppObject* u_u_BindHp_b_u_5_1(::GOKNJPBGBLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GOKNJPBGBLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindHp_b_u_5_4 = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_u_u_BindHp_b_u_5_4 { static constexpr ::std::uintptr_t rva = 0xD944450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindHp>b__5_4"; using Fn = Fn_u_u_BindHp_b_u_5_4; };
    ::System::Boolean u_u_BindHp_b_u_5_4(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindHp_b_u_5_2 = ::Il2CppObject* (*)(void*, ::GOKNJPBGBLE*, const ::MethodInfo*);
    struct Hook_u_u_BindHp_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0xD944460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindHp>b__5_2"; using Fn = Fn_u_u_BindHp_b_u_5_2; };
    ::Il2CppObject* u_u_BindHp_b_u_5_2(::GOKNJPBGBLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GOKNJPBGBLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindHp_b_u_5_3 = ::Il2CppObject* (*)(void*, ::GOKNJPBGBLE*, const ::MethodInfo*);
    struct Hook_u_u_BindHp_b_u_5_3 { static constexpr ::std::uintptr_t rva = 0xD944570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindHp>b__5_3"; using Fn = Fn_u_u_BindHp_b_u_5_3; };
    ::Il2CppObject* u_u_BindHp_b_u_5_3(::GOKNJPBGBLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GOKNJPBGBLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindHp_b_u_5_5 = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_u_u_BindHp_b_u_5_5 { static constexpr ::std::uintptr_t rva = 0xD9447F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindHp>b__5_5"; using Fn = Fn_u_u_BindHp_b_u_5_5; };
    ::System::Boolean u_u_BindHp_b_u_5_5(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDHP_B_5_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindPlusHp_b_u_6_0 = ::Il2CppObject* (*)(void*, ::GOKNJPBGBLE*, const ::MethodInfo*);
    struct Hook_u_u_BindPlusHp_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xD944800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindPlusHp>b__6_0"; using Fn = Fn_u_u_BindPlusHp_b_u_6_0; };
    ::Il2CppObject* u_u_BindPlusHp_b_u_6_0(::GOKNJPBGBLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDPLUSHP_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GOKNJPBGBLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDPLUSHP_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindPlusHp_b_u_6_2 = ::System::Single (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_BindPlusHp_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xD944A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindPlusHp>b__6_2"; using Fn = Fn_u_u_BindPlusHp_b_u_6_2; };
    ::System::Single u_u_BindPlusHp_b_u_6_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDPLUSHP_B_6_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDPLUSHP_B_6_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindPlusHp_b_u_6_1 = ::Il2CppObject* (*)(void*, ::GOKNJPBGBLE*, const ::MethodInfo*);
    struct Hook_u_u_BindPlusHp_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xD944A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindPlusHp>b__6_1"; using Fn = Fn_u_u_BindPlusHp_b_u_6_1; };
    ::Il2CppObject* u_u_BindPlusHp_b_u_6_1(::GOKNJPBGBLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDPLUSHP_B_6_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GOKNJPBGBLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDPLUSHP_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindPlusHp_b_u_6_3 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_BindPlusHp_b_u_6_3 { static constexpr ::std::uintptr_t rva = 0xD944D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindPlusHp>b__6_3"; using Fn = Fn_u_u_BindPlusHp_b_u_6_3; };
    ::System::Boolean u_u_BindPlusHp_b_u_6_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDPLUSHP_B_6_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_U_U_C_BINDPLUSHP_B_6_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarHpBarControl__u_u_c) == 0x10, "AvatarHpBarControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
