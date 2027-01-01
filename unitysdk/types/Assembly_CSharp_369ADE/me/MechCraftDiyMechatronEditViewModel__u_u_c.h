#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEABDEB0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEABDEF0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CTOR_B_68_0_OFFSET UNITYSDK_OFFSET(0xEABDF00)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CTOR_B_68_1_OFFSET UNITYSDK_OFFSET(0xEABDF60)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CTOR_B_68_2_OFFSET UNITYSDK_OFFSET(0xEABDFC0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_SAVE_B_81_1_OFFSET UNITYSDK_OFFSET(0xEABE020)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftDiyMechatronEditViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84296u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_68_0 = 0x62190u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_68_2 = 0x62198u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x621A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_81_1 = 0x621A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_68_1 = 0x621B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEABDEB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEABDEF0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_68_0 = 0xEABDF00u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_68_1 = 0xEABDF60u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_68_2 = 0xEABDFC0u;
    static constexpr ::std::uintptr_t kRva_u_u_Save_b_u_81_1 = 0xEABE020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftDiyMechatronEditViewModel__u_u_c_TypeDefinitionIndex = 84296u;
#pragma pack(push, 1)
class MechCraftDiyMechatronEditViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_68_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftDiyMechatronEditViewModel__u_u_c_TypeDefinitionIndex, 0x62190u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_68_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftDiyMechatronEditViewModel__u_u_c_TypeDefinitionIndex, 0x62198u));
    }
    [[nodiscard]] static ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftDiyMechatronEditViewModel__u_u_c_TypeDefinitionIndex, 0x621A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_81_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftDiyMechatronEditViewModel__u_u_c_TypeDefinitionIndex, 0x621A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_68_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftDiyMechatronEditViewModel__u_u_c_TypeDefinitionIndex, 0x621B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEABDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEABDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_68_0 = ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronPoseItemViewModel* (*)(void*, ::CLNGKOPAMBJ*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_68_0 { static constexpr ::std::uintptr_t rva = 0xEABDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__68_0"; using Fn = Fn_u_u_ctor_b_u_68_0; };
    ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronPoseItemViewModel* u_u_ctor_b_u_68_0(::CLNGKOPAMBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CTOR_B_68_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronPoseItemViewModel* (*)(void*, ::CLNGKOPAMBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CTOR_B_68_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_68_1 = ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronColorItemViewModel* (*)(void*, ::KBDDPBPABDD*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_68_1 { static constexpr ::std::uintptr_t rva = 0xEABDF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__68_1"; using Fn = Fn_u_u_ctor_b_u_68_1; };
    ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronColorItemViewModel* u_u_ctor_b_u_68_1(::KBDDPBPABDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CTOR_B_68_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronColorItemViewModel* (*)(void*, ::KBDDPBPABDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CTOR_B_68_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_68_2 = ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronEffectItemViewModel* (*)(void*, ::OPPEGLOCAGH*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_68_2 { static constexpr ::std::uintptr_t rva = 0xEABDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__68_2"; using Fn = Fn_u_u_ctor_b_u_68_2; };
    ::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronEffectItemViewModel* u_u_ctor_b_u_68_2(::OPPEGLOCAGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CTOR_B_68_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronEffectItemViewModel* (*)(void*, ::OPPEGLOCAGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_CTOR_B_68_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Save_b_u_81_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_Save_b_u_81_1 { static constexpr ::std::uintptr_t rva = 0xEABE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Save>b__81_1"; using Fn = Fn_u_u_Save_b_u_81_1; };
    ::System::Void u_u_Save_b_u_81_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_SAVE_B_81_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_SAVE_B_81_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftDiyMechatronEditViewModel__u_u_c) == 0x10, "MechCraftDiyMechatronEditViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
