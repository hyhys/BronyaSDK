#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COLPFPLJGEB_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF2EBD30)
#define COLPFPLJGEB_U_U_C_U_DISPLAYCLASS5_0_BUILDCATTARGETLOCKCOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0xF2EDC80)

namespace offsets {
struct COLPFPLJGEB__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80005u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_catView = 0x10u;
    static constexpr ::std::size_t kField_targetCatConfigID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2EBD30u;
    static constexpr ::std::uintptr_t kRva_m_BuildCatTargetLockCommand_b_u_0 = 0xF2EDC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COLPFPLJGEB__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 80005u;
#pragma pack(push, 1)
class COLPFPLJGEB__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* catView; // 0x10
    ::System::UInt32 targetCatConfigID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2EBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLPFPLJGEB_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLPFPLJGEB_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildCatTargetLockCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildCatTargetLockCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF2EDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildCatTargetLockCommand>b__0"; using Fn = Fn_m_BuildCatTargetLockCommand_b_u_0; };
    ::System::Void m_BuildCatTargetLockCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLPFPLJGEB_U_U_C_U_DISPLAYCLASS5_0_BUILDCATTARGETLOCKCOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLPFPLJGEB_U_U_C_U_DISPLAYCLASS5_0_BUILDCATTARGETLOCKCOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COLPFPLJGEB__u_u_c_u_DisplayClass5_0) == 0x20, "COLPFPLJGEB__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(COLPFPLJGEB__u_u_c_u_DisplayClass5_0, catView) == 0x10, "COLPFPLJGEB__u_u_c_u_DisplayClass5_0.catView offset mismatch");
static_assert(offsetof(COLPFPLJGEB__u_u_c_u_DisplayClass5_0, targetCatConfigID) == 0x18, "COLPFPLJGEB__u_u_c_u_DisplayClass5_0.targetCatConfigID offset mismatch");
UNITYSDK_DIAG_POP
