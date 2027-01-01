#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDDD5750)
#define RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDDD5780)
#define RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CTOR_B_1_0_OFFSET UNITYSDK_OFFSET(0xDDD5790)
#define RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CTOR_B_1_1_OFFSET UNITYSDK_OFFSET(0xDDD5810)
#define RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CTOR_B_1_2_OFFSET UNITYSDK_OFFSET(0xDDD5820)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelItemInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65990u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0x1B4E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1B4E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x1B4F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x1B4F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDDD5750u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDD5780u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1_0 = 0xDDD5790u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1_1 = 0xDDD5810u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1_2 = 0xDDD5820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelItemInfo__u_u_c_TypeDefinitionIndex = 65990u;
#pragma pack(push, 1)
class ChimeraDuelItemInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelItemInfo__u_u_c_TypeDefinitionIndex, 0x1B4E0u));
    }
    [[nodiscard]] static ::RPG::Client::ChimeraDuelItemInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChimeraDuelItemInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelItemInfo__u_u_c_TypeDefinitionIndex, 0x1B4E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelItemInfo__u_u_c_TypeDefinitionIndex, 0x1B4F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelItemInfo__u_u_c_TypeDefinitionIndex, 0x1B4F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDDD5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDD5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1_0 = ::RPG::Client::ChimeraDuelItemData* (*)(void*, ::RPG::GameCore::ChimeraDuelItemRow*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xDDD5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1_0"; using Fn = Fn_u_u_ctor_b_u_1_0; };
    ::RPG::Client::ChimeraDuelItemData* u_u_ctor_b_u_1_0(::RPG::GameCore::ChimeraDuelItemRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CTOR_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelItemData* (*)(void*, ::RPG::GameCore::ChimeraDuelItemRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CTOR_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1_1 = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelItemData*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xDDD5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1_1"; using Fn = Fn_u_u_ctor_b_u_1_1; };
    ::System::Boolean u_u_ctor_b_u_1_1(::RPG::Client::ChimeraDuelItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CTOR_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CTOR_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1_2 = ::System::UInt32 (*)(void*, ::RPG::Client::ChimeraDuelItemData*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0xDDD5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1_2"; using Fn = Fn_u_u_ctor_b_u_1_2; };
    ::System::UInt32 u_u_ctor_b_u_1_2(::RPG::Client::ChimeraDuelItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CTOR_B_1_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ChimeraDuelItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMINFO_U_U_C_CTOR_B_1_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelItemInfo__u_u_c) == 0x10, "ChimeraDuelItemInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
