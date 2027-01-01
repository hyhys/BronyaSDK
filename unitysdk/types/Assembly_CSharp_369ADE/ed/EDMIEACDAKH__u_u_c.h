#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDMIEACDAKH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x15D15970)
#define EDMIEACDAKH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x15D159B0)
#define EDMIEACDAKH_U_U_C_TRYCREATEFORMEMORY_B_1_0_OFFSET UNITYSDK_OFFSET(0x15D159C0)
#define EDMIEACDAKH_U_U_C_TRYCREATEFORSTORY_B_2_0_OFFSET UNITYSDK_OFFSET(0x15D15AC0)
#define EDMIEACDAKH_U_U_C_TRYCREATEFORBOSS_B_4_0_OFFSET UNITYSDK_OFFSET(0x15D15BC0)

namespace offsets {
struct EDMIEACDAKH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87025u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x6C8B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x6C8B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x6C8C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6C8C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x15D15970u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D159B0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryCreateForMemory_b_u_1_0 = 0x15D159C0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryCreateForStory_b_u_2_0 = 0x15D15AC0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryCreateForBoss_b_u_4_0 = 0x15D15BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDMIEACDAKH__u_u_c_TypeDefinitionIndex = 87025u;
#pragma pack(push, 1)
class EDMIEACDAKH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EDMIEACDAKH__u_u_c_TypeDefinitionIndex, 0x6C8B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EDMIEACDAKH__u_u_c_TypeDefinitionIndex, 0x6C8B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EDMIEACDAKH__u_u_c_TypeDefinitionIndex, 0x6C8C0u));
    }
    [[nodiscard]] static ::EDMIEACDAKH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EDMIEACDAKH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EDMIEACDAKH__u_u_c_TypeDefinitionIndex, 0x6C8C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x15D15970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMIEACDAKH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMIEACDAKH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D159B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMIEACDAKH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMIEACDAKH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryCreateForMemory_b_u_1_0 = ::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*);
    struct Hook_u_u_TryCreateForMemory_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x15D159C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryCreateForMemory>b__1_0"; using Fn = Fn_u_u_TryCreateForMemory_b_u_1_0; };
    ::System::Int32 u_u_TryCreateForMemory_b_u_1_0(::DCKGNOHECDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMIEACDAKH_U_U_C_TRYCREATEFORMEMORY_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMIEACDAKH_U_U_C_TRYCREATEFORMEMORY_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryCreateForStory_b_u_2_0 = ::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*);
    struct Hook_u_u_TryCreateForStory_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x15D15AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryCreateForStory>b__2_0"; using Fn = Fn_u_u_TryCreateForStory_b_u_2_0; };
    ::System::Int32 u_u_TryCreateForStory_b_u_2_0(::DCKGNOHECDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMIEACDAKH_U_U_C_TRYCREATEFORSTORY_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMIEACDAKH_U_U_C_TRYCREATEFORSTORY_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryCreateForBoss_b_u_4_0 = ::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*);
    struct Hook_u_u_TryCreateForBoss_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x15D15BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryCreateForBoss>b__4_0"; using Fn = Fn_u_u_TryCreateForBoss_b_u_4_0; };
    ::System::Int32 u_u_TryCreateForBoss_b_u_4_0(::DCKGNOHECDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMIEACDAKH_U_U_C_TRYCREATEFORBOSS_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMIEACDAKH_U_U_C_TRYCREATEFORBOSS_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDMIEACDAKH__u_u_c) == 0x10, "EDMIEACDAKH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
