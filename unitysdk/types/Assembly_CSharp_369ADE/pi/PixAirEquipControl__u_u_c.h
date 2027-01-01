#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF4D9D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEF4DA10)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_ONBINDVIEWMODEL_B_1_4_OFFSET UNITYSDK_OFFSET(0xEF4DA20)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_ONBINDVIEWMODEL_B_1_7_OFFSET UNITYSDK_OFFSET(0xEF4DA80)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_ONBINDVIEWMODEL_B_1_10_OFFSET UNITYSDK_OFFSET(0xEF4DAE0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83931u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_7 = 0x39660u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_10 = 0x39668u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_4 = 0x39670u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x39678u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF4D9D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF4DA10u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_1_4 = 0xEF4DA20u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_1_7 = 0xEF4DA80u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_1_10 = 0xEF4DAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipControl__u_u_c_TypeDefinitionIndex = 83931u;
#pragma pack(push, 1)
class PixAirEquipControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_7() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirEquipControl__u_u_c_TypeDefinitionIndex, 0x39660u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_10() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirEquipControl__u_u_c_TypeDefinitionIndex, 0x39668u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirEquipControl__u_u_c_TypeDefinitionIndex, 0x39670u));
    }
    [[nodiscard]] static ::RPG::Client::PixAir::PixAirEquipControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PixAir::PixAirEquipControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirEquipControl__u_u_c_TypeDefinitionIndex, 0x39678u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF4D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF4DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_1_4 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_1_4 { static constexpr ::std::uintptr_t rva = 0xEF4DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__1_4"; using Fn = Fn_u_u_OnBindViewModel_b_u_1_4; };
    ::System::String* u_u_OnBindViewModel_b_u_1_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_ONBINDVIEWMODEL_B_1_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_ONBINDVIEWMODEL_B_1_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_1_7 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_1_7 { static constexpr ::std::uintptr_t rva = 0xEF4DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__1_7"; using Fn = Fn_u_u_OnBindViewModel_b_u_1_7; };
    ::System::String* u_u_OnBindViewModel_b_u_1_7(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_ONBINDVIEWMODEL_B_1_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_ONBINDVIEWMODEL_B_1_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_1_10 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_1_10 { static constexpr ::std::uintptr_t rva = 0xEF4DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__1_10"; using Fn = Fn_u_u_OnBindViewModel_b_u_1_10; };
    ::System::String* u_u_OnBindViewModel_b_u_1_10(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_ONBINDVIEWMODEL_B_1_10_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPCONTROL_U_U_C_ONBINDVIEWMODEL_B_1_10_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipControl__u_u_c) == 0x10, "PixAirEquipControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
