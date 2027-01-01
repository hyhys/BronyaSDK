#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CRPLENSFLAREPLUGIN_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB67D10)
#define RPG_CLIENT_CRPLENSFLAREPLUGIN_U_U_C_U_DISPLAYCLASS1_0_ASYNCLOAD_B_0_OFFSET UNITYSDK_OFFSET(0xDB68320)

namespace RPG::Client {
namespace offsets {
struct CRPLensFlarePlugin__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73346u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_totalLoadCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB67D10u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncLoad_b_u_0 = 0xDB68320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLensFlarePlugin__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 73346u;
#pragma pack(push, 1)
class CRPLensFlarePlugin__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::OnAssetOperationDelegate* u_u_9_u_0; // 0x10
    ::RPG::Client::CRPLensFlarePlugin* u_u_4_u_this; // 0x18
    ::System::Int32 totalLoadCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB67D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPLENSFLAREPLUGIN_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPLENSFLAREPLUGIN_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AsyncLoad_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_u_u_AsyncLoad_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB68320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncLoad>b__0"; using Fn = Fn_u_u_AsyncLoad_b_u_0; };
    ::System::Boolean u_u_AsyncLoad_b_u_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPLENSFLAREPLUGIN_U_U_C_U_DISPLAYCLASS1_0_ASYNCLOAD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPLENSFLAREPLUGIN_U_U_C_U_DISPLAYCLASS1_0_ASYNCLOAD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLensFlarePlugin__u_u_c_u_DisplayClass1_0) == 0x28, "CRPLensFlarePlugin__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(CRPLensFlarePlugin__u_u_c_u_DisplayClass1_0, u_u_9_u_0) == 0x10, "CRPLensFlarePlugin__u_u_c_u_DisplayClass1_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x18, "CRPLensFlarePlugin__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin__u_u_c_u_DisplayClass1_0, totalLoadCount) == 0x20, "CRPLensFlarePlugin__u_u_c_u_DisplayClass1_0.totalLoadCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
