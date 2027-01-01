#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7815C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_U_U_C_U_DISPLAYCLASS4_0_OPENTRACKMAPPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xE782C50)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsEntityTrackService__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85006u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_trackData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7815C0u;
    static constexpr ::std::uintptr_t kRva_u_u_OpenTrackMapPage_b_u_0 = 0xE782C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsEntityTrackService__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 85006u;
#pragma pack(push, 1)
class LimaoNewsEntityTrackService__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsEntityTrackService* u_u_4_u_this; // 0x10
    ::ALOHJILIGNK* trackData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7815C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OpenTrackMapPage_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography*, const ::MethodInfo*);
    struct Hook_u_u_OpenTrackMapPage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE782C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OpenTrackMapPage>b__0"; using Fn = Fn_u_u_OpenTrackMapPage_b_u_0; };
    ::System::Void u_u_OpenTrackMapPage_b_u_0(::RPG::Client::NavMap::ICartography* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_U_U_C_U_DISPLAYCLASS4_0_OPENTRACKMAPPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_U_U_C_U_DISPLAYCLASS4_0_OPENTRACKMAPPAGE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsEntityTrackService__u_u_c_u_DisplayClass4_0) == 0x20, "LimaoNewsEntityTrackService__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(LimaoNewsEntityTrackService__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "LimaoNewsEntityTrackService__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LimaoNewsEntityTrackService__u_u_c_u_DisplayClass4_0, trackData) == 0x18, "LimaoNewsEntityTrackService__u_u_c_u_DisplayClass4_0.trackData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
