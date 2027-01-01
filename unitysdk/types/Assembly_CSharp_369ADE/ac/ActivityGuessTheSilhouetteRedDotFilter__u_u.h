#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD623850)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_U_U_C_U_DISPLAYCLASS5_0_UPDATEISNEWREDDOT_B_0_OFFSET UNITYSDK_OFFSET(0xD6246B0)

namespace RPG::Client {
namespace offsets {
struct ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69960u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_module_ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD623850u;
    static constexpr ::std::uintptr_t kRva_m_UpdateIsNewRedDot_b_u_0 = 0xD6246B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 69960u;
#pragma pack(push, 1)
class ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityGuessTheSilhouetteRedDotFilter* u_u_4_u_this; // 0x10
    ::RPG::Client::ActivityGuessTheSilhouetteModule* module_; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD623850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateIsNewRedDot_b_u_0 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*);
    struct Hook_m_UpdateIsNewRedDot_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6246B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateIsNewRedDot>b__0"; using Fn = Fn_m_UpdateIsNewRedDot_b_u_0; };
    ::System::Void m_UpdateIsNewRedDot_b_u_0(::Il2CppList<::RPG::Client::MainMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_U_U_C_U_DISPLAYCLASS5_0_UPDATEISNEWREDDOT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_U_U_C_U_DISPLAYCLASS5_0_UPDATEISNEWREDDOT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass5_0) == 0x20, "ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass5_0, module_) == 0x18, "ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass5_0.module_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
