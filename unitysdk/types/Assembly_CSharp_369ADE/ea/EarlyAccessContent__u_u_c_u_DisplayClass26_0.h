#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE05E650)
#define RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_U_DISPLAYCLASS26_0_GETCONTENTFLOOR_B_0_OFFSET UNITYSDK_OFFSET(0xE060990)

namespace RPG::Client {
namespace offsets {
struct EarlyAccessContent__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66269u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_floorID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE05E650u;
    static constexpr ::std::uintptr_t kRva_m_GetContentFloor_b_u_0 = 0xE060990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EarlyAccessContent__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 66269u;
#pragma pack(push, 1)
class EarlyAccessContent__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::System::UInt32 floorID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE05E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetContentFloor_b_u_0 = ::System::Boolean (*)(void*, ::PBNOGIFIKBC*, const ::MethodInfo*);
    struct Hook_m_GetContentFloor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE060990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetContentFloor>b__0"; using Fn = Fn_m_GetContentFloor_b_u_0; };
    ::System::Boolean m_GetContentFloor_b_u_0(::PBNOGIFIKBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_U_DISPLAYCLASS26_0_GETCONTENTFLOOR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBNOGIFIKBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_U_DISPLAYCLASS26_0_GETCONTENTFLOOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EarlyAccessContent__u_u_c_u_DisplayClass26_0) == 0x18, "EarlyAccessContent__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(EarlyAccessContent__u_u_c_u_DisplayClass26_0, floorID) == 0x10, "EarlyAccessContent__u_u_c_u_DisplayClass26_0.floorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
