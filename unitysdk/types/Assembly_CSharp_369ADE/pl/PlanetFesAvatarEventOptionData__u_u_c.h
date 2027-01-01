#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF8E190)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEF8E1D0)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_U_U_C_GET_ISALLRESULTGOT_B_21_0_OFFSET UNITYSDK_OFFSET(0xEF8E1E0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarEventOptionData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69678u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3D1D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x3D1D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF8E190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF8E1D0u;
    static constexpr ::std::uintptr_t kRva__get_IsAllResultGot_b_u_21_0 = 0xEF8E1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarEventOptionData__u_u_c_TypeDefinitionIndex = 69678u;
#pragma pack(push, 1)
class PlanetFesAvatarEventOptionData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::PlanetFesAvatarEventOptionData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PlanetFesAvatarEventOptionData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesAvatarEventOptionData__u_u_c_TypeDefinitionIndex, 0x3D1D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesAvatarEventOptionData__u_u_c_TypeDefinitionIndex, 0x3D1D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF8E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF8E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsAllResultGot_b_u_21_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__get_IsAllResultGot_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xEF8E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsAllResultGot>b__21_0"; using Fn = Fn__get_IsAllResultGot_b_u_21_0; };
    ::System::Boolean _get_IsAllResultGot_b_u_21_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_U_U_C_GET_ISALLRESULTGOT_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_U_U_C_GET_ISALLRESULTGOT_B_21_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarEventOptionData__u_u_c) == 0x10, "PlanetFesAvatarEventOptionData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
