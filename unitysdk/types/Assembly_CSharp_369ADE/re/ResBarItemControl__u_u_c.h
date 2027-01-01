#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2E0490)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E04D0)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_0_OFFSET UNITYSDK_OFFSET(0xF2E04E0)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_1_OFFSET UNITYSDK_OFFSET(0xF2E0530)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_2_OFFSET UNITYSDK_OFFSET(0xF2E0580)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_3_OFFSET UNITYSDK_OFFSET(0xF2E05D0)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_4_OFFSET UNITYSDK_OFFSET(0xF2E0620)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_5_OFFSET UNITYSDK_OFFSET(0xF2E0670)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_6_OFFSET UNITYSDK_OFFSET(0xF2E06C0)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_7_OFFSET UNITYSDK_OFFSET(0xF2E0710)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_8_OFFSET UNITYSDK_OFFSET(0xF2E0760)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_9_OFFSET UNITYSDK_OFFSET(0xF2E07B0)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_10_OFFSET UNITYSDK_OFFSET(0xF2E0800)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_11_OFFSET UNITYSDK_OFFSET(0xF2E09F0)

namespace RPG::Client::ResBar {
namespace offsets {
struct ResBarItemControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83826u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6B340u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x6B348u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_6 = 0x6B350u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_2 = 0x6B358u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_3 = 0x6B360u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_5 = 0x6B368u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_9 = 0x6B370u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_4 = 0x6B378u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_11 = 0x6B380u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_7 = 0x6B388u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_8 = 0x6B390u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_1 = 0x6B398u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_10 = 0x6B3A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2E0490u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2E04D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_10_0 = 0xF2E04E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_10_1 = 0xF2E0530u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_10_2 = 0xF2E0580u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_10_3 = 0xF2E05D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_10_4 = 0xF2E0620u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_10_5 = 0xF2E0670u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_10_6 = 0xF2E06C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_10_7 = 0xF2E0710u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_10_8 = 0xF2E0760u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_10_9 = 0xF2E07B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_10_10 = 0xF2E0800u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_10_11 = 0xF2E09F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResBarItemControl__u_u_c_TypeDefinitionIndex = 83826u;
#pragma pack(push, 1)
class ResBarItemControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ResBar::ResBarItemControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ResBar::ResBarItemControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ResBarItemControl__u_u_c_TypeDefinitionIndex, 0x6B340u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ResBarItemControl__u_u_c_TypeDefinitionIndex, 0x6B348u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_6() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ResBarItemControl__u_u_c_TypeDefinitionIndex, 0x6B350u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ResBarItemControl__u_u_c_TypeDefinitionIndex, 0x6B358u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ResBarItemControl__u_u_c_TypeDefinitionIndex, 0x6B360u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ResBarItemControl__u_u_c_TypeDefinitionIndex, 0x6B368u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_9() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ResBarItemControl__u_u_c_TypeDefinitionIndex, 0x6B370u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ResBarItemControl__u_u_c_TypeDefinitionIndex, 0x6B378u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_11() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ResBarItemControl__u_u_c_TypeDefinitionIndex, 0x6B380u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_7() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ResBarItemControl__u_u_c_TypeDefinitionIndex, 0x6B388u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_8() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ResBarItemControl__u_u_c_TypeDefinitionIndex, 0x6B390u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ResBarItemControl__u_u_c_TypeDefinitionIndex, 0x6B398u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_10() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ResBarItemControl__u_u_c_TypeDefinitionIndex, 0x6B3A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2E0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2E04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_10_0 = ::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xF2E04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__10_0"; using Fn = Fn_u_u_Binding_b_u_10_0; };
    ::Il2CppObject* u_u_Binding_b_u_10_0(::MEAFKINAELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_10_1 = ::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_10_1 { static constexpr ::std::uintptr_t rva = 0xF2E0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__10_1"; using Fn = Fn_u_u_Binding_b_u_10_1; };
    ::Il2CppObject* u_u_Binding_b_u_10_1(::MEAFKINAELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_10_2 = ::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_10_2 { static constexpr ::std::uintptr_t rva = 0xF2E0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__10_2"; using Fn = Fn_u_u_Binding_b_u_10_2; };
    ::Il2CppObject* u_u_Binding_b_u_10_2(::MEAFKINAELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_10_3 = ::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_10_3 { static constexpr ::std::uintptr_t rva = 0xF2E05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__10_3"; using Fn = Fn_u_u_Binding_b_u_10_3; };
    ::Il2CppObject* u_u_Binding_b_u_10_3(::MEAFKINAELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_10_4 = ::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_10_4 { static constexpr ::std::uintptr_t rva = 0xF2E0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__10_4"; using Fn = Fn_u_u_Binding_b_u_10_4; };
    ::Il2CppObject* u_u_Binding_b_u_10_4(::MEAFKINAELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_10_5 = ::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_10_5 { static constexpr ::std::uintptr_t rva = 0xF2E0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__10_5"; using Fn = Fn_u_u_Binding_b_u_10_5; };
    ::Il2CppObject* u_u_Binding_b_u_10_5(::MEAFKINAELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_10_6 = ::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_10_6 { static constexpr ::std::uintptr_t rva = 0xF2E06C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__10_6"; using Fn = Fn_u_u_Binding_b_u_10_6; };
    ::Il2CppObject* u_u_Binding_b_u_10_6(::MEAFKINAELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_10_7 = ::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_10_7 { static constexpr ::std::uintptr_t rva = 0xF2E0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__10_7"; using Fn = Fn_u_u_Binding_b_u_10_7; };
    ::Il2CppObject* u_u_Binding_b_u_10_7(::MEAFKINAELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_10_8 = ::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_10_8 { static constexpr ::std::uintptr_t rva = 0xF2E0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__10_8"; using Fn = Fn_u_u_Binding_b_u_10_8; };
    ::Il2CppObject* u_u_Binding_b_u_10_8(::MEAFKINAELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_8_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_10_9 = ::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_10_9 { static constexpr ::std::uintptr_t rva = 0xF2E07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__10_9"; using Fn = Fn_u_u_Binding_b_u_10_9; };
    ::Il2CppObject* u_u_Binding_b_u_10_9(::MEAFKINAELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_9_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_9_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_10_10 = ::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_10_10 { static constexpr ::std::uintptr_t rva = 0xF2E0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__10_10"; using Fn = Fn_u_u_Binding_b_u_10_10; };
    ::Il2CppObject* u_u_Binding_b_u_10_10(::MEAFKINAELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_10_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MEAFKINAELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_10_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_10_11 = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_10_11 { static constexpr ::std::uintptr_t rva = 0xF2E09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__10_11"; using Fn = Fn_u_u_Binding_b_u_10_11; };
    ::System::Boolean u_u_Binding_b_u_10_11(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_11_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_U_U_C_BINDING_B_10_11_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResBarItemControl__u_u_c) == 0x10, "ResBarItemControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ResBar
