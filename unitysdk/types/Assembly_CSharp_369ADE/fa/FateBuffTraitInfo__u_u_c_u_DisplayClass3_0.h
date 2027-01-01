#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE1E2B00)
#define RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS3_0_SYNCBUFFUPDATE_B_0_OFFSET UNITYSDK_OFFSET(0xE1E5A60)

namespace RPG::Client {
namespace offsets {
struct FateBuffTraitInfo__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66635u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_protoBuff = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1E2B00u;
    static constexpr ::std::uintptr_t kRva_m_SyncBuffUpdate_b_u_0 = 0xE1E5A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateBuffTraitInfo__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 66635u;
#pragma pack(push, 1)
class FateBuffTraitInfo__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::KOLCCDIJBGO* protoBuff; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1E2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncBuffUpdate_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateBuffData*, const ::MethodInfo*);
    struct Hook_m_SyncBuffUpdate_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE1E5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncBuffUpdate>b__0"; using Fn = Fn_m_SyncBuffUpdate_b_u_0; };
    ::System::Boolean m_SyncBuffUpdate_b_u_0(::RPG::Client::FateBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS3_0_SYNCBUFFUPDATE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_U_DISPLAYCLASS3_0_SYNCBUFFUPDATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateBuffTraitInfo__u_u_c_u_DisplayClass3_0) == 0x18, "FateBuffTraitInfo__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(FateBuffTraitInfo__u_u_c_u_DisplayClass3_0, protoBuff) == 0x10, "FateBuffTraitInfo__u_u_c_u_DisplayClass3_0.protoBuff offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
