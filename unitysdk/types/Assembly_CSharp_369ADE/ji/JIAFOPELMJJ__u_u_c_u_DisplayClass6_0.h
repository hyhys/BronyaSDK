#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0D6380)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS6_0_STARTFORMIDPACKPS_B_0_OFFSET UNITYSDK_OFFSET(0xC0F0FF0)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS6_0_STARTFORMIDPACKPS_B_1_OFFSET UNITYSDK_OFFSET(0xC0F2770)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS6_0_STARTFORMIDPACKPS_B_2_OFFSET UNITYSDK_OFFSET(0xC0F2790)

namespace offsets {
struct JIAFOPELMJJ__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61937u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_videoData = 0x10u;
    static constexpr ::std::size_t kField_archiveData = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_designData = 0x28u;
    static constexpr ::std::size_t kField_nativeData = 0x30u;
    static constexpr ::std::size_t kField_startData = 0x38u;
    static constexpr ::std::size_t kField_queue = 0x40u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x48u;
    static constexpr ::std::size_t kField_luaData = 0x50u;
    static constexpr ::std::size_t kField_rawData = 0x58u;
    static constexpr ::std::size_t kField_blockData = 0x60u;
    static constexpr ::std::size_t kField_progressDescText = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0D6380u;
    static constexpr ::std::uintptr_t kRva_m_StartForMidPackPS_b_u_0 = 0xC0F0FF0u;
    static constexpr ::std::uintptr_t kRva_m_StartForMidPackPS_b_u_1 = 0xC0F2770u;
    static constexpr ::std::uintptr_t kRva_m_StartForMidPackPS_b_u_2 = 0xC0F2790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAFOPELMJJ__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 61937u;
#pragma pack(push, 1)
class JIAFOPELMJJ__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::OAHKEMMHANM* videoData; // 0x10
    ::AODPGPILMKK* archiveData; // 0x18
    ::JIAFOPELMJJ* u_u_4_u_this; // 0x20
    ::DJLGNEMNIKI* designData; // 0x28
    ::EMGAGCLHCNL* nativeData; // 0x30
    ::OFLJCMOBHIH* startData; // 0x38
    ::EJLIOMPMHHI* queue; // 0x40
    ::Il2CppObject* u_u_9_u_1; // 0x48
    ::NBNLIDCJLHK* luaData; // 0x50
    ::BMNJKMDDACL* rawData; // 0x58
    ::EADIJOHAPHK* blockData; // 0x60
    ::RPG::Client::TextID progressDescText; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0D6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartForMidPackPS_b_u_0 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*);
    struct Hook_m_StartForMidPackPS_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC0F0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartForMidPackPS>b__0"; using Fn = Fn_m_StartForMidPackPS_b_u_0; };
    ::System::Void m_StartForMidPackPS_b_u_0(::HGCEOEHGPPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS6_0_STARTFORMIDPACKPS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS6_0_STARTFORMIDPACKPS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartForMidPackPS_b_u_1 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*);
    struct Hook_m_StartForMidPackPS_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC0F2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartForMidPackPS>b__1"; using Fn = Fn_m_StartForMidPackPS_b_u_1; };
    ::System::Void m_StartForMidPackPS_b_u_1(::HGCEOEHGPPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS6_0_STARTFORMIDPACKPS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS6_0_STARTFORMIDPACKPS_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartForMidPackPS_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartForMidPackPS_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC0F2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartForMidPackPS>b__2"; using Fn = Fn_m_StartForMidPackPS_b_u_2; };
    ::System::Void m_StartForMidPackPS_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS6_0_STARTFORMIDPACKPS_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS6_0_STARTFORMIDPACKPS_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAFOPELMJJ__u_u_c_u_DisplayClass6_0) == 0x78, "JIAFOPELMJJ__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass6_0, videoData) == 0x10, "JIAFOPELMJJ__u_u_c_u_DisplayClass6_0.videoData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass6_0, archiveData) == 0x18, "JIAFOPELMJJ__u_u_c_u_DisplayClass6_0.archiveData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x20, "JIAFOPELMJJ__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass6_0, designData) == 0x28, "JIAFOPELMJJ__u_u_c_u_DisplayClass6_0.designData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass6_0, nativeData) == 0x30, "JIAFOPELMJJ__u_u_c_u_DisplayClass6_0.nativeData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass6_0, startData) == 0x38, "JIAFOPELMJJ__u_u_c_u_DisplayClass6_0.startData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass6_0, queue) == 0x40, "JIAFOPELMJJ__u_u_c_u_DisplayClass6_0.queue offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass6_0, u_u_9_u_1) == 0x48, "JIAFOPELMJJ__u_u_c_u_DisplayClass6_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass6_0, luaData) == 0x50, "JIAFOPELMJJ__u_u_c_u_DisplayClass6_0.luaData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass6_0, rawData) == 0x58, "JIAFOPELMJJ__u_u_c_u_DisplayClass6_0.rawData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass6_0, blockData) == 0x60, "JIAFOPELMJJ__u_u_c_u_DisplayClass6_0.blockData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass6_0, progressDescText) == 0x68, "JIAFOPELMJJ__u_u_c_u_DisplayClass6_0.progressDescText offset mismatch");
UNITYSDK_DIAG_POP
