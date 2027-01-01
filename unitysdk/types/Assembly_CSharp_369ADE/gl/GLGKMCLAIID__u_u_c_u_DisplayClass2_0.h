#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLGKMCLAIID_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17551500)
#define GLGKMCLAIID_U_U_C_U_DISPLAYCLASS2_0_ONENTER_B_0_OFFSET UNITYSDK_OFFSET(0x17551C00)
#define GLGKMCLAIID_U_U_C_U_DISPLAYCLASS2_0_ONENTER_B_1_OFFSET UNITYSDK_OFFSET(0x17551CD0)
#define GLGKMCLAIID_U_U_C_U_DISPLAYCLASS2_0_ONENTER_B_2_OFFSET UNITYSDK_OFFSET(0x17551D00)

namespace offsets {
struct GLGKMCLAIID__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82049u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_phaseData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17551500u;
    static constexpr ::std::uintptr_t kRva_m_OnEnter_b_u_0 = 0x17551C00u;
    static constexpr ::std::uintptr_t kRva_m_OnEnter_b_u_1 = 0x17551CD0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnter_b_u_2 = 0x17551D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLGKMCLAIID__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 82049u;
#pragma pack(push, 1)
class GLGKMCLAIID__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::GLGKMCLAIID* u_u_4_u_this; // 0x10
    ::MOJFFDOILBN* phaseData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17551500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGKMCLAIID_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGKMCLAIID_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnter_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnter_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17551C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnter>b__0"; using Fn = Fn_m_OnEnter_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_OnEnter_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGKMCLAIID_U_U_C_U_DISPLAYCLASS2_0_ONENTER_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGKMCLAIID_U_U_C_U_DISPLAYCLASS2_0_ONENTER_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnter_b_u_1 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnter_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17551CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnter>b__1"; using Fn = Fn_m_OnEnter_b_u_1; };
    ::RPG::Client::Promises::IPromise* m_OnEnter_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGKMCLAIID_U_U_C_U_DISPLAYCLASS2_0_ONENTER_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGKMCLAIID_U_U_C_U_DISPLAYCLASS2_0_ONENTER_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnter_b_u_2 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnter_b_u_2 { static constexpr ::std::uintptr_t rva = 0x17551D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnter>b__2"; using Fn = Fn_m_OnEnter_b_u_2; };
    ::RPG::Client::Promises::IPromise* m_OnEnter_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGKMCLAIID_U_U_C_U_DISPLAYCLASS2_0_ONENTER_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGKMCLAIID_U_U_C_U_DISPLAYCLASS2_0_ONENTER_B_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLGKMCLAIID__u_u_c_u_DisplayClass2_0) == 0x20, "GLGKMCLAIID__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(GLGKMCLAIID__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "GLGKMCLAIID__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GLGKMCLAIID__u_u_c_u_DisplayClass2_0, phaseData) == 0x18, "GLGKMCLAIID__u_u_c_u_DisplayClass2_0.phaseData offset mismatch");
UNITYSDK_DIAG_POP
