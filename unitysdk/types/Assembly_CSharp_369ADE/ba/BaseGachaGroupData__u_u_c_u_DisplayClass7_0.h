#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASEGACHAGROUPDATA_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD9E7B20)
#define RPG_CLIENT_BASEGACHAGROUPDATA_U_U_C_U_DISPLAYCLASS7_0_HASGACHAPOOL_B_0_OFFSET UNITYSDK_OFFSET(0xD9E7E30)

namespace RPG::Client {
namespace offsets {
struct BaseGachaGroupData__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66942u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gachaID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9E7B20u;
    static constexpr ::std::uintptr_t kRva_m_HasGachaPool_b_u_0 = 0xD9E7E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseGachaGroupData__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 66942u;
#pragma pack(push, 1)
class BaseGachaGroupData__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::UInt32 gachaID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9E7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasGachaPool_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::BaseGachaPoolData*, const ::MethodInfo*);
    struct Hook_m_HasGachaPool_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD9E7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasGachaPool>b__0"; using Fn = Fn_m_HasGachaPool_b_u_0; };
    ::System::Boolean m_HasGachaPool_b_u_0(::RPG::Client::BaseGachaPoolData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_U_U_C_U_DISPLAYCLASS7_0_HASGACHAPOOL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BaseGachaPoolData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_U_U_C_U_DISPLAYCLASS7_0_HASGACHAPOOL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseGachaGroupData__u_u_c_u_DisplayClass7_0) == 0x18, "BaseGachaGroupData__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(BaseGachaGroupData__u_u_c_u_DisplayClass7_0, gachaID) == 0x10, "BaseGachaGroupData__u_u_c_u_DisplayClass7_0.gachaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
