#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOHGGGFAGNK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1731CAC0)
#define FOHGGGFAGNK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1731CB00)
#define FOHGGGFAGNK_U_U_C_REFRESHACTORSTATES_B_74_1_OFFSET UNITYSDK_OFFSET(0x1731CB10)

namespace offsets {
struct FOHGGGFAGNK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84447u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x48020u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_74_1 = 0x48028u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1731CAC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1731CB00u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshActorStates_b_u_74_1 = 0x1731CB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOHGGGFAGNK__u_u_c_TypeDefinitionIndex = 84447u;
#pragma pack(push, 1)
class FOHGGGFAGNK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FOHGGGFAGNK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FOHGGGFAGNK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FOHGGGFAGNK__u_u_c_TypeDefinitionIndex, 0x48020u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_74_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FOHGGGFAGNK__u_u_c_TypeDefinitionIndex, 0x48028u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1731CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHGGGFAGNK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHGGGFAGNK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1731CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHGGGFAGNK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHGGGFAGNK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshActorStates_b_u_74_1 = ::System::Boolean (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*);
    struct Hook_u_u_RefreshActorStates_b_u_74_1 { static constexpr ::std::uintptr_t rva = 0x1731CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshActorStates>b__74_1"; using Fn = Fn_u_u_RefreshActorStates_b_u_74_1; };
    ::System::Boolean u_u_RefreshActorStates_b_u_74_1(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHGGGFAGNK_U_U_C_REFRESHACTORSTATES_B_74_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHGGGFAGNK_U_U_C_REFRESHACTORSTATES_B_74_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOHGGGFAGNK__u_u_c) == 0x10, "FOHGGGFAGNK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
