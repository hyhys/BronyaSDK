#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBJPMEHJNMA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1792B3F0)
#define IBJPMEHJNMA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1792B420)
#define IBJPMEHJNMA_U_U_C_ONTASKBEGIN_B_3_1_OFFSET UNITYSDK_OFFSET(0x1792B430)

namespace offsets {
struct IBJPMEHJNMA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58081u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x194E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x194E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1792B3F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1792B420u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_3_1 = 0x1792B430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBJPMEHJNMA__u_u_c_TypeDefinitionIndex = 58081u;
#pragma pack(push, 1)
class IBJPMEHJNMA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IBJPMEHJNMA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IBJPMEHJNMA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IBJPMEHJNMA__u_u_c_TypeDefinitionIndex, 0x194E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IBJPMEHJNMA__u_u_c_TypeDefinitionIndex, 0x194E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1792B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPMEHJNMA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPMEHJNMA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1792B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPMEHJNMA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPMEHJNMA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_3_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0x1792B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__3_1"; using Fn = Fn_m_OnTaskBegin_b_u_3_1; };
    ::System::Boolean m_OnTaskBegin_b_u_3_1(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPMEHJNMA_U_U_C_ONTASKBEGIN_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPMEHJNMA_U_U_C_ONTASKBEGIN_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBJPMEHJNMA__u_u_c) == 0x10, "IBJPMEHJNMA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
