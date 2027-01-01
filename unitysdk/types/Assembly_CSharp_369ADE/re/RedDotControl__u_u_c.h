#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF283590)
#define RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF2835D0)
#define RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_0_OFFSET UNITYSDK_OFFSET(0xF2835E0)
#define RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_3_OFFSET UNITYSDK_OFFSET(0xF2837E0)
#define RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_1_OFFSET UNITYSDK_OFFSET(0xF2837F0)
#define RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_4_OFFSET UNITYSDK_OFFSET(0xF2839F0)
#define RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_2_OFFSET UNITYSDK_OFFSET(0xF283A40)
#define RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_5_OFFSET UNITYSDK_OFFSET(0xF283C40)

namespace RPG::Client::RedDot {
namespace offsets {
struct RedDotControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83870u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_5 = 0x688D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_2 = 0x688D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_3 = 0x688E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_4 = 0x688E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x688F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x688F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x68900u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF283590u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2835D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_0 = 0xF2835E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_3 = 0xF2837E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_1 = 0xF2837F0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_4 = 0xF2839F0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_2 = 0xF283A40u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_5 = 0xF283C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RedDotControl__u_u_c_TypeDefinitionIndex = 83870u;
#pragma pack(push, 1)
class RedDotControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RedDotControl__u_u_c_TypeDefinitionIndex, 0x688D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RedDotControl__u_u_c_TypeDefinitionIndex, 0x688D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RedDotControl__u_u_c_TypeDefinitionIndex, 0x688E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RedDotControl__u_u_c_TypeDefinitionIndex, 0x688E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RedDotControl__u_u_c_TypeDefinitionIndex, 0x688F0u));
    }
    [[nodiscard]] static ::RPG::Client::RedDot::RedDotControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RedDot::RedDotControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RedDotControl__u_u_c_TypeDefinitionIndex, 0x688F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RedDotControl__u_u_c_TypeDefinitionIndex, 0x68900u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF283590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2835D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_0 = ::Il2CppObject* (*)(void*, ::CHLKFLECHIP*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xF2835E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_0"; using Fn = Fn_u_u_Binding_b_u_3_0; };
    ::Il2CppObject* u_u_Binding_b_u_3_0(::CHLKFLECHIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CHLKFLECHIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_3 = ::System::Boolean (*)(void*, ::RPG::GameCore::RedDotType, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_3 { static constexpr ::std::uintptr_t rva = 0xF2837E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_3"; using Fn = Fn_u_u_Binding_b_u_3_3; };
    ::System::Boolean u_u_Binding_b_u_3_3(::RPG::GameCore::RedDotType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RedDotType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_1 = ::Il2CppObject* (*)(void*, ::CHLKFLECHIP*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xF2837F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_1"; using Fn = Fn_u_u_Binding_b_u_3_1; };
    ::Il2CppObject* u_u_Binding_b_u_3_1(::CHLKFLECHIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CHLKFLECHIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_4 = ::System::String* (*)(void*, ::RPG::GameCore::RedDotType, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_4 { static constexpr ::std::uintptr_t rva = 0xF2839F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_4"; using Fn = Fn_u_u_Binding_b_u_3_4; };
    ::System::String* u_u_Binding_b_u_3_4(::RPG::GameCore::RedDotType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::RedDotType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_2 = ::Il2CppObject* (*)(void*, ::CHLKFLECHIP*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0xF283A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_2"; using Fn = Fn_u_u_Binding_b_u_3_2; };
    ::Il2CppObject* u_u_Binding_b_u_3_2(::CHLKFLECHIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CHLKFLECHIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_5 = ::System::String* (*)(void*, ::RPG::GameCore::RedDotType, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_5 { static constexpr ::std::uintptr_t rva = 0xF283C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_5"; using Fn = Fn_u_u_Binding_b_u_3_5; };
    ::System::String* u_u_Binding_b_u_3_5(::RPG::GameCore::RedDotType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::RedDotType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTCONTROL_U_U_C_BINDING_B_3_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RedDotControl__u_u_c) == 0x10, "RedDotControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RedDot
