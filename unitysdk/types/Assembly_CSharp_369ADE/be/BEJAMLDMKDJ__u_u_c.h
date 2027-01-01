#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEJAMLDMKDJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBEFC250)
#define BEJAMLDMKDJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBEFC290)
#define BEJAMLDMKDJ_U_U_C_REFRESHBUFFS_B_8_0_OFFSET UNITYSDK_OFFSET(0xBEFC2A0)
#define BEJAMLDMKDJ_U_U_C_REFRESHBUFFS_B_8_1_OFFSET UNITYSDK_OFFSET(0xBEFC310)

namespace offsets {
struct BEJAMLDMKDJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86166u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x4D9D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x4D9D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4D9E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBEFC250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEFC290u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshBuffs_b_u_8_0 = 0xBEFC2A0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshBuffs_b_u_8_1 = 0xBEFC310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEJAMLDMKDJ__u_u_c_TypeDefinitionIndex = 86166u;
#pragma pack(push, 1)
class BEJAMLDMKDJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BEJAMLDMKDJ__u_u_c_TypeDefinitionIndex, 0x4D9D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BEJAMLDMKDJ__u_u_c_TypeDefinitionIndex, 0x4D9D8u));
    }
    [[nodiscard]] static ::BEJAMLDMKDJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BEJAMLDMKDJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BEJAMLDMKDJ__u_u_c_TypeDefinitionIndex, 0x4D9E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBEFC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEFC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshBuffs_b_u_8_0 = ::System::Boolean (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_u_u_RefreshBuffs_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xBEFC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshBuffs>b__8_0"; using Fn = Fn_u_u_RefreshBuffs_b_u_8_0; };
    ::System::Boolean u_u_RefreshBuffs_b_u_8_0(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_U_U_C_REFRESHBUFFS_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_U_U_C_REFRESHBUFFS_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshBuffs_b_u_8_1 = ::System::Int32 (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_u_u_RefreshBuffs_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xBEFC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshBuffs>b__8_1"; using Fn = Fn_u_u_RefreshBuffs_b_u_8_1; };
    ::System::Int32 u_u_RefreshBuffs_b_u_8_1(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_U_U_C_REFRESHBUFFS_B_8_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_U_U_C_REFRESHBUFFS_B_8_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEJAMLDMKDJ__u_u_c) == 0x10, "BEJAMLDMKDJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
