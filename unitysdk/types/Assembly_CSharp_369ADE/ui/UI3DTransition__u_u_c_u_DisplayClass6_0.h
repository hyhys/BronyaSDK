#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF7CF560)
#define RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS6_0_WAITFOR_B_0_OFFSET UNITYSDK_OFFSET(0xF7CFD40)

namespace RPG::Client {
namespace offsets {
struct UI3DTransition__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76352u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7CF560u;
    static constexpr ::std::uintptr_t kRva_u_u_WaitFor_b_u_0 = 0xF7CFD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DTransition__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 76352u;
#pragma pack(push, 1)
class UI3DTransition__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7CF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_WaitFor_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_WaitFor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF7CFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_WaitFor>b__0"; using Fn = Fn_u_u_WaitFor_b_u_0; };
    ::System::Void u_u_WaitFor_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS6_0_WAITFOR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_U_U_C_U_DISPLAYCLASS6_0_WAITFOR_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DTransition__u_u_c_u_DisplayClass6_0) == 0x18, "UI3DTransition__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(UI3DTransition__u_u_c_u_DisplayClass6_0, promise) == 0x10, "UI3DTransition__u_u_c_u_DisplayClass6_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
