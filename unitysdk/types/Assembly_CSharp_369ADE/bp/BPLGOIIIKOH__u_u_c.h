#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPLGOIIIKOH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD162C70)
#define BPLGOIIIKOH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD162CB0)
#define BPLGOIIIKOH_U_U_C_UPDATEROLE_B_2_0_OFFSET UNITYSDK_OFFSET(0xD162CC0)

namespace offsets {
struct BPLGOIIIKOH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67756u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6C6B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x6C6B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD162C70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD162CB0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRole_b_u_2_0 = 0xD162CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPLGOIIIKOH__u_u_c_TypeDefinitionIndex = 67756u;
#pragma pack(push, 1)
class BPLGOIIIKOH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BPLGOIIIKOH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BPLGOIIIKOH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BPLGOIIIKOH__u_u_c_TypeDefinitionIndex, 0x6C6B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BPLGOIIIKOH__u_u_c_TypeDefinitionIndex, 0x6C6B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD162C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPLGOIIIKOH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPLGOIIIKOH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD162CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPLGOIIIKOH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPLGOIIIKOH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRole_b_u_2_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_UpdateRole_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xD162CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateRole>b__2_0"; using Fn = Fn_m_UpdateRole_b_u_2_0; };
    ::System::UInt32 m_UpdateRole_b_u_2_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPLGOIIIKOH_U_U_C_UPDATEROLE_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPLGOIIIKOH_U_U_C_UPDATEROLE_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPLGOIIIKOH__u_u_c) == 0x10, "BPLGOIIIKOH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
