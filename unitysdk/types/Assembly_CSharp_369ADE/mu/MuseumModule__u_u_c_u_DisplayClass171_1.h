#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS171_1_CTOR_OFFSET UNITYSDK_OFFSET(0xED09750)
#define RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS171_1_REFRESHSTAFFAVAILABLE_B_1_OFFSET UNITYSDK_OFFSET(0xED0B8A0)

namespace RPG::Client {
namespace offsets {
struct MuseumModule__u_u_c_u_DisplayClass171_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69464u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_museumStaffData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED09750u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshStaffAvailable_b_u_1 = 0xED0B8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumModule__u_u_c_u_DisplayClass171_1_TypeDefinitionIndex = 69464u;
#pragma pack(push, 1)
class MuseumModule__u_u_c_u_DisplayClass171_1 : public ::Il2CppObject {
public:
    ::RPG::Client::MuseumModule__u_u_c_u_DisplayClass171_0* CS_u_8_u_locals1; // 0x10
    ::RPG::Client::MuseumStaffData* museumStaffData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED09750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS171_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS171_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshStaffAvailable_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_RefreshStaffAvailable_b_u_1 { static constexpr ::std::uintptr_t rva = 0xED0B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshStaffAvailable>b__1"; using Fn = Fn_u_u_RefreshStaffAvailable_b_u_1; };
    ::System::Void u_u_RefreshStaffAvailable_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS171_1_REFRESHSTAFFAVAILABLE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS171_1_REFRESHSTAFFAVAILABLE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumModule__u_u_c_u_DisplayClass171_1) == 0x20, "MuseumModule__u_u_c_u_DisplayClass171_1 size mismatch");
static_assert(offsetof(MuseumModule__u_u_c_u_DisplayClass171_1, CS_u_8_u_locals1) == 0x10, "MuseumModule__u_u_c_u_DisplayClass171_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(MuseumModule__u_u_c_u_DisplayClass171_1, museumStaffData) == 0x18, "MuseumModule__u_u_c_u_DisplayClass171_1.museumStaffData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
