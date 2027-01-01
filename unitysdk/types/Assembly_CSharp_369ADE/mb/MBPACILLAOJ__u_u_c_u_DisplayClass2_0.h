#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBPACILLAOJ_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC89A6C0)
#define MBPACILLAOJ_U_U_C_U_DISPLAYCLASS2_0_PLAYKAFKAUSE_B_1_OFFSET UNITYSDK_OFFSET(0xC89A6D0)

namespace offsets {
struct MBPACILLAOJ__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82317u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_catView = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC89A6C0u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayKafkaUse_b_u_1 = 0xC89A6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBPACILLAOJ__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 82317u;
#pragma pack(push, 1)
class MBPACILLAOJ__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* catView; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC89A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPACILLAOJ_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPACILLAOJ_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayKafkaUse_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayKafkaUse_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC89A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayKafkaUse>b__1"; using Fn = Fn_u_u_PlayKafkaUse_b_u_1; };
    ::System::Void u_u_PlayKafkaUse_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPACILLAOJ_U_U_C_U_DISPLAYCLASS2_0_PLAYKAFKAUSE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPACILLAOJ_U_U_C_U_DISPLAYCLASS2_0_PLAYKAFKAUSE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBPACILLAOJ__u_u_c_u_DisplayClass2_0) == 0x18, "MBPACILLAOJ__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(MBPACILLAOJ__u_u_c_u_DisplayClass2_0, catView) == 0x10, "MBPACILLAOJ__u_u_c_u_DisplayClass2_0.catView offset mismatch");
UNITYSDK_DIAG_POP
