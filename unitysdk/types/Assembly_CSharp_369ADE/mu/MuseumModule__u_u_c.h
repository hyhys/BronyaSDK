#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSEUMMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xED0B790)
#define RPG_CLIENT_MUSEUMMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xED0B7D0)
#define RPG_CLIENT_MUSEUMMODULE_U_U_C_GET_MUSEUMAVATARCOUNT_B_260_0_OFFSET UNITYSDK_OFFSET(0xED0B7E0)
#define RPG_CLIENT_MUSEUMMODULE_U_U_C_GET_UNLOCKAVATARCOUNT_B_262_0_OFFSET UNITYSDK_OFFSET(0xED0B810)
#define RPG_CLIENT_MUSEUMMODULE_U_U_C_GET_UNLOCKEXHIBITITEMCOUNT_B_264_0_OFFSET UNITYSDK_OFFSET(0xED0B860)

namespace RPG::Client {
namespace offsets {
struct MuseumModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69462u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_260_0 = 0x116A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_264_0 = 0x116A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x116B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_262_0 = 0x116B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xED0B790u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED0B7D0u;
    static constexpr ::std::uintptr_t kRva__get_MuseumAvatarCount_b_u_260_0 = 0xED0B7E0u;
    static constexpr ::std::uintptr_t kRva__get_UnlockAvatarCount_b_u_262_0 = 0xED0B810u;
    static constexpr ::std::uintptr_t kRva__get_UnlockExhibitItemCount_b_u_264_0 = 0xED0B860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumModule__u_u_c_TypeDefinitionIndex = 69462u;
#pragma pack(push, 1)
class MuseumModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_260_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MuseumModule__u_u_c_TypeDefinitionIndex, 0x116A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_264_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MuseumModule__u_u_c_TypeDefinitionIndex, 0x116A8u));
    }
    [[nodiscard]] static ::RPG::Client::MuseumModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MuseumModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MuseumModule__u_u_c_TypeDefinitionIndex, 0x116B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_262_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MuseumModule__u_u_c_TypeDefinitionIndex, 0x116B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xED0B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED0B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_MuseumAvatarCount_b_u_260_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__get_MuseumAvatarCount_b_u_260_0 { static constexpr ::std::uintptr_t rva = 0xED0B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_MuseumAvatarCount>b__260_0"; using Fn = Fn__get_MuseumAvatarCount_b_u_260_0; };
    ::System::Boolean _get_MuseumAvatarCount_b_u_260_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_U_U_C_GET_MUSEUMAVATARCOUNT_B_260_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_U_U_C_GET_MUSEUMAVATARCOUNT_B_260_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_UnlockAvatarCount_b_u_262_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__get_UnlockAvatarCount_b_u_262_0 { static constexpr ::std::uintptr_t rva = 0xED0B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_UnlockAvatarCount>b__262_0"; using Fn = Fn__get_UnlockAvatarCount_b_u_262_0; };
    ::System::Boolean _get_UnlockAvatarCount_b_u_262_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_U_U_C_GET_UNLOCKAVATARCOUNT_B_262_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_U_U_C_GET_UNLOCKAVATARCOUNT_B_262_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_UnlockExhibitItemCount_b_u_264_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__get_UnlockExhibitItemCount_b_u_264_0 { static constexpr ::std::uintptr_t rva = 0xED0B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_UnlockExhibitItemCount>b__264_0"; using Fn = Fn__get_UnlockExhibitItemCount_b_u_264_0; };
    ::System::Boolean _get_UnlockExhibitItemCount_b_u_264_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_U_U_C_GET_UNLOCKEXHIBITITEMCOUNT_B_264_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_U_U_C_GET_UNLOCKEXHIBITITEMCOUNT_B_264_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumModule__u_u_c) == 0x10, "MuseumModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
