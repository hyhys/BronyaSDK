#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMFMCGDHBIO_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17857280)
#define HMFMCGDHBIO_U_U_C_U_DISPLAYCLASS10_0_TRYASSIGNBASICEQUIP_B_0_OFFSET UNITYSDK_OFFSET(0x17857310)
#define HMFMCGDHBIO_U_U_C_U_DISPLAYCLASS10_0_TRYASSIGNBASICEQUIP_G_NOTAVAILABLE_2_OFFSET UNITYSDK_OFFSET(0x17857320)

namespace offsets {
struct HMFMCGDHBIO__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68315u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_usedUIDs = 0x10u;
    static constexpr ::std::size_t kField_track = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17857280u;
    static constexpr ::std::uintptr_t kRva_u_u_TryAssignBasicEquip_b_u_0 = 0x17857310u;
    static constexpr ::std::uintptr_t kRva_u_u_TryAssignBasicEquip_g_u_NotAvailable_2 = 0x17857320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMFMCGDHBIO__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 68315u;
#pragma pack(push, 1)
class HMFMCGDHBIO__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* usedUIDs; // 0x10
    ::RPG::Client::GridFightEquipTrack* track; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17857280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryAssignBasicEquip_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_u_u_TryAssignBasicEquip_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17857310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryAssignBasicEquip>b__0"; using Fn = Fn_u_u_TryAssignBasicEquip_b_u_0; };
    ::System::Boolean u_u_TryAssignBasicEquip_b_u_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_U_U_C_U_DISPLAYCLASS10_0_TRYASSIGNBASICEQUIP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_U_U_C_U_DISPLAYCLASS10_0_TRYASSIGNBASICEQUIP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryAssignBasicEquip_g_u_NotAvailable_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_u_u_TryAssignBasicEquip_g_u_NotAvailable_2 { static constexpr ::std::uintptr_t rva = 0x17857320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryAssignBasicEquip>g___NotAvailable|2"; using Fn = Fn_u_u_TryAssignBasicEquip_g_u_NotAvailable_2; };
    ::System::Boolean u_u_TryAssignBasicEquip_g_u_NotAvailable_2(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_U_U_C_U_DISPLAYCLASS10_0_TRYASSIGNBASICEQUIP_G_NOTAVAILABLE_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_U_U_C_U_DISPLAYCLASS10_0_TRYASSIGNBASICEQUIP_G_NOTAVAILABLE_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMFMCGDHBIO__u_u_c_u_DisplayClass10_0) == 0x20, "HMFMCGDHBIO__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(HMFMCGDHBIO__u_u_c_u_DisplayClass10_0, usedUIDs) == 0x10, "HMFMCGDHBIO__u_u_c_u_DisplayClass10_0.usedUIDs offset mismatch");
static_assert(offsetof(HMFMCGDHBIO__u_u_c_u_DisplayClass10_0, track) == 0x18, "HMFMCGDHBIO__u_u_c_u_DisplayClass10_0.track offset mismatch");
UNITYSDK_DIAG_POP
