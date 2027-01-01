#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TITANATLASGROUP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF711610)
#define RPG_CLIENT_TITANATLASGROUP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF711650)
#define RPG_CLIENT_TITANATLASGROUP_U_U_C_GETALLBASEINFOS_B_2_0_OFFSET UNITYSDK_OFFSET(0xF711660)

namespace RPG::Client {
namespace offsets {
struct TitanAtlasGroup__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71290u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x2D3F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2D3F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF711610u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF711650u;
    static constexpr ::std::uintptr_t kRva_m_GetAllBaseInfos_b_u_2_0 = 0xF711660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TitanAtlasGroup__u_u_c_TypeDefinitionIndex = 71290u;
#pragma pack(push, 1)
class TitanAtlasGroup__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TitanAtlasGroup__u_u_c_TypeDefinitionIndex, 0x2D3F0u));
    }
    [[nodiscard]] static ::RPG::Client::TitanAtlasGroup__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::TitanAtlasGroup__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TitanAtlasGroup__u_u_c_TypeDefinitionIndex, 0x2D3F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF711610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF711650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllBaseInfos_b_u_2_0 = ::System::Int32 (*)(void*, ::RPG::Client::TitanAtlasInfo*, ::RPG::Client::TitanAtlasInfo*, const ::MethodInfo*);
    struct Hook_m_GetAllBaseInfos_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xF711660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllBaseInfos>b__2_0"; using Fn = Fn_m_GetAllBaseInfos_b_u_2_0; };
    ::System::Int32 m_GetAllBaseInfos_b_u_2_0(::RPG::Client::TitanAtlasInfo* a1, ::RPG::Client::TitanAtlasInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_U_U_C_GETALLBASEINFOS_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TitanAtlasInfo*, ::RPG::Client::TitanAtlasInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_U_U_C_GETALLBASEINFOS_B_2_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TitanAtlasGroup__u_u_c) == 0x10, "TitanAtlasGroup__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
