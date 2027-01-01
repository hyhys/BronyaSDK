#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDDD84F0)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDDD8520)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CTOR_B_3_0_OFFSET UNITYSDK_OFFSET(0xDDD8530)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CTOR_B_3_1_OFFSET UNITYSDK_OFFSET(0xDDD85B0)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CTOR_B_3_2_OFFSET UNITYSDK_OFFSET(0xDDD85C0)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_GETORDEREDMASTER_B_6_0_OFFSET UNITYSDK_OFFSET(0xDDD8620)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelMasterInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65996u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1B6A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x1B6A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x1B6B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x1B6B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_2 = 0x1B6C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDDD84F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDD8520u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_3_0 = 0xDDD8530u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_3_1 = 0xDDD85B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_3_2 = 0xDDD85C0u;
    static constexpr ::std::uintptr_t kRva_m_GetOrderedMaster_b_u_6_0 = 0xDDD8620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMasterInfo__u_u_c_TypeDefinitionIndex = 65996u;
#pragma pack(push, 1)
class ChimeraDuelMasterInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ChimeraDuelMasterInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChimeraDuelMasterInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMasterInfo__u_u_c_TypeDefinitionIndex, 0x1B6A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMasterInfo__u_u_c_TypeDefinitionIndex, 0x1B6A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMasterInfo__u_u_c_TypeDefinitionIndex, 0x1B6B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMasterInfo__u_u_c_TypeDefinitionIndex, 0x1B6B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMasterInfo__u_u_c_TypeDefinitionIndex, 0x1B6C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDDD84F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDD8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_3_0 = ::RPG::Client::ChimeraDuelMasterData* (*)(void*, ::RPG::GameCore::ChimeraDuelMasterRow*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xDDD8530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__3_0"; using Fn = Fn_u_u_ctor_b_u_3_0; };
    ::RPG::Client::ChimeraDuelMasterData* u_u_ctor_b_u_3_0(::RPG::GameCore::ChimeraDuelMasterRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CTOR_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelMasterData* (*)(void*, ::RPG::GameCore::ChimeraDuelMasterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CTOR_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_3_1 = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelMasterData*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xDDD85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__3_1"; using Fn = Fn_u_u_ctor_b_u_3_1; };
    ::System::Boolean u_u_ctor_b_u_3_1(::RPG::Client::ChimeraDuelMasterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CTOR_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelMasterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CTOR_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_3_2 = ::System::UInt32 (*)(void*, ::RPG::Client::ChimeraDuelMasterData*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0xDDD85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__3_2"; using Fn = Fn_u_u_ctor_b_u_3_2; };
    ::System::UInt32 u_u_ctor_b_u_3_2(::RPG::Client::ChimeraDuelMasterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CTOR_B_3_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ChimeraDuelMasterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_CTOR_B_3_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOrderedMaster_b_u_6_0 = ::System::Int32 (*)(void*, ::RPG::Client::ChimeraDuelMasterData*, ::RPG::Client::ChimeraDuelMasterData*, const ::MethodInfo*);
    struct Hook_m_GetOrderedMaster_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDDD8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetOrderedMaster>b__6_0"; using Fn = Fn_m_GetOrderedMaster_b_u_6_0; };
    ::System::Int32 m_GetOrderedMaster_b_u_6_0(::RPG::Client::ChimeraDuelMasterData* a1, ::RPG::Client::ChimeraDuelMasterData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_GETORDEREDMASTER_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChimeraDuelMasterData*, ::RPG::Client::ChimeraDuelMasterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_U_U_C_GETORDEREDMASTER_B_6_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMasterInfo__u_u_c) == 0x10, "ChimeraDuelMasterInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
