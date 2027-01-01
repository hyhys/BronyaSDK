#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFAF6640)
#define RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFAF6680)
#define RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT_U_U_C_MANUALSNAPLOOPREWINDRATIO_B_269_0_OFFSET UNITYSDK_OFFSET(0xFAF6690)

namespace RPG::GameCore {
namespace offsets {
struct EntityTimeRewindComponent__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59830u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x69FA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_269_0 = 0x69FA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFAF6640u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAF6680u;
    static constexpr ::std::uintptr_t kRva_m_ManualSnapLoopRewindRatio_b_u_269_0 = 0xFAF6690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityTimeRewindComponent__u_u_c_TypeDefinitionIndex = 59830u;
#pragma pack(push, 1)
class EntityTimeRewindComponent__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::EntityTimeRewindComponent__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::GameCore::EntityTimeRewindComponent__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EntityTimeRewindComponent__u_u_c_TypeDefinitionIndex, 0x69FA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_269_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EntityTimeRewindComponent__u_u_c_TypeDefinitionIndex, 0x69FA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFAF6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAF6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ManualSnapLoopRewindRatio_b_u_269_0 = ::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_ManualSnapLoopRewindRatio_b_u_269_0 { static constexpr ::std::uintptr_t rva = 0xFAF6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ManualSnapLoopRewindRatio>b__269_0"; using Fn = Fn_m_ManualSnapLoopRewindRatio_b_u_269_0; };
    ::System::Void m_ManualSnapLoopRewindRatio_b_u_269_0(::RPG::GameCore::EntityTimeRewindComponent* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT_U_U_C_MANUALSNAPLOOPREWINDRATIO_B_269_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT_U_U_C_MANUALSNAPLOOPREWINDRATIO_B_269_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityTimeRewindComponent__u_u_c) == 0x10, "EntityTimeRewindComponent__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
