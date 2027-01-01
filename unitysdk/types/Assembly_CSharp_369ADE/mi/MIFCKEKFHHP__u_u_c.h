#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIFCKEKFHHP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC9955A0)
#define MIFCKEKFHHP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC9955E0)
#define MIFCKEKFHHP_U_U_C_CTOR_B_45_0_OFFSET UNITYSDK_OFFSET(0xC9955F0)

namespace offsets {
struct MIFCKEKFHHP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88010u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_45_0 = 0x78800u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78808u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC9955A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9955E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_45_0 = 0xC9955F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIFCKEKFHHP__u_u_c_TypeDefinitionIndex = 88010u;
#pragma pack(push, 1)
class MIFCKEKFHHP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_45_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MIFCKEKFHHP__u_u_c_TypeDefinitionIndex, 0x78800u));
    }
    [[nodiscard]] static ::MIFCKEKFHHP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MIFCKEKFHHP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MIFCKEKFHHP__u_u_c_TypeDefinitionIndex, 0x78808u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC9955A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIFCKEKFHHP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIFCKEKFHHP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9955E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIFCKEKFHHP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIFCKEKFHHP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_45_0 = ::RPG::Client::RewardItem::RewardItemMarkFlags (*)(void*, ::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0xC9955F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__45_0"; using Fn = Fn_u_u_ctor_b_u_45_0; };
    ::RPG::Client::RewardItem::RewardItemMarkFlags u_u_ctor_b_u_45_0(::RPG::Client::RewardItem::RewardItemMarkFlags a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIFCKEKFHHP_U_U_C_CTOR_B_45_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RewardItem::RewardItemMarkFlags (*)(void*, ::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIFCKEKFHHP_U_U_C_CTOR_B_45_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIFCKEKFHHP__u_u_c) == 0x10, "MIFCKEKFHHP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
