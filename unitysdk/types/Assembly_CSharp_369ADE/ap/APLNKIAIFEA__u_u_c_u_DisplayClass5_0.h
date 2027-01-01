#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APLNKIAIFEA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17698D30)
#define APLNKIAIFEA_U_U_C_U_DISPLAYCLASS5_0_DIRECTACQUIREPARTASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x1769AC40)

namespace offsets {
struct APLNKIAIFEA__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87268u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_carBeforeDevelop = 0x18u;
    static constexpr ::std::size_t kField_partID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17698D30u;
    static constexpr ::std::uintptr_t kRva_m_DirectAcquirePartAsync_b_u_0 = 0x1769AC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APLNKIAIFEA__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 87268u;
#pragma pack(push, 1)
class APLNKIAIFEA__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::APLNKIAIFEA* u_u_4_u_this; // 0x10
    ::MONJFDPKFBA* carBeforeDevelop; // 0x18
    ::System::UInt32 partID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17698D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLNKIAIFEA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLNKIAIFEA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DirectAcquirePartAsync_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, ::GIDPDEJAAED*, const ::MethodInfo*);
    struct Hook_m_DirectAcquirePartAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1769AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DirectAcquirePartAsync>b__0"; using Fn = Fn_m_DirectAcquirePartAsync_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_DirectAcquirePartAsync_b_u_0(::GIDPDEJAAED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLNKIAIFEA_U_U_C_U_DISPLAYCLASS5_0_DIRECTACQUIREPARTASYNC_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::GIDPDEJAAED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLNKIAIFEA_U_U_C_U_DISPLAYCLASS5_0_DIRECTACQUIREPARTASYNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APLNKIAIFEA__u_u_c_u_DisplayClass5_0) == 0x28, "APLNKIAIFEA__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(APLNKIAIFEA__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "APLNKIAIFEA__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(APLNKIAIFEA__u_u_c_u_DisplayClass5_0, carBeforeDevelop) == 0x18, "APLNKIAIFEA__u_u_c_u_DisplayClass5_0.carBeforeDevelop offset mismatch");
static_assert(offsetof(APLNKIAIFEA__u_u_c_u_DisplayClass5_0, partID) == 0x20, "APLNKIAIFEA__u_u_c_u_DisplayClass5_0.partID offset mismatch");
UNITYSDK_DIAG_POP
