#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MULTIPATHHELPER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xECE46F0)
#define RPG_CLIENT_MULTIPATHHELPER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xECE4720)
#define RPG_CLIENT_MULTIPATHHELPER_U_U_C_GETMULTIPATHAVATARTYPESBYROLE_B_13_0_OFFSET UNITYSDK_OFFSET(0xECE4730)

namespace RPG::Client {
namespace offsets {
struct MultiPathHelper__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65261u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0xDB60u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xDB68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xECE46F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECE4720u;
    static constexpr ::std::uintptr_t kRva_m_GetMultiPathAvatarTypesByRole_b_u_13_0 = 0xECE4730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiPathHelper__u_u_c_TypeDefinitionIndex = 65261u;
#pragma pack(push, 1)
class MultiPathHelper__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MultiPathHelper__u_u_c_TypeDefinitionIndex, 0xDB60u));
    }
    [[nodiscard]] static ::RPG::Client::MultiPathHelper__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MultiPathHelper__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MultiPathHelper__u_u_c_TypeDefinitionIndex, 0xDB68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xECE46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECE4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMultiPathAvatarTypesByRole_b_u_13_0 = ::HNOHHOEPFHC (*)(void*, ::PEDNMPONAAO*, const ::MethodInfo*);
    struct Hook_m_GetMultiPathAvatarTypesByRole_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xECE4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMultiPathAvatarTypesByRole>b__13_0"; using Fn = Fn_m_GetMultiPathAvatarTypesByRole_b_u_13_0; };
    ::HNOHHOEPFHC m_GetMultiPathAvatarTypesByRole_b_u_13_0(::PEDNMPONAAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_U_U_C_GETMULTIPATHAVATARTYPESBYROLE_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HNOHHOEPFHC (*)(void*, ::PEDNMPONAAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_U_U_C_GETMULTIPATHAVATARTYPESBYROLE_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiPathHelper__u_u_c) == 0x10, "MultiPathHelper__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
