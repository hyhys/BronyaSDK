#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPNFPHJPOMM_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC58D4B0)
#define KPNFPHJPOMM_U_U_C_U_DISPLAYCLASS37_0_ASYNCLOADDATABLOCK_B_0_OFFSET UNITYSDK_OFFSET(0xC590840)

namespace offsets {
struct KPNFPHJPOMM__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51117u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_cb = 0x18u;
    static constexpr ::std::size_t kField_finished = 0x20u;
    static constexpr ::std::size_t kField_blockId = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC58D4B0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadDataBlock_b_u_0 = 0xC590840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNFPHJPOMM__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 51117u;
#pragma pack(push, 1)
class KPNFPHJPOMM__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::KPNFPHJPOMM* u_u_4_u_this; // 0x10
    ::KPNFPHJPOMM__OBOLOMHFPJF* cb; // 0x18
    ::System::Boolean finished; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 blockId; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC58D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoadDataBlock_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_AsyncLoadDataBlock_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC590840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoadDataBlock>b__0"; using Fn = Fn_m_AsyncLoadDataBlock_b_u_0; };
    ::System::Boolean m_AsyncLoadDataBlock_b_u_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_U_U_C_U_DISPLAYCLASS37_0_ASYNCLOADDATABLOCK_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_U_U_C_U_DISPLAYCLASS37_0_ASYNCLOADDATABLOCK_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNFPHJPOMM__u_u_c_u_DisplayClass37_0) == 0x28, "KPNFPHJPOMM__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(KPNFPHJPOMM__u_u_c_u_DisplayClass37_0, u_u_4_u_this) == 0x10, "KPNFPHJPOMM__u_u_c_u_DisplayClass37_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KPNFPHJPOMM__u_u_c_u_DisplayClass37_0, cb) == 0x18, "KPNFPHJPOMM__u_u_c_u_DisplayClass37_0.cb offset mismatch");
static_assert(offsetof(KPNFPHJPOMM__u_u_c_u_DisplayClass37_0, finished) == 0x20, "KPNFPHJPOMM__u_u_c_u_DisplayClass37_0.finished offset mismatch");
static_assert(offsetof(KPNFPHJPOMM__u_u_c_u_DisplayClass37_0, blockId) == 0x24, "KPNFPHJPOMM__u_u_c_u_DisplayClass37_0.blockId offset mismatch");
UNITYSDK_DIAG_POP
