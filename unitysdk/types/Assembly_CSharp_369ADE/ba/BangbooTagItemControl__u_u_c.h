#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5E4E40)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E4E80)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_BINDING_B_5_0_OFFSET UNITYSDK_OFFSET(0xD5E4E90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_BINDING_B_5_1_OFFSET UNITYSDK_OFFSET(0xD5E4EB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_POPULATING_B_6_0_OFFSET UNITYSDK_OFFSET(0xD5E4ED0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_POPULATING_B_6_2_OFFSET UNITYSDK_OFFSET(0xD5E5000)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_POPULATING_B_6_1_OFFSET UNITYSDK_OFFSET(0xD5E5040)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooTagItemControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88298u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x277A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x277A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_2 = 0x277B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x277B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x277C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x277C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD5E4E40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5E4E80u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_0 = 0xD5E4E90u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_1 = 0xD5E4EB0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_0 = 0xD5E4ED0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_2 = 0xD5E5000u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_1 = 0xD5E5040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooTagItemControl__u_u_c_TypeDefinitionIndex = 88298u;
#pragma pack(push, 1)
class BangbooTagItemControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooTagItemControl__u_u_c_TypeDefinitionIndex, 0x277A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooTagItemControl__u_u_c_TypeDefinitionIndex, 0x277A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooTagItemControl__u_u_c_TypeDefinitionIndex, 0x277B0u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityBangboo::View::BangbooTagItemControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityBangboo::View::BangbooTagItemControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooTagItemControl__u_u_c_TypeDefinitionIndex, 0x277B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooTagItemControl__u_u_c_TypeDefinitionIndex, 0x277C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooTagItemControl__u_u_c_TypeDefinitionIndex, 0x277C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD5E4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5E4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_0 = ::Il2CppObject* (*)(void*, ::NNDBIHGGPKG*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xD5E4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_0"; using Fn = Fn_u_u_Binding_b_u_5_0; };
    ::Il2CppObject* u_u_Binding_b_u_5_0(::NNDBIHGGPKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_BINDING_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::NNDBIHGGPKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_BINDING_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_1 = ::Il2CppObject* (*)(void*, ::NNDBIHGGPKG*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xD5E4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_1"; using Fn = Fn_u_u_Binding_b_u_5_1; };
    ::Il2CppObject* u_u_Binding_b_u_5_1(::NNDBIHGGPKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_BINDING_B_5_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::NNDBIHGGPKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_BINDING_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_0 = ::Il2CppObject* (*)(void*, ::NNDBIHGGPKG*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xD5E4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_0"; using Fn = Fn_u_u_Populating_b_u_6_0; };
    ::Il2CppObject* u_u_Populating_b_u_6_0(::NNDBIHGGPKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_POPULATING_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::NNDBIHGGPKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_POPULATING_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_2 = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xD5E5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_2"; using Fn = Fn_u_u_Populating_b_u_6_2; };
    ::System::String* u_u_Populating_b_u_6_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_POPULATING_B_6_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_POPULATING_B_6_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_1 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xD5E5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_1"; using Fn = Fn_u_u_Populating_b_u_6_1; };
    ::System::String* u_u_Populating_b_u_6_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_POPULATING_B_6_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_U_U_C_POPULATING_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooTagItemControl__u_u_c) == 0x10, "BangbooTagItemControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
