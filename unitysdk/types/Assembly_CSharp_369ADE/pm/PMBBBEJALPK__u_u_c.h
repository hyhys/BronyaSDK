#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMBBBEJALPK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD46BD10)
#define PMBBBEJALPK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD46BD40)
#define PMBBBEJALPK_U_U_C_LOADROOTADAPTOPERATIONS_B_12_0_OFFSET UNITYSDK_OFFSET(0xD46BD50)

namespace offsets {
struct PMBBBEJALPK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76375u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0xA880u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xA888u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD46BD10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD46BD40u;
    static constexpr ::std::uintptr_t kRva_u_u_LoadRootAdaptOperations_b_u_12_0 = 0xD46BD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMBBBEJALPK__u_u_c_TypeDefinitionIndex = 76375u;
#pragma pack(push, 1)
class PMBBBEJALPK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PMBBBEJALPK__u_u_c_TypeDefinitionIndex, 0xA880u));
    }
    [[nodiscard]] static ::PMBBBEJALPK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PMBBBEJALPK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PMBBBEJALPK__u_u_c_TypeDefinitionIndex, 0xA888u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD46BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD46BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_LoadRootAdaptOperations_b_u_12_0 = ::System::Boolean (*)(void*, ::MonoUIAdaptConfigItem*, const ::MethodInfo*);
    struct Hook_u_u_LoadRootAdaptOperations_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xD46BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LoadRootAdaptOperations>b__12_0"; using Fn = Fn_u_u_LoadRootAdaptOperations_b_u_12_0; };
    ::System::Boolean u_u_LoadRootAdaptOperations_b_u_12_0(::MonoUIAdaptConfigItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_U_U_C_LOADROOTADAPTOPERATIONS_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MonoUIAdaptConfigItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_U_U_C_LOADROOTADAPTOPERATIONS_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMBBBEJALPK__u_u_c) == 0x10, "PMBBBEJALPK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
