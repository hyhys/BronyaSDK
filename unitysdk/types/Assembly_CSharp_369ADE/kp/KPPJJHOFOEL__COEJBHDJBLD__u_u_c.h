#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPPJJHOFOEL_COEJBHDJBLD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC59AC80)
#define KPPJJHOFOEL_COEJBHDJBLD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC59ACC0)
#define KPPJJHOFOEL_COEJBHDJBLD_U_U_C_CREATE_B_1_0_OFFSET UNITYSDK_OFFSET(0xC59ACD0)

namespace offsets {
struct KPPJJHOFOEL__COEJBHDJBLD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85979u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x503D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x503D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC59AC80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC59ACC0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1_0 = 0xC59ACD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPPJJHOFOEL__COEJBHDJBLD__u_u_c_TypeDefinitionIndex = 85979u;
#pragma pack(push, 1)
class KPPJJHOFOEL__COEJBHDJBLD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPPJJHOFOEL__COEJBHDJBLD__u_u_c_TypeDefinitionIndex, 0x503D0u));
    }
    [[nodiscard]] static ::KPPJJHOFOEL__COEJBHDJBLD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KPPJJHOFOEL__COEJBHDJBLD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KPPJJHOFOEL__COEJBHDJBLD__u_u_c_TypeDefinitionIndex, 0x503D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC59AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPJJHOFOEL_COEJBHDJBLD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPJJHOFOEL_COEJBHDJBLD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC59ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPJJHOFOEL_COEJBHDJBLD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPJJHOFOEL_COEJBHDJBLD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_1_0 = ::System::Boolean (*)(void*, ::JDJIDCGFMNA*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xC59ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1_0"; using Fn = Fn_m_Create_b_u_1_0; };
    ::System::Boolean m_Create_b_u_1_0(::JDJIDCGFMNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPJJHOFOEL_COEJBHDJBLD_U_U_C_CREATE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JDJIDCGFMNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPJJHOFOEL_COEJBHDJBLD_U_U_C_CREATE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPPJJHOFOEL__COEJBHDJBLD__u_u_c) == 0x10, "KPPJJHOFOEL__COEJBHDJBLD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
