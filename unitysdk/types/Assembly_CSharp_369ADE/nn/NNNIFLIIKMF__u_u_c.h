#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNNIFLIIKMF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD7D9C0)
#define NNNIFLIIKMF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCD7DC70)
#define NNNIFLIIKMF_U_U_C_CREATEFORMEMORY_B_1_0_OFFSET UNITYSDK_OFFSET(0xCD7DC80)
#define NNNIFLIIKMF_U_U_C_CREATEFORSTORY_B_2_0_OFFSET UNITYSDK_OFFSET(0xCD7DD80)
#define NNNIFLIIKMF_U_U_C_CREATEFORBOSS_B_3_0_OFFSET UNITYSDK_OFFSET(0xCD7DE80)

namespace offsets {
struct NNNIFLIIKMF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86921u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x46930u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x46938u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x46940u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x46948u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCD7D9C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD7DC70u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForMemory_b_u_1_0 = 0xCD7DC80u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForStory_b_u_2_0 = 0xCD7DD80u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForBoss_b_u_3_0 = 0xCD7DE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNNIFLIIKMF__u_u_c_TypeDefinitionIndex = 86921u;
#pragma pack(push, 1)
class NNNIFLIIKMF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NNNIFLIIKMF__u_u_c_TypeDefinitionIndex, 0x46930u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NNNIFLIIKMF__u_u_c_TypeDefinitionIndex, 0x46938u));
    }
    [[nodiscard]] static ::NNNIFLIIKMF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NNNIFLIIKMF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NNNIFLIIKMF__u_u_c_TypeDefinitionIndex, 0x46940u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NNNIFLIIKMF__u_u_c_TypeDefinitionIndex, 0x46948u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCD7D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNNIFLIIKMF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNNIFLIIKMF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD7DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNNIFLIIKMF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNNIFLIIKMF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateForMemory_b_u_1_0 = ::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*);
    struct Hook_u_u_CreateForMemory_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xCD7DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForMemory>b__1_0"; using Fn = Fn_u_u_CreateForMemory_b_u_1_0; };
    ::System::Int32 u_u_CreateForMemory_b_u_1_0(::DCKGNOHECDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNNIFLIIKMF_U_U_C_CREATEFORMEMORY_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNNIFLIIKMF_U_U_C_CREATEFORMEMORY_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateForStory_b_u_2_0 = ::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*);
    struct Hook_u_u_CreateForStory_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xCD7DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForStory>b__2_0"; using Fn = Fn_u_u_CreateForStory_b_u_2_0; };
    ::System::Int32 u_u_CreateForStory_b_u_2_0(::DCKGNOHECDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNNIFLIIKMF_U_U_C_CREATEFORSTORY_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNNIFLIIKMF_U_U_C_CREATEFORSTORY_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateForBoss_b_u_3_0 = ::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*);
    struct Hook_u_u_CreateForBoss_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xCD7DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForBoss>b__3_0"; using Fn = Fn_u_u_CreateForBoss_b_u_3_0; };
    ::System::Int32 u_u_CreateForBoss_b_u_3_0(::DCKGNOHECDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNNIFLIIKMF_U_U_C_CREATEFORBOSS_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNNIFLIIKMF_U_U_C_CREATEFORBOSS_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNNIFLIIKMF__u_u_c) == 0x10, "NNNIFLIIKMF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
