#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE0B9C0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS42_0_ISROUNDANYSUBMISSIONFINISHED_B_0_OFFSET UNITYSDK_OFFSET(0xDE0C290)

namespace RPG::Client {
namespace offsets {
struct ChimeraWorkRoundInfo__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66135u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE0B9C0u;
    static constexpr ::std::uintptr_t kRva_u_u_IsRoundAnySubMissionFinished_b_u_0 = 0xDE0C290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkRoundInfo__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 66135u;
#pragma pack(push, 1)
class ChimeraWorkRoundInfo__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE0B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_IsRoundAnySubMissionFinished_b_u_0 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::SubMissionData*>*, const ::MethodInfo*);
    struct Hook_u_u_IsRoundAnySubMissionFinished_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE0C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_IsRoundAnySubMissionFinished>b__0"; using Fn = Fn_u_u_IsRoundAnySubMissionFinished_b_u_0; };
    ::System::Void u_u_IsRoundAnySubMissionFinished_b_u_0(::Il2CppList<::RPG::Client::SubMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS42_0_ISROUNDANYSUBMISSIONFINISHED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::SubMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS42_0_ISROUNDANYSUBMISSIONFINISHED_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkRoundInfo__u_u_c_u_DisplayClass42_0) == 0x18, "ChimeraWorkRoundInfo__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(ChimeraWorkRoundInfo__u_u_c_u_DisplayClass42_0, promise) == 0x10, "ChimeraWorkRoundInfo__u_u_c_u_DisplayClass42_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
