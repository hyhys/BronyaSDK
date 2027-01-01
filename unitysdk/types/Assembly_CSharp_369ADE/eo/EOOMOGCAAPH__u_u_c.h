#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOOMOGCAAPH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16FB5200)
#define EOOMOGCAAPH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB5230)
#define EOOMOGCAAPH_U_U_C_ORDERBYDAMAGETYPE_B_5_0_OFFSET UNITYSDK_OFFSET(0x16FB5240)
#define EOOMOGCAAPH_U_U_C_PREFERLATERRELEASED_B_6_0_OFFSET UNITYSDK_OFFSET(0x16FB5250)
#define EOOMOGCAAPH_U_U_C_PREFERHIGHERRARITY_B_7_0_OFFSET UNITYSDK_OFFSET(0x16FB52B0)

namespace offsets {
struct EOOMOGCAAPH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65418u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0xBCB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0xBCB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xBCC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0xBCC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16FB5200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FB5230u;
    static constexpr ::std::uintptr_t kRva_m_OrderByDamageType_b_u_5_0 = 0x16FB5240u;
    static constexpr ::std::uintptr_t kRva_m_PreferLaterReleased_b_u_6_0 = 0x16FB5250u;
    static constexpr ::std::uintptr_t kRva_m_PreferHigherRarity_b_u_7_0 = 0x16FB52B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOOMOGCAAPH__u_u_c_TypeDefinitionIndex = 65418u;
#pragma pack(push, 1)
class EOOMOGCAAPH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EOOMOGCAAPH__u_u_c_TypeDefinitionIndex, 0xBCB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EOOMOGCAAPH__u_u_c_TypeDefinitionIndex, 0xBCB8u));
    }
    [[nodiscard]] static ::EOOMOGCAAPH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EOOMOGCAAPH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EOOMOGCAAPH__u_u_c_TypeDefinitionIndex, 0xBCC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EOOMOGCAAPH__u_u_c_TypeDefinitionIndex, 0xBCC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16FB5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FB5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OrderByDamageType_b_u_5_0 = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_OrderByDamageType_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x16FB5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OrderByDamageType>b__5_0"; using Fn = Fn_m_OrderByDamageType_b_u_5_0; };
    ::System::Int32 m_OrderByDamageType_b_u_5_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_U_U_C_ORDERBYDAMAGETYPE_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_U_U_C_ORDERBYDAMAGETYPE_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PreferLaterReleased_b_u_6_0 = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_PreferLaterReleased_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x16FB5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreferLaterReleased>b__6_0"; using Fn = Fn_m_PreferLaterReleased_b_u_6_0; };
    ::System::Int32 m_PreferLaterReleased_b_u_6_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_U_U_C_PREFERLATERRELEASED_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_U_U_C_PREFERLATERRELEASED_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PreferHigherRarity_b_u_7_0 = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_PreferHigherRarity_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x16FB52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreferHigherRarity>b__7_0"; using Fn = Fn_m_PreferHigherRarity_b_u_7_0; };
    ::System::Int32 m_PreferHigherRarity_b_u_7_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_U_U_C_PREFERHIGHERRARITY_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_U_U_C_PREFERHIGHERRARITY_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOOMOGCAAPH__u_u_c) == 0x10, "EOOMOGCAAPH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
