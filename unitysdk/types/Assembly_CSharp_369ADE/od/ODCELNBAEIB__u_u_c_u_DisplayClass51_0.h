#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define ODCELNBAEIB_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCEA5A40)
#define ODCELNBAEIB_U_U_C_U_DISPLAYCLASS51_0_ONPLAYSPAWNISLANDPERFORMANCE_B_0_OFFSET UNITYSDK_OFFSET(0xCEAA460)

namespace offsets {
struct ODCELNBAEIB__u_u_c_u_DisplayClass51_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83784u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_curControlEntity = 0x18u;
    static constexpr ::std::size_t kField_brickPosition = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEA5A40u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPlaySpawnIslandPerformance_b_u_0 = 0xCEAA460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODCELNBAEIB__u_u_c_u_DisplayClass51_0_TypeDefinitionIndex = 83784u;
#pragma pack(push, 1)
class ODCELNBAEIB__u_u_c_u_DisplayClass51_0 : public ::Il2CppObject {
public:
    ::ODCELNBAEIB* u_u_4_u_this; // 0x10
    ::HNLKNLJBHDD* curControlEntity; // 0x18
    ::RPG::MVector3 brickPosition; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEA5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCELNBAEIB_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCELNBAEIB_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnPlaySpawnIslandPerformance_b_u_0 = ::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*);
    struct Hook_u_u_OnPlaySpawnIslandPerformance_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCEAA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPlaySpawnIslandPerformance>b__0"; using Fn = Fn_u_u_OnPlaySpawnIslandPerformance_b_u_0; };
    ::System::Void u_u_OnPlaySpawnIslandPerformance_b_u_0(::ODCELNBAEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCELNBAEIB_U_U_C_U_DISPLAYCLASS51_0_ONPLAYSPAWNISLANDPERFORMANCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCELNBAEIB_U_U_C_U_DISPLAYCLASS51_0_ONPLAYSPAWNISLANDPERFORMANCE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODCELNBAEIB__u_u_c_u_DisplayClass51_0) == 0x30, "ODCELNBAEIB__u_u_c_u_DisplayClass51_0 size mismatch");
static_assert(offsetof(ODCELNBAEIB__u_u_c_u_DisplayClass51_0, u_u_4_u_this) == 0x10, "ODCELNBAEIB__u_u_c_u_DisplayClass51_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ODCELNBAEIB__u_u_c_u_DisplayClass51_0, curControlEntity) == 0x18, "ODCELNBAEIB__u_u_c_u_DisplayClass51_0.curControlEntity offset mismatch");
static_assert(offsetof(ODCELNBAEIB__u_u_c_u_DisplayClass51_0, brickPosition) == 0x20, "ODCELNBAEIB__u_u_c_u_DisplayClass51_0.brickPosition offset mismatch");
UNITYSDK_DIAG_POP
