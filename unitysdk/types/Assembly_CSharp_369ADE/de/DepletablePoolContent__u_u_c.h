#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDEA8A10)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA8A50)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_U_U_C_CTOR_B_2_0_OFFSET UNITYSDK_OFFSET(0xDEA8A60)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_U_U_C_GET_TAKENCOUNT_B_19_0_OFFSET UNITYSDK_OFFSET(0xDEA8A80)

namespace RPG::Client::DepletablePool {
namespace offsets {
struct DepletablePoolContent__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78219u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x294B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x294B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x294C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDEA8A10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA8A50u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2_0 = 0xDEA8A60u;
    static constexpr ::std::uintptr_t kRva__get_TakenCount_b_u_19_0 = 0xDEA8A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DepletablePoolContent__u_u_c_TypeDefinitionIndex = 78219u;
#pragma pack(push, 1)
class DepletablePoolContent__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DepletablePoolContent__u_u_c_TypeDefinitionIndex, 0x294B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DepletablePoolContent__u_u_c_TypeDefinitionIndex, 0x294B8u));
    }
    [[nodiscard]] static ::RPG::Client::DepletablePool::DepletablePoolContent__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DepletablePool::DepletablePoolContent__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DepletablePoolContent__u_u_c_TypeDefinitionIndex, 0x294C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDEA8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2_0 = ::System::UInt32 (*)(void*, ::RPG::Client::DepletablePool::DepletablePoolPrize*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xDEA8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2_0"; using Fn = Fn_u_u_ctor_b_u_2_0; };
    ::System::UInt32 u_u_ctor_b_u_2_0(::RPG::Client::DepletablePool::DepletablePoolPrize* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_U_U_C_CTOR_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::DepletablePool::DepletablePoolPrize*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_U_U_C_CTOR_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_TakenCount_b_u_19_0 = ::System::Boolean (*)(void*, ::RPG::Client::DepletablePool::DepletablePoolPrize*, const ::MethodInfo*);
    struct Hook__get_TakenCount_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xDEA8A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_TakenCount>b__19_0"; using Fn = Fn__get_TakenCount_b_u_19_0; };
    ::System::Boolean _get_TakenCount_b_u_19_0(::RPG::Client::DepletablePool::DepletablePoolPrize* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_U_U_C_GET_TAKENCOUNT_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DepletablePool::DepletablePoolPrize*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_U_U_C_GET_TAKENCOUNT_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DepletablePoolContent__u_u_c) == 0x10, "DepletablePoolContent__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DepletablePool
