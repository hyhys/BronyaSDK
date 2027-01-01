#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDCBDD90)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDCBDDC0)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xDCBDDD0)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_GETCARDINDEXLISTBYTYPE_B_12_1_OFFSET UNITYSDK_OFFSET(0xDCBDDE0)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleDeckData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63985u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x8E90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_1 = 0x8E98u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x8EA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDCBDD90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCBDDC0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xDCBDDD0u;
    static constexpr ::std::uintptr_t kRva_m_GetCardIndexListByType_b_u_12_1 = 0xDCBDDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleDeckData__u_u_c_TypeDefinitionIndex = 63985u;
#pragma pack(push, 1)
class ChenLingBattleDeckData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleDeckData__u_u_c_TypeDefinitionIndex, 0x8E90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleDeckData__u_u_c_TypeDefinitionIndex, 0x8E98u));
    }
    [[nodiscard]] static ::RPG::Client::ChenLingBattleDeckData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChenLingBattleDeckData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleDeckData__u_u_c_TypeDefinitionIndex, 0x8EA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDCBDD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCBDDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::RPG::Client::ChenLingBattle::CardConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xDCBDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::RPG::Client::ChenLingBattle::CardConfig* u_u_ctor_b_u_0_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_CTOR_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::CardConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_CTOR_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCardIndexListByType_b_u_12_1 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetCardIndexListByType_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0xDCBDDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCardIndexListByType>b__12_1"; using Fn = Fn_m_GetCardIndexListByType_b_u_12_1; };
    ::System::Int32 m_GetCardIndexListByType_b_u_12_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_GETCARDINDEXLISTBYTYPE_B_12_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_GETCARDINDEXLISTBYTYPE_B_12_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleDeckData__u_u_c) == 0x10, "ChenLingBattleDeckData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
