#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKECATCHSTATIC_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB8A810)
#define RPG_CLIENT_CAKECATCHSTATIC_U_U_C_U_DISPLAYCLASS52_0_STARTCAKEPERFORMANCE_B_1_OFFSET UNITYSDK_OFFSET(0xDB8BF50)

namespace RPG::Client {
namespace offsets {
struct CakeCatchStatic__u_u_c_u_DisplayClass52_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65593u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_module_ = 0x10u;
    static constexpr ::std::size_t kField_performanceID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB8A810u;
    static constexpr ::std::uintptr_t kRva_m_StartCakePerformance_b_u_1 = 0xDB8BF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchStatic__u_u_c_u_DisplayClass52_0_TypeDefinitionIndex = 65593u;
#pragma pack(push, 1)
class CakeCatchStatic__u_u_c_u_DisplayClass52_0 : public ::Il2CppObject {
public:
    ::RPG::Client::CakeCatchModule* module_; // 0x10
    ::System::UInt32 performanceID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB8A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartCakePerformance_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartCakePerformance_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDB8BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartCakePerformance>b__1"; using Fn = Fn_m_StartCakePerformance_b_u_1; };
    ::System::Void m_StartCakePerformance_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_U_U_C_U_DISPLAYCLASS52_0_STARTCAKEPERFORMANCE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_U_U_C_U_DISPLAYCLASS52_0_STARTCAKEPERFORMANCE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchStatic__u_u_c_u_DisplayClass52_0) == 0x20, "CakeCatchStatic__u_u_c_u_DisplayClass52_0 size mismatch");
static_assert(offsetof(CakeCatchStatic__u_u_c_u_DisplayClass52_0, module_) == 0x10, "CakeCatchStatic__u_u_c_u_DisplayClass52_0.module_ offset mismatch");
static_assert(offsetof(CakeCatchStatic__u_u_c_u_DisplayClass52_0, performanceID) == 0x18, "CakeCatchStatic__u_u_c_u_DisplayClass52_0.performanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
