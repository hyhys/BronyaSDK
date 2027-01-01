#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8BDA60)
#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF8BDAA0)
#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_BINDING_B_4_0_OFFSET UNITYSDK_OFFSET(0xF8BDAB0)
#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_BINDING_B_4_1_OFFSET UNITYSDK_OFFSET(0xF8BDAD0)
#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_BINDING_B_4_2_OFFSET UNITYSDK_OFFSET(0xF8BDAF0)

namespace RPG::Client::Ui::Samples {
namespace offsets {
struct FriendChatContactControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76791u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_2 = 0x44970u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x44978u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x44980u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x44988u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8BDA60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8BDAA0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_4_0 = 0xF8BDAB0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_4_1 = 0xF8BDAD0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_4_2 = 0xF8BDAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FriendChatContactControl__u_u_c_TypeDefinitionIndex = 76791u;
#pragma pack(push, 1)
class FriendChatContactControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FriendChatContactControl__u_u_c_TypeDefinitionIndex, 0x44970u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FriendChatContactControl__u_u_c_TypeDefinitionIndex, 0x44978u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FriendChatContactControl__u_u_c_TypeDefinitionIndex, 0x44980u));
    }
    [[nodiscard]] static ::RPG::Client::Ui::Samples::FriendChatContactControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Ui::Samples::FriendChatContactControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FriendChatContactControl__u_u_c_TypeDefinitionIndex, 0x44988u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8BDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8BDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_4_0 = ::Il2CppObject* (*)(void*, ::GNAHJKHFMCA*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xF8BDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__4_0"; using Fn = Fn_u_u_Binding_b_u_4_0; };
    ::Il2CppObject* u_u_Binding_b_u_4_0(::GNAHJKHFMCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_BINDING_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GNAHJKHFMCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_BINDING_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_4_1 = ::Il2CppObject* (*)(void*, ::GNAHJKHFMCA*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xF8BDAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__4_1"; using Fn = Fn_u_u_Binding_b_u_4_1; };
    ::Il2CppObject* u_u_Binding_b_u_4_1(::GNAHJKHFMCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_BINDING_B_4_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GNAHJKHFMCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_BINDING_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_4_2 = ::Il2CppObject* (*)(void*, ::GNAHJKHFMCA*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_4_2 { static constexpr ::std::uintptr_t rva = 0xF8BDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__4_2"; using Fn = Fn_u_u_Binding_b_u_4_2; };
    ::Il2CppObject* u_u_Binding_b_u_4_2(::GNAHJKHFMCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_BINDING_B_4_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GNAHJKHFMCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_U_U_C_BINDING_B_4_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FriendChatContactControl__u_u_c) == 0x10, "FriendChatContactControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Ui::Samples
