#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJEKJNBKPJN_U_U_C_U_DISPLAYCLASS78_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBDF7220)
#define IJEKJNBKPJN_U_U_C_U_DISPLAYCLASS78_0_ASYNCLOADGAMEOBJECT_B_0_OFFSET UNITYSDK_OFFSET(0xBDF8C10)

namespace offsets {
struct IJEKJNBKPJN__u_u_c_u_DisplayClass78_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59510u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onLoadAction = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDF7220u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadGameObject_b_u_0 = 0xBDF8C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJEKJNBKPJN__u_u_c_u_DisplayClass78_0_TypeDefinitionIndex = 59510u;
#pragma pack(push, 1)
class IJEKJNBKPJN__u_u_c_u_DisplayClass78_0 : public ::Il2CppObject {
public:
    ::IJEKJNBKPJN* u_u_4_u_this; // 0x10
    ::Il2CppObject* onLoadAction; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDF7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEKJNBKPJN_U_U_C_U_DISPLAYCLASS78_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEKJNBKPJN_U_U_C_U_DISPLAYCLASS78_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoadGameObject_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_AsyncLoadGameObject_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBDF8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoadGameObject>b__0"; using Fn = Fn_m_AsyncLoadGameObject_b_u_0; };
    ::System::Boolean m_AsyncLoadGameObject_b_u_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEKJNBKPJN_U_U_C_U_DISPLAYCLASS78_0_ASYNCLOADGAMEOBJECT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEKJNBKPJN_U_U_C_U_DISPLAYCLASS78_0_ASYNCLOADGAMEOBJECT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJEKJNBKPJN__u_u_c_u_DisplayClass78_0) == 0x20, "IJEKJNBKPJN__u_u_c_u_DisplayClass78_0 size mismatch");
static_assert(offsetof(IJEKJNBKPJN__u_u_c_u_DisplayClass78_0, u_u_4_u_this) == 0x10, "IJEKJNBKPJN__u_u_c_u_DisplayClass78_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IJEKJNBKPJN__u_u_c_u_DisplayClass78_0, onLoadAction) == 0x18, "IJEKJNBKPJN__u_u_c_u_DisplayClass78_0.onLoadAction offset mismatch");
UNITYSDK_DIAG_POP
