#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"

#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB295F0)
#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDB29630)
#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_U_U_C_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xDB29640)
#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_U_U_C_CTOR_B_0_1_OFFSET UNITYSDK_OFFSET(0xDB29690)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct PoolContents460__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78503u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0x6BAF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6BAF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x6BB00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB295F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB29630u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xDB29640u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_1 = 0xDB29690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PoolContents460__u_u_c_TypeDefinitionIndex = 78503u;
#pragma pack(push, 1)
class PoolContents460__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PoolContents460__u_u_c_TypeDefinitionIndex, 0x6BAF0u));
    }
    [[nodiscard]] static ::RPG::Client::BlindBox::Pool::PoolContents460__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::BlindBox::Pool::PoolContents460__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PoolContents460__u_u_c_TypeDefinitionIndex, 0x6BAF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PoolContents460__u_u_c_TypeDefinitionIndex, 0x6BB00u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB295F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB29630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Pool::IPoolContentEntry*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xDB29640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::Il2CppObject* u_u_ctor_b_u_0_0(::RPG::Client::BlindBox::Pool::IPoolContentEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_U_U_C_CTOR_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Pool::IPoolContentEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_U_U_C_CTOR_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_1 = ::RPG::Client::Pet::PetIdentifier (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xDB29690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_1"; using Fn = Fn_u_u_ctor_b_u_0_1; };
    ::RPG::Client::Pet::PetIdentifier u_u_ctor_b_u_0_1(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_U_U_C_CTOR_B_0_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetIdentifier (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_U_U_C_CTOR_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PoolContents460__u_u_c) == 0x10, "PoolContents460__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
