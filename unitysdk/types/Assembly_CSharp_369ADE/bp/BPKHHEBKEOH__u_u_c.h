#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPKHHEBKEOH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD15EAE0)
#define BPKHHEBKEOH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD15EB20)
#define BPKHHEBKEOH_U_U_C_TRYAPPLY_B_5_1_OFFSET UNITYSDK_OFFSET(0xD15EB30)

namespace offsets {
struct BPKHHEBKEOH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81766u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6C4A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x6C4A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD15EAE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD15EB20u;
    static constexpr ::std::uintptr_t kRva_u_u_TryApply_b_u_5_1 = 0xD15EB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPKHHEBKEOH__u_u_c_TypeDefinitionIndex = 81766u;
#pragma pack(push, 1)
class BPKHHEBKEOH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BPKHHEBKEOH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BPKHHEBKEOH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BPKHHEBKEOH__u_u_c_TypeDefinitionIndex, 0x6C4A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BPKHHEBKEOH__u_u_c_TypeDefinitionIndex, 0x6C4A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD15EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKHHEBKEOH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKHHEBKEOH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD15EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKHHEBKEOH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKHHEBKEOH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryApply_b_u_5_1 = ::System::UInt32 (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*);
    struct Hook_u_u_TryApply_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xD15EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryApply>b__5_1"; using Fn = Fn_u_u_TryApply_b_u_5_1; };
    ::System::UInt32 u_u_TryApply_b_u_5_1(::RPG::Client::ChimeraDuelChimeraData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKHHEBKEOH_U_U_C_TRYAPPLY_B_5_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKHHEBKEOH_U_U_C_TRYAPPLY_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPKHHEBKEOH__u_u_c) == 0x10, "BPKHHEBKEOH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
