#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE7FFA70)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE7FFAB0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_U_U_C_REORDER_B_6_0_OFFSET UNITYSDK_OFFSET(0xE7FFAC0)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingRTDamageCollection__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82148u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x3B230u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3B238u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE7FFA70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7FFAB0u;
    static constexpr ::std::uintptr_t kRva_m_ReOrder_b_u_6_0 = 0xE7FFAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingRTDamageCollection__u_u_c_TypeDefinitionIndex = 82148u;
#pragma pack(push, 1)
class ChenLingRTDamageCollection__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingRTDamageCollection__u_u_c_TypeDefinitionIndex, 0x3B230u));
    }
    [[nodiscard]] static ::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageCollection__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageCollection__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingRTDamageCollection__u_u_c_TypeDefinitionIndex, 0x3B238u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE7FFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7FFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReOrder_b_u_6_0 = ::System::Single (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageData*, const ::MethodInfo*);
    struct Hook_m_ReOrder_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xE7FFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReOrder>b__6_0"; using Fn = Fn_m_ReOrder_b_u_6_0; };
    ::System::Single m_ReOrder_b_u_6_0(::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_U_U_C_REORDER_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_U_U_C_REORDER_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingRTDamageCollection__u_u_c) == 0x10, "ChenLingRTDamageCollection__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
