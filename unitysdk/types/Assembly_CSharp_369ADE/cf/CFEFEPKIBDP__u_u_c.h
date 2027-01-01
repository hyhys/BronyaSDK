#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFEFEPKIBDP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDD7D860)
#define CFEFEPKIBDP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDD7D8A0)
#define CFEFEPKIBDP_U_U_C_CTOR_B_3_0_OFFSET UNITYSDK_OFFSET(0xDD7D8B0)
#define CFEFEPKIBDP_U_U_C_CTOR_B_3_1_OFFSET UNITYSDK_OFFSET(0xDD7D940)

namespace offsets {
struct CFEFEPKIBDP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83121u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x77610u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77618u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x77620u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDD7D860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD7D8A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_3_0 = 0xDD7D8B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_3_1 = 0xDD7D940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFEFEPKIBDP__u_u_c_TypeDefinitionIndex = 83121u;
#pragma pack(push, 1)
class CFEFEPKIBDP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CFEFEPKIBDP__u_u_c_TypeDefinitionIndex, 0x77610u));
    }
    [[nodiscard]] static ::CFEFEPKIBDP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CFEFEPKIBDP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CFEFEPKIBDP__u_u_c_TypeDefinitionIndex, 0x77618u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CFEFEPKIBDP__u_u_c_TypeDefinitionIndex, 0x77620u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDD7D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFEPKIBDP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFEPKIBDP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD7D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFEPKIBDP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFEPKIBDP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_3_0 = ::RPG::Client::Prop::ChimeraPreparationState (*)(void*, ::RPG::Client::Prop::ChimeraPreparationStateControllerBase*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xDD7D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__3_0"; using Fn = Fn_u_u_ctor_b_u_3_0; };
    ::RPG::Client::Prop::ChimeraPreparationState u_u_ctor_b_u_3_0(::RPG::Client::Prop::ChimeraPreparationStateControllerBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFEPKIBDP_U_U_C_CTOR_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraPreparationState (*)(void*, ::RPG::Client::Prop::ChimeraPreparationStateControllerBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFEPKIBDP_U_U_C_CTOR_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_3_1 = ::RPG::Client::Prop::ChimeraPreparationStateControllerBase* (*)(void*, ::RPG::Client::Prop::ChimeraPreparationStateControllerBase*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xDD7D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__3_1"; using Fn = Fn_u_u_ctor_b_u_3_1; };
    ::RPG::Client::Prop::ChimeraPreparationStateControllerBase* u_u_ctor_b_u_3_1(::RPG::Client::Prop::ChimeraPreparationStateControllerBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFEPKIBDP_U_U_C_CTOR_B_3_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraPreparationStateControllerBase* (*)(void*, ::RPG::Client::Prop::ChimeraPreparationStateControllerBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFEPKIBDP_U_U_C_CTOR_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFEFEPKIBDP__u_u_c) == 0x10, "CFEFEPKIBDP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
