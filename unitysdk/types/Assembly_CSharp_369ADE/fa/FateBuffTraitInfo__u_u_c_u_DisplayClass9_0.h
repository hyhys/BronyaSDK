#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE1E4230)
#define RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS9_0_GETBUFFDATA_B_0_OFFSET UNITYSDK_OFFSET(0xE1E5AC0)

namespace RPG::Client {
namespace offsets {
struct FateBuffTraitInfo__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66638u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffId = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1E4230u;
    static constexpr ::std::uintptr_t kRva_m_GetBuffData_b_u_0 = 0xE1E5AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateBuffTraitInfo__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 66638u;
#pragma pack(push, 1)
class FateBuffTraitInfo__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::UInt32 buffId; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1E4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBuffData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateBuffData*, const ::MethodInfo*);
    struct Hook_m_GetBuffData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE1E5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBuffData>b__0"; using Fn = Fn_m_GetBuffData_b_u_0; };
    ::System::Boolean m_GetBuffData_b_u_0(::RPG::Client::FateBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS9_0_GETBUFFDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS9_0_GETBUFFDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateBuffTraitInfo__u_u_c_u_DisplayClass9_0) == 0x18, "FateBuffTraitInfo__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(FateBuffTraitInfo__u_u_c_u_DisplayClass9_0, buffId) == 0x10, "FateBuffTraitInfo__u_u_c_u_DisplayClass9_0.buffId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
