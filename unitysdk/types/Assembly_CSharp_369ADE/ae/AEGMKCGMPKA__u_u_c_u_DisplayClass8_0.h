#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEGMKCGMPKA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDA86440)
#define AEGMKCGMPKA_U_U_C_U_DISPLAYCLASS8_0_SENDSETLINEUPCSREQ_B_0_OFFSET UNITYSDK_OFFSET(0xDA86980)

namespace offsets {
struct AEGMKCGMPKA__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66565u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_mapID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA86440u;
    static constexpr ::std::uintptr_t kRva_m_SendSetLineupCsReq_b_u_0 = 0xDA86980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEGMKCGMPKA__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 66565u;
#pragma pack(push, 1)
class AEGMKCGMPKA__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::AEGMKCGMPKA* u_u_4_u_this; // 0x10
    ::System::UInt32 mapID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA86440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGMKCGMPKA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGMKCGMPKA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendSetLineupCsReq_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, ::NIEPBHBOCBI*, const ::MethodInfo*);
    struct Hook_m_SendSetLineupCsReq_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDA86980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendSetLineupCsReq>b__0"; using Fn = Fn_m_SendSetLineupCsReq_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_SendSetLineupCsReq_b_u_0(::NIEPBHBOCBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGMKCGMPKA_U_U_C_U_DISPLAYCLASS8_0_SENDSETLINEUPCSREQ_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::NIEPBHBOCBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGMKCGMPKA_U_U_C_U_DISPLAYCLASS8_0_SENDSETLINEUPCSREQ_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEGMKCGMPKA__u_u_c_u_DisplayClass8_0) == 0x20, "AEGMKCGMPKA__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(AEGMKCGMPKA__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x10, "AEGMKCGMPKA__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AEGMKCGMPKA__u_u_c_u_DisplayClass8_0, mapID) == 0x18, "AEGMKCGMPKA__u_u_c_u_DisplayClass8_0.mapID offset mismatch");
UNITYSDK_DIAG_POP
