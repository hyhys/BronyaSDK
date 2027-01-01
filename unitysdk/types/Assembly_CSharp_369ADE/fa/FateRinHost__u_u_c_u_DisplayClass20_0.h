#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE26A8B0)
#define RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS20_0_TRANSFERANDAUTOSHOWMAINPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xE26C8B0)

namespace RPG::Client::FateRin {
namespace offsets {
struct FateRinHost__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85234u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_contentID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE26A8B0u;
    static constexpr ::std::uintptr_t kRva_m_TransferAndAutoShowMainPage_b_u_0 = 0xE26C8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHost__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 85234u;
#pragma pack(push, 1)
class FateRinHost__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::System::UInt32 contentID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE26A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferAndAutoShowMainPage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferAndAutoShowMainPage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE26C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferAndAutoShowMainPage>b__0"; using Fn = Fn_m_TransferAndAutoShowMainPage_b_u_0; };
    ::System::Void m_TransferAndAutoShowMainPage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS20_0_TRANSFERANDAUTOSHOWMAINPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS20_0_TRANSFERANDAUTOSHOWMAINPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHost__u_u_c_u_DisplayClass20_0) == 0x18, "FateRinHost__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(FateRinHost__u_u_c_u_DisplayClass20_0, contentID) == 0x10, "FateRinHost__u_u_c_u_DisplayClass20_0.contentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin
