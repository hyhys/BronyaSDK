#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNKGNMJOELO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD6E0E0)
#define NNKGNMJOELO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCD6E120)
#define NNKGNMJOELO_U_U_C_GETMERGEDITEMINCOMELIST_B_9_0_OFFSET UNITYSDK_OFFSET(0xCD6E130)

namespace offsets {
struct NNKGNMJOELO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82070u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x45A80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x45A88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCD6E0E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD6E120u;
    static constexpr ::std::uintptr_t kRva_m_GetMergedItemIncomeList_b_u_9_0 = 0xCD6E130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNKGNMJOELO__u_u_c_TypeDefinitionIndex = 82070u;
#pragma pack(push, 1)
class NNKGNMJOELO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NNKGNMJOELO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NNKGNMJOELO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NNKGNMJOELO__u_u_c_TypeDefinitionIndex, 0x45A80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NNKGNMJOELO__u_u_c_TypeDefinitionIndex, 0x45A88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCD6E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKGNMJOELO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKGNMJOELO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD6E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKGNMJOELO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKGNMJOELO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMergedItemIncomeList_b_u_9_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetMergedItemIncomeList_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xCD6E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMergedItemIncomeList>b__9_0"; using Fn = Fn_m_GetMergedItemIncomeList_b_u_9_0; };
    ::System::Int32 m_GetMergedItemIncomeList_b_u_9_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKGNMJOELO_U_U_C_GETMERGEDITEMINCOMELIST_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKGNMJOELO_U_U_C_GETMERGEDITEMINCOMELIST_B_9_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNKGNMJOELO__u_u_c) == 0x10, "NNKGNMJOELO__u_u_c size mismatch");
UNITYSDK_DIAG_POP
