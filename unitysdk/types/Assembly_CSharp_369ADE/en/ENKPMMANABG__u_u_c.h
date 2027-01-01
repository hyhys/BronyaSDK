#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENKPMMANABG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F8BA70)
#define ENKPMMANABG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16F8BAB0)
#define ENKPMMANABG_U_U_C_CHECKACTIVE_B_1_0_OFFSET UNITYSDK_OFFSET(0x16F8BAC0)

namespace offsets {
struct ENKPMMANABG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68598u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x8A30u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x8A38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F8BA70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F8BAB0u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckActive_b_u_1_0 = 0x16F8BAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENKPMMANABG__u_u_c_TypeDefinitionIndex = 68598u;
#pragma pack(push, 1)
class ENKPMMANABG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ENKPMMANABG__u_u_c_TypeDefinitionIndex, 0x8A30u));
    }
    [[nodiscard]] static ::ENKPMMANABG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ENKPMMANABG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ENKPMMANABG__u_u_c_TypeDefinitionIndex, 0x8A38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F8BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENKPMMANABG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENKPMMANABG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F8BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENKPMMANABG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENKPMMANABG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckActive_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_CheckActive_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x16F8BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckActive>b__1_0"; using Fn = Fn_u_u_CheckActive_b_u_1_0; };
    ::System::Boolean u_u_CheckActive_b_u_1_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENKPMMANABG_U_U_C_CHECKACTIVE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENKPMMANABG_U_U_C_CHECKACTIVE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENKPMMANABG__u_u_c) == 0x10, "ENKPMMANABG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
