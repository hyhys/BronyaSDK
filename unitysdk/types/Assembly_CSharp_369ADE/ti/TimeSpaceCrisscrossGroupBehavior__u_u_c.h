#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF6FB250)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF6FB290)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTRENDERERSTO_B_28_0_OFFSET UNITYSDK_OFFSET(0xF6FB2A0)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTCOLLIDERTO_B_31_0_OFFSET UNITYSDK_OFFSET(0xF6FB370)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTCOLLIDERTO_B_31_1_OFFSET UNITYSDK_OFFSET(0xF6FB390)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTAUDIOS_B_36_0_OFFSET UNITYSDK_OFFSET(0xF6FB3E0)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTAUDIOS_B_36_1_OFFSET UNITYSDK_OFFSET(0xF6FB400)

namespace RPG::Client {
namespace offsets {
struct TimeSpaceCrisscrossGroupBehavior__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73382u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_1 = 0x2C300u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_0 = 0x2C308u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x2C310u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_1 = 0x2C318u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2C320u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0x2C328u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF6FB250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6FB290u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectRenderersTo_b_u_28_0 = 0xF6FB2A0u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectColliderTo_b_u_31_0 = 0xF6FB370u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectColliderTo_b_u_31_1 = 0xF6FB390u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectAudios_b_u_36_0 = 0xF6FB3E0u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectAudios_b_u_36_1 = 0xF6FB400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpaceCrisscrossGroupBehavior__u_u_c_TypeDefinitionIndex = 73382u;
#pragma pack(push, 1)
class TimeSpaceCrisscrossGroupBehavior__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpaceCrisscrossGroupBehavior__u_u_c_TypeDefinitionIndex, 0x2C300u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpaceCrisscrossGroupBehavior__u_u_c_TypeDefinitionIndex, 0x2C308u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpaceCrisscrossGroupBehavior__u_u_c_TypeDefinitionIndex, 0x2C310u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpaceCrisscrossGroupBehavior__u_u_c_TypeDefinitionIndex, 0x2C318u));
    }
    [[nodiscard]] static ::RPG::Client::TimeSpaceCrisscrossGroupBehavior__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::TimeSpaceCrisscrossGroupBehavior__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpaceCrisscrossGroupBehavior__u_u_c_TypeDefinitionIndex, 0x2C320u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpaceCrisscrossGroupBehavior__u_u_c_TypeDefinitionIndex, 0x2C328u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF6FB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6FB290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CollectRenderersTo_b_u_28_0 = ::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_u_u_CollectRenderersTo_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xF6FB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectRenderersTo>b__28_0"; using Fn = Fn_u_u_CollectRenderersTo_b_u_28_0; };
    ::System::Boolean u_u_CollectRenderersTo_b_u_28_0(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTRENDERERSTO_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTRENDERERSTO_B_28_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CollectColliderTo_b_u_31_0 = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_CollectColliderTo_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xF6FB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectColliderTo>b__31_0"; using Fn = Fn_u_u_CollectColliderTo_b_u_31_0; };
    ::System::Boolean u_u_CollectColliderTo_b_u_31_0(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTCOLLIDERTO_B_31_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTCOLLIDERTO_B_31_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CollectColliderTo_b_u_31_1 = ::UnityEngine::Bounds (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_CollectColliderTo_b_u_31_1 { static constexpr ::std::uintptr_t rva = 0xF6FB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectColliderTo>b__31_1"; using Fn = Fn_u_u_CollectColliderTo_b_u_31_1; };
    ::UnityEngine::Bounds u_u_CollectColliderTo_b_u_31_1(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTCOLLIDERTO_B_31_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTCOLLIDERTO_B_31_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CollectAudios_b_u_36_0 = ::System::Boolean (*)(void*, ::RPG::Client::GameObjectAudio*, const ::MethodInfo*);
    struct Hook_u_u_CollectAudios_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xF6FB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectAudios>b__36_0"; using Fn = Fn_u_u_CollectAudios_b_u_36_0; };
    ::System::Boolean u_u_CollectAudios_b_u_36_0(::RPG::Client::GameObjectAudio* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTAUDIOS_B_36_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GameObjectAudio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTAUDIOS_B_36_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CollectAudios_b_u_36_1 = ::System::Boolean (*)(void*, ::RPG::Client::GameObjectAudio*, const ::MethodInfo*);
    struct Hook_u_u_CollectAudios_b_u_36_1 { static constexpr ::std::uintptr_t rva = 0xF6FB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectAudios>b__36_1"; using Fn = Fn_u_u_CollectAudios_b_u_36_1; };
    ::System::Boolean u_u_CollectAudios_b_u_36_1(::RPG::Client::GameObjectAudio* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTAUDIOS_B_36_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GameObjectAudio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_COLLECTAUDIOS_B_36_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpaceCrisscrossGroupBehavior__u_u_c) == 0x10, "TimeSpaceCrisscrossGroupBehavior__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
