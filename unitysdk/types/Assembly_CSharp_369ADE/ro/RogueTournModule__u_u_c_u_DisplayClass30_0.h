#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF425D20)
#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_0_OFFSET UNITYSDK_OFFSET(0xF438700)
#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_1_OFFSET UNITYSDK_OFFSET(0xF438730)
#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_4_OFFSET UNITYSDK_OFFSET(0xF438890)
#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_5_OFFSET UNITYSDK_OFFSET(0xF4388C0)
#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_2_OFFSET UNITYSDK_OFFSET(0xF438930)
#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_3_OFFSET UNITYSDK_OFFSET(0xF438950)

namespace RPG::Client {
namespace offsets {
struct RogueTournModule__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70946u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_4 = 0x10u;
    static constexpr ::std::size_t kField_reqPromise = 0x18u;
    static constexpr ::std::size_t kField_promise = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_5 = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF425D20u;
    static constexpr ::std::uintptr_t kRva_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_0 = 0xF438700u;
    static constexpr ::std::uintptr_t kRva_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_1 = 0xF438730u;
    static constexpr ::std::uintptr_t kRva_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_4 = 0xF438890u;
    static constexpr ::std::uintptr_t kRva_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_5 = 0xF4388C0u;
    static constexpr ::std::uintptr_t kRva_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_2 = 0xF438930u;
    static constexpr ::std::uintptr_t kRva_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_3 = 0xF438950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournModule__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 70946u;
#pragma pack(push, 1)
class RogueTournModule__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_4; // 0x10
    ::Il2CppObject* reqPromise; // 0x18
    ::RPG::Client::Promises::Promise* promise; // 0x20
    ::Il2CppObject* u_u_9_u_5; // 0x28
    ::RPG::Client::RogueTournModule* u_u_4_u_this; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF425D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_0 = ::System::Void (*)(void*, ::GKLHNHFCDBL*, const ::MethodInfo*);
    struct Hook_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF438700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetRogueTournBuildRefStaticDataHttpReq>b__0"; using Fn = Fn_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_0; };
    ::System::Void m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_0(::GKLHNHFCDBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKLHNHFCDBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF438730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetRogueTournBuildRefStaticDataHttpReq>b__1"; using Fn = Fn_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_1; };
    ::System::Void m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_4 = ::System::Void (*)(void*, ::GKLHNHFCDBL*, const ::MethodInfo*);
    struct Hook_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_4 { static constexpr ::std::uintptr_t rva = 0xF438890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetRogueTournBuildRefStaticDataHttpReq>b__4"; using Fn = Fn_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_4; };
    ::System::Void m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_4(::GKLHNHFCDBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKLHNHFCDBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_5 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_5 { static constexpr ::std::uintptr_t rva = 0xF4388C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetRogueTournBuildRefStaticDataHttpReq>b__5"; using Fn = Fn_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_5; };
    ::System::Void m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_5(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF438930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetRogueTournBuildRefStaticDataHttpReq>b__2"; using Fn = Fn_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_2; };
    ::System::Void m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_3 { static constexpr ::std::uintptr_t rva = 0xF438950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetRogueTournBuildRefStaticDataHttpReq>b__3"; using Fn = Fn_m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_3; };
    ::System::Void m_SendGetRogueTournBuildRefStaticDataHttpReq_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS30_0_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournModule__u_u_c_u_DisplayClass30_0) == 0x38, "RogueTournModule__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass30_0, u_u_9_u_4) == 0x10, "RogueTournModule__u_u_c_u_DisplayClass30_0.u_u_9_u_4 offset mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass30_0, reqPromise) == 0x18, "RogueTournModule__u_u_c_u_DisplayClass30_0.reqPromise offset mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass30_0, promise) == 0x20, "RogueTournModule__u_u_c_u_DisplayClass30_0.promise offset mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass30_0, u_u_9_u_5) == 0x28, "RogueTournModule__u_u_c_u_DisplayClass30_0.u_u_9_u_5 offset mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass30_0, u_u_4_u_this) == 0x30, "RogueTournModule__u_u_c_u_DisplayClass30_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
