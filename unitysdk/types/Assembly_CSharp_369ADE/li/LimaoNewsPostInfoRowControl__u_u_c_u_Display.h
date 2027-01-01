#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7B8CE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_U_U_C_U_DISPLAYCLASS7_0_PLAYANIMATION_B_0_OFFSET UNITYSDK_OFFSET(0xE7B8D70)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPostInfoRowControl__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85084u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_animationName = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::size_t kField_animationEvent = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7B8CE0u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayAnimation_b_u_0 = 0xE7B8D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPostInfoRowControl__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 85084u;
#pragma pack(push, 1)
class LimaoNewsPostInfoRowControl__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::String* animationName; // 0x10
    ::RPG::Client::Promises::Promise* promise; // 0x18
    ::RPG::Client::RPGAnimationEvent* animationEvent; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7B8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayAnimation_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayAnimation_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7B8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayAnimation>b__0"; using Fn = Fn_u_u_PlayAnimation_b_u_0; };
    ::System::Void u_u_PlayAnimation_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_U_U_C_U_DISPLAYCLASS7_0_PLAYANIMATION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_U_U_C_U_DISPLAYCLASS7_0_PLAYANIMATION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPostInfoRowControl__u_u_c_u_DisplayClass7_0) == 0x28, "LimaoNewsPostInfoRowControl__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl__u_u_c_u_DisplayClass7_0, animationName) == 0x10, "LimaoNewsPostInfoRowControl__u_u_c_u_DisplayClass7_0.animationName offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl__u_u_c_u_DisplayClass7_0, promise) == 0x18, "LimaoNewsPostInfoRowControl__u_u_c_u_DisplayClass7_0.promise offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl__u_u_c_u_DisplayClass7_0, animationEvent) == 0x20, "LimaoNewsPostInfoRowControl__u_u_c_u_DisplayClass7_0.animationEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
