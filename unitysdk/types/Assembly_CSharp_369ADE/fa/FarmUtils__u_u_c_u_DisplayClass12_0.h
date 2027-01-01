#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FARMUTILS_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE1D80D0)
#define RPG_CLIENT_FARMUTILS_U_U_C_U_DISPLAYCLASS12_0_ISDROPPINGONEOF_B_0_OFFSET UNITYSDK_OFFSET(0xE1D8100)

namespace RPG::Client {
namespace offsets {
struct FarmUtils__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66617u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_materials = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1D80D0u;
    static constexpr ::std::uintptr_t kRva_m_IsDroppingOneOf_b_u_0 = 0xE1D8100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FarmUtils__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 66617u;
#pragma pack(push, 1)
class FarmUtils__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* materials; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1D80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsDroppingOneOf_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_m_IsDroppingOneOf_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE1D8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsDroppingOneOf>b__0"; using Fn = Fn_m_IsDroppingOneOf_b_u_0; };
    ::System::Boolean m_IsDroppingOneOf_b_u_0(::RPG::GameCore::ItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMUTILS_U_U_C_U_DISPLAYCLASS12_0_ISDROPPINGONEOF_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMUTILS_U_U_C_U_DISPLAYCLASS12_0_ISDROPPINGONEOF_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FarmUtils__u_u_c_u_DisplayClass12_0) == 0x18, "FarmUtils__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(FarmUtils__u_u_c_u_DisplayClass12_0, materials) == 0x10, "FarmUtils__u_u_c_u_DisplayClass12_0.materials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
