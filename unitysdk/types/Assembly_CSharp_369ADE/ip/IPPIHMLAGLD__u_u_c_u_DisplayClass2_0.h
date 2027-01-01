#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPPIHMLAGLD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF30360)
#define IPPIHMLAGLD_U_U_C_U_DISPLAYCLASS2_0_PLAYICESTORM_B_1_OFFSET UNITYSDK_OFFSET(0xBF30370)

namespace offsets {
struct IPPIHMLAGLD__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82319u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_catView = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF30360u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayIceStorm_b_u_1 = 0xBF30370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPPIHMLAGLD__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 82319u;
#pragma pack(push, 1)
class IPPIHMLAGLD__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* catView; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF30360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPIHMLAGLD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPIHMLAGLD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayIceStorm_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayIceStorm_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBF30370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayIceStorm>b__1"; using Fn = Fn_u_u_PlayIceStorm_b_u_1; };
    ::System::Void u_u_PlayIceStorm_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPIHMLAGLD_U_U_C_U_DISPLAYCLASS2_0_PLAYICESTORM_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPIHMLAGLD_U_U_C_U_DISPLAYCLASS2_0_PLAYICESTORM_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPPIHMLAGLD__u_u_c_u_DisplayClass2_0) == 0x18, "IPPIHMLAGLD__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(IPPIHMLAGLD__u_u_c_u_DisplayClass2_0, catView) == 0x10, "IPPIHMLAGLD__u_u_c_u_DisplayClass2_0.catView offset mismatch");
UNITYSDK_DIAG_POP
