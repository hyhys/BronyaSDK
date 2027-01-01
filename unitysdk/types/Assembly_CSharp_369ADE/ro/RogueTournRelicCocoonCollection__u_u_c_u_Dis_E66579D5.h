#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF4610F0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_U_DISPLAYCLASS18_0_CHECKISCOCOONDATAAVAILABLE_B_0_OFFSET UNITYSDK_OFFSET(0xF461220)

namespace RPG::Client {
namespace offsets {
struct RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70916u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cocoonData = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4610F0u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckIsCocoonDataAvailable_b_u_0 = 0xF461220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 70916u;
#pragma pack(push, 1)
class RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournRelicCocoonData* cocoonData; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4610F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckIsCocoonDataAvailable_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueTournRelicCocoonData*, const ::MethodInfo*);
    struct Hook_u_u_CheckIsCocoonDataAvailable_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF461220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckIsCocoonDataAvailable>b__0"; using Fn = Fn_u_u_CheckIsCocoonDataAvailable_b_u_0; };
    ::System::Boolean u_u_CheckIsCocoonDataAvailable_b_u_0(::RPG::Client::RogueTournRelicCocoonData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_U_DISPLAYCLASS18_0_CHECKISCOCOONDATAAVAILABLE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueTournRelicCocoonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_U_DISPLAYCLASS18_0_CHECKISCOCOONDATAAVAILABLE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass18_0) == 0x20, "RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass18_0, cocoonData) == 0x10, "RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass18_0.cocoonData offset mismatch");
static_assert(offsetof(RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass18_0, u_u_9_u_0) == 0x18, "RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass18_0.u_u_9_u_0 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
