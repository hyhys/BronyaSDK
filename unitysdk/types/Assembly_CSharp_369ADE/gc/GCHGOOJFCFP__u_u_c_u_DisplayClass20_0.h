#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCHGOOJFCFP_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x173EC800)
#define GCHGOOJFCFP_U_U_C_U_DISPLAYCLASS20_0_PLAYCELLAPPEARANIMATION_B_0_OFFSET UNITYSDK_OFFSET(0x173EC810)

namespace offsets {
struct GCHGOOJFCFP__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82406u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_cellWrapperView = 0x18u;
    static constexpr ::std::size_t kField_sectionEntity = 0x20u;
    static constexpr ::std::size_t kField_cellEntity = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173EC800u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayCellAppearAnimation_b_u_0 = 0x173EC810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCHGOOJFCFP__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 82406u;
#pragma pack(push, 1)
class GCHGOOJFCFP__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::GCHGOOJFCFP* u_u_4_u_this; // 0x10
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCellWrapperMonoView* cellWrapperView; // 0x18
    ::AGCPAMNLCGN* sectionEntity; // 0x20
    ::AGCPAMNLCGN* cellEntity; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173EC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayCellAppearAnimation_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayCellAppearAnimation_b_u_0 { static constexpr ::std::uintptr_t rva = 0x173EC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayCellAppearAnimation>b__0"; using Fn = Fn_u_u_PlayCellAppearAnimation_b_u_0; };
    ::System::Void u_u_PlayCellAppearAnimation_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_U_U_C_U_DISPLAYCLASS20_0_PLAYCELLAPPEARANIMATION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_U_U_C_U_DISPLAYCLASS20_0_PLAYCELLAPPEARANIMATION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCHGOOJFCFP__u_u_c_u_DisplayClass20_0) == 0x30, "GCHGOOJFCFP__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(GCHGOOJFCFP__u_u_c_u_DisplayClass20_0, u_u_4_u_this) == 0x10, "GCHGOOJFCFP__u_u_c_u_DisplayClass20_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GCHGOOJFCFP__u_u_c_u_DisplayClass20_0, cellWrapperView) == 0x18, "GCHGOOJFCFP__u_u_c_u_DisplayClass20_0.cellWrapperView offset mismatch");
static_assert(offsetof(GCHGOOJFCFP__u_u_c_u_DisplayClass20_0, sectionEntity) == 0x20, "GCHGOOJFCFP__u_u_c_u_DisplayClass20_0.sectionEntity offset mismatch");
static_assert(offsetof(GCHGOOJFCFP__u_u_c_u_DisplayClass20_0, cellEntity) == 0x28, "GCHGOOJFCFP__u_u_c_u_DisplayClass20_0.cellEntity offset mismatch");
UNITYSDK_DIAG_POP
