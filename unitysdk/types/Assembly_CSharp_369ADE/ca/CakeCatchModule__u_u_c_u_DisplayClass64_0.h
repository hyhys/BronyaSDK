#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKECATCHMODULE_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB86470)
#define RPG_CLIENT_CAKECATCHMODULE_U_U_C_U_DISPLAYCLASS64_0_OPENCAKEBOXRESULTPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xDB88690)
#define RPG_CLIENT_CAKECATCHMODULE_U_U_C_U_DISPLAYCLASS64_0_OPENCAKEBOXRESULTPAGE_B_1_OFFSET UNITYSDK_OFFSET(0xDB88820)

namespace RPG::Client {
namespace offsets {
struct CakeCatchModule__u_u_c_u_DisplayClass64_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65588u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onEnterCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB86470u;
    static constexpr ::std::uintptr_t kRva_m_OpenCakeBoxResultPage_b_u_0 = 0xDB88690u;
    static constexpr ::std::uintptr_t kRva_m_OpenCakeBoxResultPage_b_u_1 = 0xDB88820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchModule__u_u_c_u_DisplayClass64_0_TypeDefinitionIndex = 65588u;
#pragma pack(push, 1)
class CakeCatchModule__u_u_c_u_DisplayClass64_0 : public ::Il2CppObject {
public:
    ::RPG::Client::CakeCatchModule* u_u_4_u_this; // 0x10
    ::System::Action* onEnterCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB86470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHMODULE_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHMODULE_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenCakeBoxResultPage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenCakeBoxResultPage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB88690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenCakeBoxResultPage>b__0"; using Fn = Fn_m_OpenCakeBoxResultPage_b_u_0; };
    ::System::Void m_OpenCakeBoxResultPage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHMODULE_U_U_C_U_DISPLAYCLASS64_0_OPENCAKEBOXRESULTPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHMODULE_U_U_C_U_DISPLAYCLASS64_0_OPENCAKEBOXRESULTPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenCakeBoxResultPage_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenCakeBoxResultPage_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDB88820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenCakeBoxResultPage>b__1"; using Fn = Fn_m_OpenCakeBoxResultPage_b_u_1; };
    ::System::Void m_OpenCakeBoxResultPage_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHMODULE_U_U_C_U_DISPLAYCLASS64_0_OPENCAKEBOXRESULTPAGE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHMODULE_U_U_C_U_DISPLAYCLASS64_0_OPENCAKEBOXRESULTPAGE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchModule__u_u_c_u_DisplayClass64_0) == 0x20, "CakeCatchModule__u_u_c_u_DisplayClass64_0 size mismatch");
static_assert(offsetof(CakeCatchModule__u_u_c_u_DisplayClass64_0, u_u_4_u_this) == 0x10, "CakeCatchModule__u_u_c_u_DisplayClass64_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CakeCatchModule__u_u_c_u_DisplayClass64_0, onEnterCallback) == 0x18, "CakeCatchModule__u_u_c_u_DisplayClass64_0.onEnterCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
