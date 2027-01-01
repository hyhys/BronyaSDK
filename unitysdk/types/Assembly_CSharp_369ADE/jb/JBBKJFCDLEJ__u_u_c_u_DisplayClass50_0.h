#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBBKJFCDLEJ_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF73EA0)
#define JBBKJFCDLEJ_U_U_C_U_DISPLAYCLASS50_0_ONNORMALEVENTDONE_B_0_OFFSET UNITYSDK_OFFSET(0xBF74450)

namespace offsets {
struct JBBKJFCDLEJ__u_u_c_u_DisplayClass50_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62827u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_customerEntity = 0x10u;
    static constexpr ::std::size_t kField_bonusPrice = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF73EA0u;
    static constexpr ::std::uintptr_t kRva_m_OnNormalEventDone_b_u_0 = 0xBF74450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBBKJFCDLEJ__u_u_c_u_DisplayClass50_0_TypeDefinitionIndex = 62827u;
#pragma pack(push, 1)
class JBBKJFCDLEJ__u_u_c_u_DisplayClass50_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* customerEntity; // 0x10
    ::System::Int32 bonusPrice; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF73EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBKJFCDLEJ_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBKJFCDLEJ_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnNormalEventDone_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnNormalEventDone_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF74450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnNormalEventDone>b__0"; using Fn = Fn_m_OnNormalEventDone_b_u_0; };
    ::System::Void m_OnNormalEventDone_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBKJFCDLEJ_U_U_C_U_DISPLAYCLASS50_0_ONNORMALEVENTDONE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBKJFCDLEJ_U_U_C_U_DISPLAYCLASS50_0_ONNORMALEVENTDONE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBBKJFCDLEJ__u_u_c_u_DisplayClass50_0) == 0x20, "JBBKJFCDLEJ__u_u_c_u_DisplayClass50_0 size mismatch");
static_assert(offsetof(JBBKJFCDLEJ__u_u_c_u_DisplayClass50_0, customerEntity) == 0x10, "JBBKJFCDLEJ__u_u_c_u_DisplayClass50_0.customerEntity offset mismatch");
static_assert(offsetof(JBBKJFCDLEJ__u_u_c_u_DisplayClass50_0, bonusPrice) == 0x18, "JBBKJFCDLEJ__u_u_c_u_DisplayClass50_0.bonusPrice offset mismatch");
UNITYSDK_DIAG_POP
