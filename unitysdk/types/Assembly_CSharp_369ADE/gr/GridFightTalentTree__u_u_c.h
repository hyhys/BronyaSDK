#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE63D180)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE63D1C0)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_GET_FIRSTARRIVEDNODE_B_17_0_OFFSET UNITYSDK_OFFSET(0xE63D1D0)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_GET_HASTALENTCANUNLOCK_B_19_0_OFFSET UNITYSDK_OFFSET(0xE63D2D0)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_GET_UNLOCKCNT_B_21_0_OFFSET UNITYSDK_OFFSET(0xE63D550)

namespace RPG::Client {
namespace offsets {
struct GridFightTalentTree__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68210u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x1EF90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x1EF98u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1EFA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x1EFA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE63D180u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE63D1C0u;
    static constexpr ::std::uintptr_t kRva__get_FirstArrivedNode_b_u_17_0 = 0xE63D1D0u;
    static constexpr ::std::uintptr_t kRva__get_HasTalentCanUnlock_b_u_19_0 = 0xE63D2D0u;
    static constexpr ::std::uintptr_t kRva__get_UnlockCnt_b_u_21_0 = 0xE63D550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTalentTree__u_u_c_TypeDefinitionIndex = 68210u;
#pragma pack(push, 1)
class GridFightTalentTree__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTalentTree__u_u_c_TypeDefinitionIndex, 0x1EF90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTalentTree__u_u_c_TypeDefinitionIndex, 0x1EF98u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightTalentTree__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightTalentTree__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTalentTree__u_u_c_TypeDefinitionIndex, 0x1EFA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTalentTree__u_u_c_TypeDefinitionIndex, 0x1EFA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE63D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE63D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_FirstArrivedNode_b_u_17_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTalentNode*, const ::MethodInfo*);
    struct Hook__get_FirstArrivedNode_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xE63D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_FirstArrivedNode>b__17_0"; using Fn = Fn__get_FirstArrivedNode_b_u_17_0; };
    ::System::Boolean _get_FirstArrivedNode_b_u_17_0(::RPG::Client::GridFightTalentNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_GET_FIRSTARRIVEDNODE_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTalentNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_GET_FIRSTARRIVEDNODE_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_HasTalentCanUnlock_b_u_19_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTalentNode*, const ::MethodInfo*);
    struct Hook__get_HasTalentCanUnlock_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xE63D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HasTalentCanUnlock>b__19_0"; using Fn = Fn__get_HasTalentCanUnlock_b_u_19_0; };
    ::System::Boolean _get_HasTalentCanUnlock_b_u_19_0(::RPG::Client::GridFightTalentNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_GET_HASTALENTCANUNLOCK_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTalentNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_GET_HASTALENTCANUNLOCK_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_UnlockCnt_b_u_21_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTalentNode*, const ::MethodInfo*);
    struct Hook__get_UnlockCnt_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xE63D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_UnlockCnt>b__21_0"; using Fn = Fn__get_UnlockCnt_b_u_21_0; };
    ::System::Boolean _get_UnlockCnt_b_u_21_0(::RPG::Client::GridFightTalentNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_GET_UNLOCKCNT_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTalentNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_U_U_C_GET_UNLOCKCNT_B_21_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTalentTree__u_u_c) == 0x10, "GridFightTalentTree__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
