#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFJAJBNPIIA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x162E8E80)
#define EFJAJBNPIIA_U_U_C_U_DISPLAYCLASS5_0_SHOWROGUENOUSNEWMAINSTORYPAGE_B_0_OFFSET UNITYSDK_OFFSET(0x162E92F0)

namespace offsets {
struct EFJAJBNPIIA__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70628u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E8E80u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowRogueNousNewMainStoryPage_b_u_0 = 0x162E92F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFJAJBNPIIA__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 70628u;
#pragma pack(push, 1)
class EFJAJBNPIIA__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJAJBNPIIA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJAJBNPIIA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowRogueNousNewMainStoryPage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowRogueNousNewMainStoryPage_b_u_0 { static constexpr ::std::uintptr_t rva = 0x162E92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowRogueNousNewMainStoryPage>b__0"; using Fn = Fn_u_u_ShowRogueNousNewMainStoryPage_b_u_0; };
    ::System::Void u_u_ShowRogueNousNewMainStoryPage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJAJBNPIIA_U_U_C_U_DISPLAYCLASS5_0_SHOWROGUENOUSNEWMAINSTORYPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJAJBNPIIA_U_U_C_U_DISPLAYCLASS5_0_SHOWROGUENOUSNEWMAINSTORYPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFJAJBNPIIA__u_u_c_u_DisplayClass5_0) == 0x18, "EFJAJBNPIIA__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(EFJAJBNPIIA__u_u_c_u_DisplayClass5_0, promise) == 0x10, "EFJAJBNPIIA__u_u_c_u_DisplayClass5_0.promise offset mismatch");
UNITYSDK_DIAG_POP
