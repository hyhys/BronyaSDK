#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE5D4DD0)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D4E10)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_0_OFFSET UNITYSDK_OFFSET(0xE5D4E20)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_5_OFFSET UNITYSDK_OFFSET(0xE5D5020)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_1_OFFSET UNITYSDK_OFFSET(0xE5D5030)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_6_OFFSET UNITYSDK_OFFSET(0xE5D5230)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_2_OFFSET UNITYSDK_OFFSET(0xE5D5240)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_7_OFFSET UNITYSDK_OFFSET(0xE5D5440)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_3_OFFSET UNITYSDK_OFFSET(0xE5D5460)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_8_OFFSET UNITYSDK_OFFSET(0xE5D5660)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_4_OFFSET UNITYSDK_OFFSET(0xE5D5670)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDCOLORSTATE_B_8_0_OFFSET UNITYSDK_OFFSET(0xE5D5800)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDCOLORSTATE_B_8_1_OFFSET UNITYSDK_OFFSET(0xE5D5910)

namespace RPG::Client {
namespace offsets {
struct GridFightPositionTagControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62524u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x14840u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_3 = 0x14848u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x14850u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x14858u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_6 = 0x14860u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_2 = 0x14868u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_5 = 0x14870u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x14878u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_8 = 0x14880u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_7 = 0x14888u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x14890u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_4 = 0x14898u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE5D4DD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D4E10u;
    static constexpr ::std::uintptr_t kRva_u_u_BindDisplayType_b_u_7_0 = 0xE5D4E20u;
    static constexpr ::std::uintptr_t kRva_u_u_BindDisplayType_b_u_7_5 = 0xE5D5020u;
    static constexpr ::std::uintptr_t kRva_u_u_BindDisplayType_b_u_7_1 = 0xE5D5030u;
    static constexpr ::std::uintptr_t kRva_u_u_BindDisplayType_b_u_7_6 = 0xE5D5230u;
    static constexpr ::std::uintptr_t kRva_u_u_BindDisplayType_b_u_7_2 = 0xE5D5240u;
    static constexpr ::std::uintptr_t kRva_u_u_BindDisplayType_b_u_7_7 = 0xE5D5440u;
    static constexpr ::std::uintptr_t kRva_u_u_BindDisplayType_b_u_7_3 = 0xE5D5460u;
    static constexpr ::std::uintptr_t kRva_u_u_BindDisplayType_b_u_7_8 = 0xE5D5660u;
    static constexpr ::std::uintptr_t kRva_u_u_BindDisplayType_b_u_7_4 = 0xE5D5670u;
    static constexpr ::std::uintptr_t kRva_u_u_BindColorState_b_u_8_0 = 0xE5D5800u;
    static constexpr ::std::uintptr_t kRva_u_u_BindColorState_b_u_8_1 = 0xE5D5910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPositionTagControl__u_u_c_TypeDefinitionIndex = 62524u;
#pragma pack(push, 1)
class GridFightPositionTagControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightPositionTagControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightPositionTagControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPositionTagControl__u_u_c_TypeDefinitionIndex, 0x14840u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPositionTagControl__u_u_c_TypeDefinitionIndex, 0x14848u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPositionTagControl__u_u_c_TypeDefinitionIndex, 0x14850u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPositionTagControl__u_u_c_TypeDefinitionIndex, 0x14858u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_6() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPositionTagControl__u_u_c_TypeDefinitionIndex, 0x14860u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPositionTagControl__u_u_c_TypeDefinitionIndex, 0x14868u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPositionTagControl__u_u_c_TypeDefinitionIndex, 0x14870u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPositionTagControl__u_u_c_TypeDefinitionIndex, 0x14878u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_8() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPositionTagControl__u_u_c_TypeDefinitionIndex, 0x14880u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_7() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPositionTagControl__u_u_c_TypeDefinitionIndex, 0x14888u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPositionTagControl__u_u_c_TypeDefinitionIndex, 0x14890u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPositionTagControl__u_u_c_TypeDefinitionIndex, 0x14898u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE5D4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BindDisplayType_b_u_7_0 = ::Il2CppObject* (*)(void*, ::AGKODPKMDMA*, const ::MethodInfo*);
    struct Hook_u_u_BindDisplayType_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE5D4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindDisplayType>b__7_0"; using Fn = Fn_u_u_BindDisplayType_b_u_7_0; };
    ::Il2CppObject* u_u_BindDisplayType_b_u_7_0(::AGKODPKMDMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AGKODPKMDMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindDisplayType_b_u_7_5 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_BindDisplayType_b_u_7_5 { static constexpr ::std::uintptr_t rva = 0xE5D5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindDisplayType>b__7_5"; using Fn = Fn_u_u_BindDisplayType_b_u_7_5; };
    ::System::Boolean u_u_BindDisplayType_b_u_7_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindDisplayType_b_u_7_1 = ::Il2CppObject* (*)(void*, ::AGKODPKMDMA*, const ::MethodInfo*);
    struct Hook_u_u_BindDisplayType_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xE5D5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindDisplayType>b__7_1"; using Fn = Fn_u_u_BindDisplayType_b_u_7_1; };
    ::Il2CppObject* u_u_BindDisplayType_b_u_7_1(::AGKODPKMDMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AGKODPKMDMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindDisplayType_b_u_7_6 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_BindDisplayType_b_u_7_6 { static constexpr ::std::uintptr_t rva = 0xE5D5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindDisplayType>b__7_6"; using Fn = Fn_u_u_BindDisplayType_b_u_7_6; };
    ::System::Boolean u_u_BindDisplayType_b_u_7_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindDisplayType_b_u_7_2 = ::Il2CppObject* (*)(void*, ::AGKODPKMDMA*, const ::MethodInfo*);
    struct Hook_u_u_BindDisplayType_b_u_7_2 { static constexpr ::std::uintptr_t rva = 0xE5D5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindDisplayType>b__7_2"; using Fn = Fn_u_u_BindDisplayType_b_u_7_2; };
    ::Il2CppObject* u_u_BindDisplayType_b_u_7_2(::AGKODPKMDMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AGKODPKMDMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindDisplayType_b_u_7_7 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_BindDisplayType_b_u_7_7 { static constexpr ::std::uintptr_t rva = 0xE5D5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindDisplayType>b__7_7"; using Fn = Fn_u_u_BindDisplayType_b_u_7_7; };
    ::System::Boolean u_u_BindDisplayType_b_u_7_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindDisplayType_b_u_7_3 = ::Il2CppObject* (*)(void*, ::AGKODPKMDMA*, const ::MethodInfo*);
    struct Hook_u_u_BindDisplayType_b_u_7_3 { static constexpr ::std::uintptr_t rva = 0xE5D5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindDisplayType>b__7_3"; using Fn = Fn_u_u_BindDisplayType_b_u_7_3; };
    ::Il2CppObject* u_u_BindDisplayType_b_u_7_3(::AGKODPKMDMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AGKODPKMDMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindDisplayType_b_u_7_8 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_BindDisplayType_b_u_7_8 { static constexpr ::std::uintptr_t rva = 0xE5D5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindDisplayType>b__7_8"; using Fn = Fn_u_u_BindDisplayType_b_u_7_8; };
    ::System::Boolean u_u_BindDisplayType_b_u_7_8(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_8_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindDisplayType_b_u_7_4 = ::Il2CppObject* (*)(void*, ::AGKODPKMDMA*, const ::MethodInfo*);
    struct Hook_u_u_BindDisplayType_b_u_7_4 { static constexpr ::std::uintptr_t rva = 0xE5D5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindDisplayType>b__7_4"; using Fn = Fn_u_u_BindDisplayType_b_u_7_4; };
    ::Il2CppObject* u_u_BindDisplayType_b_u_7_4(::AGKODPKMDMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AGKODPKMDMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDDISPLAYTYPE_B_7_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindColorState_b_u_8_0 = ::Il2CppObject* (*)(void*, ::AGKODPKMDMA*, const ::MethodInfo*);
    struct Hook_u_u_BindColorState_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xE5D5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindColorState>b__8_0"; using Fn = Fn_u_u_BindColorState_b_u_8_0; };
    ::Il2CppObject* u_u_BindColorState_b_u_8_0(::AGKODPKMDMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDCOLORSTATE_B_8_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AGKODPKMDMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDCOLORSTATE_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindColorState_b_u_8_1 = ::System::Void (*)(void*, ::RPG::Client::MonoUIColorSwitcher*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_BindColorState_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xE5D5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindColorState>b__8_1"; using Fn = Fn_u_u_BindColorState_b_u_8_1; };
    ::System::Void u_u_BindColorState_b_u_8_1(::RPG::Client::MonoUIColorSwitcher* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDCOLORSTATE_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoUIColorSwitcher*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_U_U_C_BINDCOLORSTATE_B_8_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPositionTagControl__u_u_c) == 0x10, "GridFightPositionTagControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
