#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOJJEKGGPMK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x175DD530)
#define GOJJEKGGPMK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x175DD570)
#define GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_0_OFFSET UNITYSDK_OFFSET(0x175DD580)
#define GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_1_OFFSET UNITYSDK_OFFSET(0x175DD5A0)
#define GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_4_OFFSET UNITYSDK_OFFSET(0x175DD820)
#define GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_2_OFFSET UNITYSDK_OFFSET(0x175DD840)
#define GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_3_OFFSET UNITYSDK_OFFSET(0x175DD860)

namespace offsets {
struct GOJJEKGGPMK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69898u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_2 = 0x6E060u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E068u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0x6E070u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_3 = 0x6E078u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_4 = 0x6E080u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x6E088u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x175DD530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175DD570u;
    static constexpr ::std::uintptr_t kRva_m_GenerateHonorList_b_u_0_0 = 0x175DD580u;
    static constexpr ::std::uintptr_t kRva_m_GenerateHonorList_b_u_0_1 = 0x175DD5A0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateHonorList_b_u_0_4 = 0x175DD820u;
    static constexpr ::std::uintptr_t kRva_m_GenerateHonorList_b_u_0_2 = 0x175DD840u;
    static constexpr ::std::uintptr_t kRva_m_GenerateHonorList_b_u_0_3 = 0x175DD860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOJJEKGGPMK__u_u_c_TypeDefinitionIndex = 69898u;
#pragma pack(push, 1)
class GOJJEKGGPMK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GOJJEKGGPMK__u_u_c_TypeDefinitionIndex, 0x6E060u));
    }
    [[nodiscard]] static ::GOJJEKGGPMK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GOJJEKGGPMK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GOJJEKGGPMK__u_u_c_TypeDefinitionIndex, 0x6E068u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GOJJEKGGPMK__u_u_c_TypeDefinitionIndex, 0x6E070u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GOJJEKGGPMK__u_u_c_TypeDefinitionIndex, 0x6E078u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GOJJEKGGPMK__u_u_c_TypeDefinitionIndex, 0x6E080u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GOJJEKGGPMK__u_u_c_TypeDefinitionIndex, 0x6E088u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x175DD530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJJEKGGPMK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJJEKGGPMK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175DD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJJEKGGPMK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJJEKGGPMK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateHonorList_b_u_0_0 = ::System::UInt32 (*)(void*, ::BGFNFLBFBPC*, const ::MethodInfo*);
    struct Hook_m_GenerateHonorList_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x175DD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateHonorList>b__0_0"; using Fn = Fn_m_GenerateHonorList_b_u_0_0; };
    ::System::UInt32 m_GenerateHonorList_b_u_0_0(::BGFNFLBFBPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::BGFNFLBFBPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateHonorList_b_u_0_1 = ::BGFNFLBFBPC* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GenerateHonorList_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0x175DD5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateHonorList>b__0_1"; using Fn = Fn_m_GenerateHonorList_b_u_0_1; };
    ::BGFNFLBFBPC* m_GenerateHonorList_b_u_0_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGFNFLBFBPC* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateHonorList_b_u_0_4 = ::System::Int64 (*)(void*, ::BGFNFLBFBPC*, const ::MethodInfo*);
    struct Hook_m_GenerateHonorList_b_u_0_4 { static constexpr ::std::uintptr_t rva = 0x175DD820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateHonorList>b__0_4"; using Fn = Fn_m_GenerateHonorList_b_u_0_4; };
    ::System::Int64 m_GenerateHonorList_b_u_0_4(::BGFNFLBFBPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::BGFNFLBFBPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateHonorList_b_u_0_2 = ::System::UInt32 (*)(void*, ::BGFNFLBFBPC*, const ::MethodInfo*);
    struct Hook_m_GenerateHonorList_b_u_0_2 { static constexpr ::std::uintptr_t rva = 0x175DD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateHonorList>b__0_2"; using Fn = Fn_m_GenerateHonorList_b_u_0_2; };
    ::System::UInt32 m_GenerateHonorList_b_u_0_2(::BGFNFLBFBPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::BGFNFLBFBPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateHonorList_b_u_0_3 = ::System::UInt32 (*)(void*, ::RPG::Client::PunkLordHonor*, const ::MethodInfo*);
    struct Hook_m_GenerateHonorList_b_u_0_3 { static constexpr ::std::uintptr_t rva = 0x175DD860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateHonorList>b__0_3"; using Fn = Fn_m_GenerateHonorList_b_u_0_3; };
    ::System::UInt32 m_GenerateHonorList_b_u_0_3(::RPG::Client::PunkLordHonor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::PunkLordHonor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJJEKGGPMK_U_U_C_GENERATEHONORLIST_B_0_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOJJEKGGPMK__u_u_c) == 0x10, "GOJJEKGGPMK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
