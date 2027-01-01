#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAHHNJGGOMK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC86B5C0)
#define MAHHNJGGOMK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC86B600)
#define MAHHNJGGOMK_U_U_C_SWITCHACTIVEPATH_B_2_0_OFFSET UNITYSDK_OFFSET(0xC86B610)
#define MAHHNJGGOMK_U_U_C_UNLOCKAVATARPATH_B_3_1_OFFSET UNITYSDK_OFFSET(0xC86B680)
#define MAHHNJGGOMK_U_U_C_SWITCHACIVEPATHES_B_4_0_OFFSET UNITYSDK_OFFSET(0xC86B6F0)
#define MAHHNJGGOMK_U_U_C_SWITCHACIVEPATHES_B_4_1_OFFSET UNITYSDK_OFFSET(0xC86B700)

namespace offsets {
struct MAHHNJGGOMK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65386u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x775B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x775B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x775C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x775C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x775D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC86B5C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC86B600u;
    static constexpr ::std::uintptr_t kRva_m_SwitchActivePath_b_u_2_0 = 0xC86B610u;
    static constexpr ::std::uintptr_t kRva_m_UnlockAvatarPath_b_u_3_1 = 0xC86B680u;
    static constexpr ::std::uintptr_t kRva_m_SwitchAcivePathes_b_u_4_0 = 0xC86B6F0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchAcivePathes_b_u_4_1 = 0xC86B700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAHHNJGGOMK__u_u_c_TypeDefinitionIndex = 65386u;
#pragma pack(push, 1)
class MAHHNJGGOMK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MAHHNJGGOMK__u_u_c_TypeDefinitionIndex, 0x775B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MAHHNJGGOMK__u_u_c_TypeDefinitionIndex, 0x775B8u));
    }
    [[nodiscard]] static ::MAHHNJGGOMK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MAHHNJGGOMK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MAHHNJGGOMK__u_u_c_TypeDefinitionIndex, 0x775C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MAHHNJGGOMK__u_u_c_TypeDefinitionIndex, 0x775C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MAHHNJGGOMK__u_u_c_TypeDefinitionIndex, 0x775D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC86B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAHHNJGGOMK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAHHNJGGOMK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC86B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAHHNJGGOMK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAHHNJGGOMK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchActivePath_b_u_2_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_SwitchActivePath_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xC86B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SwitchActivePath>b__2_0"; using Fn = Fn_m_SwitchActivePath_b_u_2_0; };
    ::System::Void m_SwitchActivePath_b_u_2_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAHHNJGGOMK_U_U_C_SWITCHACTIVEPATH_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAHHNJGGOMK_U_U_C_SWITCHACTIVEPATH_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnlockAvatarPath_b_u_3_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_UnlockAvatarPath_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xC86B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnlockAvatarPath>b__3_1"; using Fn = Fn_m_UnlockAvatarPath_b_u_3_1; };
    ::System::Void m_UnlockAvatarPath_b_u_3_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAHHNJGGOMK_U_U_C_UNLOCKAVATARPATH_B_3_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAHHNJGGOMK_U_U_C_UNLOCKAVATARPATH_B_3_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchAcivePathes_b_u_4_0 = ::System::Void (*)(void*, ::HIIAFEKODHJ*, const ::MethodInfo*);
    struct Hook_m_SwitchAcivePathes_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xC86B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SwitchAcivePathes>b__4_0"; using Fn = Fn_m_SwitchAcivePathes_b_u_4_0; };
    ::System::Void m_SwitchAcivePathes_b_u_4_0(::HIIAFEKODHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAHHNJGGOMK_U_U_C_SWITCHACIVEPATHES_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIIAFEKODHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAHHNJGGOMK_U_U_C_SWITCHACIVEPATHES_B_4_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchAcivePathes_b_u_4_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_SwitchAcivePathes_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xC86B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SwitchAcivePathes>b__4_1"; using Fn = Fn_m_SwitchAcivePathes_b_u_4_1; };
    ::System::Void m_SwitchAcivePathes_b_u_4_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAHHNJGGOMK_U_U_C_SWITCHACIVEPATHES_B_4_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAHHNJGGOMK_U_U_C_SWITCHACIVEPATHES_B_4_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAHHNJGGOMK__u_u_c) == 0x10, "MAHHNJGGOMK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
