#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0DA350)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS18_0_STARTFORDOWNLOADSIZE_B_0_OFFSET UNITYSDK_OFFSET(0xC0EEF50)

namespace offsets {
struct JIAFOPELMJJ__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61922u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_archiveData = 0x10u;
    static constexpr ::std::size_t kField_queue = 0x18u;
    static constexpr ::std::size_t kField_blockData = 0x20u;
    static constexpr ::std::size_t kField_audioData = 0x28u;
    static constexpr ::std::size_t kField_audioHPatch = 0x30u;
    static constexpr ::std::size_t kField_videoData = 0x38u;
    static constexpr ::std::size_t kField_blockHPatch = 0x40u;
    static constexpr ::std::size_t kField_rawData = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0DA350u;
    static constexpr ::std::uintptr_t kRva_m_StartForDownloadSize_b_u_0 = 0xC0EEF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAFOPELMJJ__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 61922u;
#pragma pack(push, 1)
class JIAFOPELMJJ__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::AODPGPILMKK* archiveData; // 0x10
    ::EJLIOMPMHHI* queue; // 0x18
    ::EADIJOHAPHK* blockData; // 0x20
    ::OEODAOIOGLO* audioData; // 0x28
    ::CEOABLKMPKE* audioHPatch; // 0x30
    ::OAHKEMMHANM* videoData; // 0x38
    ::PNFLEMCDMJD* blockHPatch; // 0x40
    ::BMNJKMDDACL* rawData; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0DA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartForDownloadSize_b_u_0 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*);
    struct Hook_m_StartForDownloadSize_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC0EEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartForDownloadSize>b__0"; using Fn = Fn_m_StartForDownloadSize_b_u_0; };
    ::System::Void m_StartForDownloadSize_b_u_0(::HGCEOEHGPPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS18_0_STARTFORDOWNLOADSIZE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS18_0_STARTFORDOWNLOADSIZE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAFOPELMJJ__u_u_c_u_DisplayClass18_0) == 0x50, "JIAFOPELMJJ__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass18_0, archiveData) == 0x10, "JIAFOPELMJJ__u_u_c_u_DisplayClass18_0.archiveData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass18_0, queue) == 0x18, "JIAFOPELMJJ__u_u_c_u_DisplayClass18_0.queue offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass18_0, blockData) == 0x20, "JIAFOPELMJJ__u_u_c_u_DisplayClass18_0.blockData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass18_0, audioData) == 0x28, "JIAFOPELMJJ__u_u_c_u_DisplayClass18_0.audioData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass18_0, audioHPatch) == 0x30, "JIAFOPELMJJ__u_u_c_u_DisplayClass18_0.audioHPatch offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass18_0, videoData) == 0x38, "JIAFOPELMJJ__u_u_c_u_DisplayClass18_0.videoData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass18_0, blockHPatch) == 0x40, "JIAFOPELMJJ__u_u_c_u_DisplayClass18_0.blockHPatch offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass18_0, rawData) == 0x48, "JIAFOPELMJJ__u_u_c_u_DisplayClass18_0.rawData offset mismatch");
UNITYSDK_DIAG_POP
