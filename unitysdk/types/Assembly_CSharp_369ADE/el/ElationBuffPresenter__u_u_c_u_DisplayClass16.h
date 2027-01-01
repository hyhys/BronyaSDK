#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELATIONBUFFPRESENTER_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D7AF0)
#define RPG_CLIENT_ELATIONBUFFPRESENTER_U_U_C_U_DISPLAYCLASS16_0_SETUPVIEW_B_0_OFFSET UNITYSDK_OFFSET(0xE0D8550)

namespace RPG::Client {
namespace offsets {
struct ElationBuffPresenter__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74386u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mergedList = 0x10u;
    static constexpr ::std::size_t kField_useDefaultType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D7AF0u;
    static constexpr ::std::uintptr_t kRva_m_SetupView_b_u_0 = 0xE0D8550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElationBuffPresenter__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 74386u;
#pragma pack(push, 1)
class ElationBuffPresenter__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::DEKIPIJNJBJ*>* mergedList; // 0x10
    ::System::Boolean useDefaultType; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBUFFPRESENTER_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBUFFPRESENTER_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupView_b_u_0 = ::System::Void (*)(void*, ::LDJIOJPKFAJ*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetupView_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE0D8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupView>b__0"; using Fn = Fn_m_SetupView_b_u_0; };
    ::System::Void m_SetupView_b_u_0(::LDJIOJPKFAJ* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBUFFPRESENTER_U_U_C_U_DISPLAYCLASS16_0_SETUPVIEW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDJIOJPKFAJ*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBUFFPRESENTER_U_U_C_U_DISPLAYCLASS16_0_SETUPVIEW_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElationBuffPresenter__u_u_c_u_DisplayClass16_0) == 0x20, "ElationBuffPresenter__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(ElationBuffPresenter__u_u_c_u_DisplayClass16_0, mergedList) == 0x10, "ElationBuffPresenter__u_u_c_u_DisplayClass16_0.mergedList offset mismatch");
static_assert(offsetof(ElationBuffPresenter__u_u_c_u_DisplayClass16_0, useDefaultType) == 0x18, "ElationBuffPresenter__u_u_c_u_DisplayClass16_0.useDefaultType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
