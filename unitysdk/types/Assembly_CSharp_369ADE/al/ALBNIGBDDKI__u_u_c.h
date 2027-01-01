#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALBNIGBDDKI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16D43BD0)
#define ALBNIGBDDKI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16D43C10)
#define ALBNIGBDDKI_U_U_C_CREATEFORDEFAULT_B_1_0_OFFSET UNITYSDK_OFFSET(0x16D43C20)
#define ALBNIGBDDKI_U_U_C_CREATEFORMEMORY_B_2_1_OFFSET UNITYSDK_OFFSET(0x16D43C70)
#define ALBNIGBDDKI_U_U_C_CREATEFORSTORY_B_3_6_OFFSET UNITYSDK_OFFSET(0x16D43CC0)
#define ALBNIGBDDKI_U_U_C_CREATEFORSTORY_B_3_7_OFFSET UNITYSDK_OFFSET(0x16D43DC0)

namespace offsets {
struct ALBNIGBDDKI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87019u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x34C80u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x34C88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x34C90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_6 = 0x34C98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_7 = 0x34CA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16D43BD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D43C10u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForDefault_b_u_1_0 = 0x16D43C20u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForMemory_b_u_2_1 = 0x16D43C70u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForStory_b_u_3_6 = 0x16D43CC0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForStory_b_u_3_7 = 0x16D43DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALBNIGBDDKI__u_u_c_TypeDefinitionIndex = 87019u;
#pragma pack(push, 1)
class ALBNIGBDDKI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ALBNIGBDDKI__u_u_c_TypeDefinitionIndex, 0x34C80u));
    }
    [[nodiscard]] static ::ALBNIGBDDKI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ALBNIGBDDKI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ALBNIGBDDKI__u_u_c_TypeDefinitionIndex, 0x34C88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ALBNIGBDDKI__u_u_c_TypeDefinitionIndex, 0x34C90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_6() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ALBNIGBDDKI__u_u_c_TypeDefinitionIndex, 0x34C98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_7() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ALBNIGBDDKI__u_u_c_TypeDefinitionIndex, 0x34CA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16D43BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D43C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateForDefault_b_u_1_0 = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*);
    struct Hook_u_u_CreateForDefault_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x16D43C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForDefault>b__1_0"; using Fn = Fn_u_u_CreateForDefault_b_u_1_0; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* u_u_CreateForDefault_b_u_1_0(::DCKGNOHECDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_U_U_C_CREATEFORDEFAULT_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_U_U_C_CREATEFORDEFAULT_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateForMemory_b_u_2_1 = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*);
    struct Hook_u_u_CreateForMemory_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0x16D43C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForMemory>b__2_1"; using Fn = Fn_u_u_CreateForMemory_b_u_2_1; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* u_u_CreateForMemory_b_u_2_1(::DCKGNOHECDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_U_U_C_CREATEFORMEMORY_B_2_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_U_U_C_CREATEFORMEMORY_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateForStory_b_u_3_6 = ::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*);
    struct Hook_u_u_CreateForStory_b_u_3_6 { static constexpr ::std::uintptr_t rva = 0x16D43CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForStory>b__3_6"; using Fn = Fn_u_u_CreateForStory_b_u_3_6; };
    ::System::Int32 u_u_CreateForStory_b_u_3_6(::DCKGNOHECDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_U_U_C_CREATEFORSTORY_B_3_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_U_U_C_CREATEFORSTORY_B_3_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateForStory_b_u_3_7 = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*);
    struct Hook_u_u_CreateForStory_b_u_3_7 { static constexpr ::std::uintptr_t rva = 0x16D43DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForStory>b__3_7"; using Fn = Fn_u_u_CreateForStory_b_u_3_7; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* u_u_CreateForStory_b_u_3_7(::DCKGNOHECDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_U_U_C_CREATEFORSTORY_B_3_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_U_U_C_CREATEFORSTORY_B_3_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALBNIGBDDKI__u_u_c) == 0x10, "ALBNIGBDDKI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
