#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGCLPNOGKLH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC679B10)
#define LGCLPNOGKLH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC679B40)
#define LGCLPNOGKLH_U_U_C_GETMONSTERDATALIST_B_5_0_OFFSET UNITYSDK_OFFSET(0xC679B50)

namespace offsets {
struct LGCLPNOGKLH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71404u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x64560u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x64568u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC679B10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC679B40u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterDataList_b_u_5_0 = 0xC679B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGCLPNOGKLH__u_u_c_TypeDefinitionIndex = 71404u;
#pragma pack(push, 1)
class LGCLPNOGKLH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LGCLPNOGKLH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LGCLPNOGKLH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LGCLPNOGKLH__u_u_c_TypeDefinitionIndex, 0x64560u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LGCLPNOGKLH__u_u_c_TypeDefinitionIndex, 0x64568u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC679B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCLPNOGKLH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCLPNOGKLH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC679B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCLPNOGKLH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCLPNOGKLH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMonsterDataList_b_u_5_0 = ::RPG::Client::MonsterData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetMonsterDataList_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xC679B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMonsterDataList>b__5_0"; using Fn = Fn_m_GetMonsterDataList_b_u_5_0; };
    ::RPG::Client::MonsterData* m_GetMonsterDataList_b_u_5_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCLPNOGKLH_U_U_C_GETMONSTERDATALIST_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCLPNOGKLH_U_U_C_GETMONSTERDATALIST_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGCLPNOGKLH__u_u_c) == 0x10, "LGCLPNOGKLH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
