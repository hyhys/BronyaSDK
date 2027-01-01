#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIDDFDEAEGB_U_U_C_U_DISPLAYCLASS39_2_CTOR_OFFSET UNITYSDK_OFFSET(0xC549EC0)
#define BIDDFDEAEGB_U_U_C_U_DISPLAYCLASS39_2_INITSERVERHOYOGROUPCLIENTENTITYDEF_B_2_OFFSET UNITYSDK_OFFSET(0xC54C1F0)

namespace offsets {
struct BIDDFDEAEGB__u_u_c_u_DisplayClass39_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64705u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mapPropDef = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC549EC0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitServerHoyoGroupClientEntityDef_b_u_2 = 0xC54C1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIDDFDEAEGB__u_u_c_u_DisplayClass39_2_TypeDefinitionIndex = 64705u;
#pragma pack(push, 1)
class BIDDFDEAEGB__u_u_c_u_DisplayClass39_2 : public ::Il2CppObject {
public:
    ::RPG::Client::MapPropDef* mapPropDef; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC549EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDDFDEAEGB_U_U_C_U_DISPLAYCLASS39_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDDFDEAEGB_U_U_C_U_DISPLAYCLASS39_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitServerHoyoGroupClientEntityDef_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_u_u_InitServerHoyoGroupClientEntityDef_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC54C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitServerHoyoGroupClientEntityDef>b__2"; using Fn = Fn_u_u_InitServerHoyoGroupClientEntityDef_b_u_2; };
    ::System::Boolean u_u_InitServerHoyoGroupClientEntityDef_b_u_2(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDDFDEAEGB_U_U_C_U_DISPLAYCLASS39_2_INITSERVERHOYOGROUPCLIENTENTITYDEF_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDDFDEAEGB_U_U_C_U_DISPLAYCLASS39_2_INITSERVERHOYOGROUPCLIENTENTITYDEF_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIDDFDEAEGB__u_u_c_u_DisplayClass39_2) == 0x18, "BIDDFDEAEGB__u_u_c_u_DisplayClass39_2 size mismatch");
static_assert(offsetof(BIDDFDEAEGB__u_u_c_u_DisplayClass39_2, mapPropDef) == 0x10, "BIDDFDEAEGB__u_u_c_u_DisplayClass39_2.mapPropDef offset mismatch");
UNITYSDK_DIAG_POP
