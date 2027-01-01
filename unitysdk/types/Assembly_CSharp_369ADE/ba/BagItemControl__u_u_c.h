#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8BD150)
#define RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF8BD190)
#define RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_BINDING_B_3_0_OFFSET UNITYSDK_OFFSET(0xF8BD1A0)
#define RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_BINDING_B_3_1_OFFSET UNITYSDK_OFFSET(0xF8BD1C0)
#define RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_BINDING_B_3_2_OFFSET UNITYSDK_OFFSET(0xF8BD1E0)

namespace RPG::Client::Ui::Samples {
namespace offsets {
struct BagItemControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76784u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x44930u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x44938u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_2 = 0x44940u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x44948u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8BD150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8BD190u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_0 = 0xF8BD1A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_1 = 0xF8BD1C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_2 = 0xF8BD1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BagItemControl__u_u_c_TypeDefinitionIndex = 76784u;
#pragma pack(push, 1)
class BagItemControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BagItemControl__u_u_c_TypeDefinitionIndex, 0x44930u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BagItemControl__u_u_c_TypeDefinitionIndex, 0x44938u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BagItemControl__u_u_c_TypeDefinitionIndex, 0x44940u));
    }
    [[nodiscard]] static ::RPG::Client::Ui::Samples::BagItemControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Ui::Samples::BagItemControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BagItemControl__u_u_c_TypeDefinitionIndex, 0x44948u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8BD150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8BD190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_0 = ::Il2CppObject* (*)(void*, ::CKKGECOHPMO*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xF8BD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_0"; using Fn = Fn_u_u_Binding_b_u_3_0; };
    ::Il2CppObject* u_u_Binding_b_u_3_0(::CKKGECOHPMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_BINDING_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CKKGECOHPMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_BINDING_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_1 = ::Il2CppObject* (*)(void*, ::CKKGECOHPMO*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xF8BD1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_1"; using Fn = Fn_u_u_Binding_b_u_3_1; };
    ::Il2CppObject* u_u_Binding_b_u_3_1(::CKKGECOHPMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_BINDING_B_3_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CKKGECOHPMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_BINDING_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_2 = ::Il2CppObject* (*)(void*, ::CKKGECOHPMO*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0xF8BD1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_2"; using Fn = Fn_u_u_Binding_b_u_3_2; };
    ::Il2CppObject* u_u_Binding_b_u_3_2(::CKKGECOHPMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_BINDING_B_3_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CKKGECOHPMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_U_U_C_BINDING_B_3_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BagItemControl__u_u_c) == 0x10, "BagItemControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Ui::Samples
