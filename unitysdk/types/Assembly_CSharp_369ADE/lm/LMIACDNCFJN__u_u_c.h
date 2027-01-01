#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMIACDNCFJN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC7902B0)
#define LMIACDNCFJN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC7902F0)
#define LMIACDNCFJN_U_U_C_IMPORTCURGAMESESSIONDATA_B_10_0_OFFSET UNITYSDK_OFFSET(0xC790300)

namespace offsets {
struct LMIACDNCFJN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67427u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76270u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x76278u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC7902B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7902F0u;
    static constexpr ::std::uintptr_t kRva_m_ImportCurGameSessionData_b_u_10_0 = 0xC790300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMIACDNCFJN__u_u_c_TypeDefinitionIndex = 67427u;
#pragma pack(push, 1)
class LMIACDNCFJN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LMIACDNCFJN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LMIACDNCFJN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LMIACDNCFJN__u_u_c_TypeDefinitionIndex, 0x76270u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LMIACDNCFJN__u_u_c_TypeDefinitionIndex, 0x76278u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC7902B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIACDNCFJN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIACDNCFJN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7902F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIACDNCFJN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIACDNCFJN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ImportCurGameSessionData_b_u_10_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_ImportCurGameSessionData_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xC790300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ImportCurGameSessionData>b__10_0"; using Fn = Fn_m_ImportCurGameSessionData_b_u_10_0; };
    ::System::UInt32 m_ImportCurGameSessionData_b_u_10_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIACDNCFJN_U_U_C_IMPORTCURGAMESESSIONDATA_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIACDNCFJN_U_U_C_IMPORTCURGAMESESSIONDATA_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMIACDNCFJN__u_u_c) == 0x10, "LMIACDNCFJN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
