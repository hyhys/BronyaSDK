#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAFGBJEFHPA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A7060)
#define LAFGBJEFHPA_U_U_C_U_DISPLAYCLASS8_0_SHOWROGUETOURNENTRANCEPAGE_B_1_OFFSET UNITYSDK_OFFSET(0xC5A7B90)

namespace offsets {
struct LAFGBJEFHPA__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70977u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_blockID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5A7060u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowRogueTournEntrancePage_b_u_1 = 0xC5A7B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAFGBJEFHPA__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 70977u;
#pragma pack(push, 1)
class LAFGBJEFHPA__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::System::UInt32 blockID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5A7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFGBJEFHPA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFGBJEFHPA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowRogueTournEntrancePage_b_u_1 = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ShowRogueTournEntrancePage_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC5A7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowRogueTournEntrancePage>b__1"; using Fn = Fn_u_u_ShowRogueTournEntrancePage_b_u_1; };
    ::RPG::Client::Promises::IPromise* u_u_ShowRogueTournEntrancePage_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFGBJEFHPA_U_U_C_U_DISPLAYCLASS8_0_SHOWROGUETOURNENTRANCEPAGE_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFGBJEFHPA_U_U_C_U_DISPLAYCLASS8_0_SHOWROGUETOURNENTRANCEPAGE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAFGBJEFHPA__u_u_c_u_DisplayClass8_0) == 0x18, "LAFGBJEFHPA__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(LAFGBJEFHPA__u_u_c_u_DisplayClass8_0, blockID) == 0x10, "LAFGBJEFHPA__u_u_c_u_DisplayClass8_0.blockID offset mismatch");
UNITYSDK_DIAG_POP
