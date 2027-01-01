#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE1E3F90)
#define RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS7_0_SYNCTRAITBUFFUPDATE_B_0_OFFSET UNITYSDK_OFFSET(0xE1E5AB0)

namespace RPG::Client {
namespace offsets {
struct FateBuffTraitInfo__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66637u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_traitBuffId = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1E3F90u;
    static constexpr ::std::uintptr_t kRva_m_SyncTraitBuffUpdate_b_u_0 = 0xE1E5AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateBuffTraitInfo__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 66637u;
#pragma pack(push, 1)
class FateBuffTraitInfo__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::UInt32 traitBuffId; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1E3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncTraitBuffUpdate_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncTraitBuffUpdate_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE1E5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncTraitBuffUpdate>b__0"; using Fn = Fn_m_SyncTraitBuffUpdate_b_u_0; };
    ::System::Boolean m_SyncTraitBuffUpdate_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS7_0_SYNCTRAITBUFFUPDATE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS7_0_SYNCTRAITBUFFUPDATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateBuffTraitInfo__u_u_c_u_DisplayClass7_0) == 0x18, "FateBuffTraitInfo__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(FateBuffTraitInfo__u_u_c_u_DisplayClass7_0, traitBuffId) == 0x10, "FateBuffTraitInfo__u_u_c_u_DisplayClass7_0.traitBuffId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
