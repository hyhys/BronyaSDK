#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKECATCHSTATIC_U_U_C_U_DISPLAYCLASS52_1_CTOR_OFFSET UNITYSDK_OFFSET(0xDB8A820)
#define RPG_CLIENT_CAKECATCHSTATIC_U_U_C_U_DISPLAYCLASS52_1_STARTCAKEPERFORMANCE_B_0_OFFSET UNITYSDK_OFFSET(0xDB8C010)

namespace RPG::Client {
namespace offsets {
struct CakeCatchStatic__u_u_c_u_DisplayClass52_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65594u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_levelGraph = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB8A820u;
    static constexpr ::std::uintptr_t kRva_m_StartCakePerformance_b_u_0 = 0xDB8C010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchStatic__u_u_c_u_DisplayClass52_1_TypeDefinitionIndex = 65594u;
#pragma pack(push, 1)
class CakeCatchStatic__u_u_c_u_DisplayClass52_1 : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelGraphComponent* levelGraph; // 0x10
    ::RPG::Client::CakeCatchStatic__u_u_c_u_DisplayClass52_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB8A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_U_U_C_U_DISPLAYCLASS52_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_U_U_C_U_DISPLAYCLASS52_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartCakePerformance_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartCakePerformance_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB8C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartCakePerformance>b__0"; using Fn = Fn_m_StartCakePerformance_b_u_0; };
    ::System::Void m_StartCakePerformance_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_U_U_C_U_DISPLAYCLASS52_1_STARTCAKEPERFORMANCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_U_U_C_U_DISPLAYCLASS52_1_STARTCAKEPERFORMANCE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchStatic__u_u_c_u_DisplayClass52_1) == 0x20, "CakeCatchStatic__u_u_c_u_DisplayClass52_1 size mismatch");
static_assert(offsetof(CakeCatchStatic__u_u_c_u_DisplayClass52_1, levelGraph) == 0x10, "CakeCatchStatic__u_u_c_u_DisplayClass52_1.levelGraph offset mismatch");
static_assert(offsetof(CakeCatchStatic__u_u_c_u_DisplayClass52_1, CS_u_8_u_locals1) == 0x18, "CakeCatchStatic__u_u_c_u_DisplayClass52_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
