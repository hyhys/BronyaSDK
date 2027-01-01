#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PUNKLORDINSTANCE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF21A960)
#define RPG_CLIENT_PUNKLORDINSTANCE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF21A9A0)
#define RPG_CLIENT_PUNKLORDINSTANCE_U_U_C_TIMEOUT_B_5_0_OFFSET UNITYSDK_OFFSET(0xF21A9B0)
#define RPG_CLIENT_PUNKLORDINSTANCE_U_U_C_KILLEDBYOTHERS_B_6_0_OFFSET UNITYSDK_OFFSET(0xF21AA10)

namespace RPG::Client {
namespace offsets {
struct PunkLordInstance__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69889u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x61CB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x61CB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x61CC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF21A960u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF21A9A0u;
    static constexpr ::std::uintptr_t kRva_m_TimeOut_b_u_5_0 = 0xF21A9B0u;
    static constexpr ::std::uintptr_t kRva_m_KilledByOthers_b_u_6_0 = 0xF21AA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PunkLordInstance__u_u_c_TypeDefinitionIndex = 69889u;
#pragma pack(push, 1)
class PunkLordInstance__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PunkLordInstance__u_u_c_TypeDefinitionIndex, 0x61CB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PunkLordInstance__u_u_c_TypeDefinitionIndex, 0x61CB8u));
    }
    [[nodiscard]] static ::RPG::Client::PunkLordInstance__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PunkLordInstance__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PunkLordInstance__u_u_c_TypeDefinitionIndex, 0x61CC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF21A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF21A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TimeOut_b_u_5_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TimeOut_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xF21A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TimeOut>b__5_0"; using Fn = Fn_m_TimeOut_b_u_5_0; };
    ::System::Void m_TimeOut_b_u_5_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_U_U_C_TIMEOUT_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_U_U_C_TIMEOUT_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_KilledByOthers_b_u_6_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_KilledByOthers_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xF21AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<KilledByOthers>b__6_0"; using Fn = Fn_m_KilledByOthers_b_u_6_0; };
    ::System::Void m_KilledByOthers_b_u_6_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_U_U_C_KILLEDBYOTHERS_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_U_U_C_KILLEDBYOTHERS_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PunkLordInstance__u_u_c) == 0x10, "PunkLordInstance__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
