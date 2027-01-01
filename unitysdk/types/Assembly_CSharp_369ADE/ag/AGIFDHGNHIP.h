#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGIFDHGNHIP_CTOR_OFFSET UNITYSDK_OFFSET(0xF568900)
#define AGIFDHGNHIP_GET_TASKCONTEXT_OFFSET UNITYSDK_OFFSET(0xF568910)
#define AGIFDHGNHIP_SET_TASKCONTEXT_OFFSET UNITYSDK_OFFSET(0xF568920)

namespace offsets {
struct AGIFDHGNHIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82026u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TaskContext_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF568900u;
    static constexpr ::std::uintptr_t kRva_get_TaskContext = 0xF568910u;
    static constexpr ::std::uintptr_t kRva_set_TaskContext = 0xF568920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGIFDHGNHIP_TypeDefinitionIndex = 82026u;
#pragma pack(push, 1)
class AGIFDHGNHIP : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* m_TaskContext_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ChenLingFesAbilityConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF568900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ChenLingFesAbilityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGIFDHGNHIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ChenLingFesAbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGIFDHGNHIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TaskContext = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaskContext { static constexpr ::std::uintptr_t rva = 0xF568910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TaskContext"; using Fn = Fn_get_TaskContext; };
    ::RPG::GameCore::TaskContext* get_TaskContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGIFDHGNHIP_GET_TASKCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGIFDHGNHIP_GET_TASKCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TaskContext = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_set_TaskContext { static constexpr ::std::uintptr_t rva = 0xF568920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TaskContext"; using Fn = Fn_set_TaskContext; };
    ::System::Void set_TaskContext(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGIFDHGNHIP_SET_TASKCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGIFDHGNHIP_SET_TASKCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGIFDHGNHIP) == 0x18, "AGIFDHGNHIP size mismatch");
static_assert(offsetof(AGIFDHGNHIP, m_TaskContext_k_u_BackingField) == 0x10, "AGIFDHGNHIP.m_TaskContext_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
