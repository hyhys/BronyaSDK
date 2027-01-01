#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPJCPPLOBKP_CTOR_OFFSET UNITYSDK_OFFSET(0xD4EFFC0)
#define PPJCPPLOBKP_GET_ONSTAGESTARTED_OFFSET UNITYSDK_OFFSET(0xD4EFFD0)
#define PPJCPPLOBKP_GET_ONSEQUENCECOMPLETED_OFFSET UNITYSDK_OFFSET(0xD4EFFE0)
#define PPJCPPLOBKP_GET_ONSEQUENCEFAILED_OFFSET UNITYSDK_OFFSET(0xD4EFFF0)

namespace offsets {
struct PPJCPPLOBKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76173u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnSequenceCompleted_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnStageStarted_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OnSequenceFailed_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4EFFC0u;
    static constexpr ::std::uintptr_t kRva_get_OnStageStarted = 0xD4EFFD0u;
    static constexpr ::std::uintptr_t kRva_get_OnSequenceCompleted = 0xD4EFFE0u;
    static constexpr ::std::uintptr_t kRva_get_OnSequenceFailed = 0xD4EFFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPJCPPLOBKP_TypeDefinitionIndex = 76173u;
#pragma pack(push, 1)
class PPJCPPLOBKP : public ::Il2CppObject {
public:
    ::System::Action* m_OnSequenceCompleted_k_u_BackingField; // 0x10
    ::Il2CppObject* m_OnStageStarted_k_u_BackingField; // 0x18
    ::System::Action* m_OnSequenceFailed_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4EFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Action* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJCPPLOBKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJCPPLOBKP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_OnStageStarted = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnStageStarted { static constexpr ::std::uintptr_t rva = 0xD4EFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnStageStarted"; using Fn = Fn_get_OnStageStarted; };
    ::Il2CppObject* get_OnStageStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJCPPLOBKP_GET_ONSTAGESTARTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJCPPLOBKP_GET_ONSTAGESTARTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnSequenceCompleted = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSequenceCompleted { static constexpr ::std::uintptr_t rva = 0xD4EFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnSequenceCompleted"; using Fn = Fn_get_OnSequenceCompleted; };
    ::System::Action* get_OnSequenceCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJCPPLOBKP_GET_ONSEQUENCECOMPLETED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJCPPLOBKP_GET_ONSEQUENCECOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnSequenceFailed = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSequenceFailed { static constexpr ::std::uintptr_t rva = 0xD4EFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnSequenceFailed"; using Fn = Fn_get_OnSequenceFailed; };
    ::System::Action* get_OnSequenceFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJCPPLOBKP_GET_ONSEQUENCEFAILED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJCPPLOBKP_GET_ONSEQUENCEFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPJCPPLOBKP) == 0x28, "PPJCPPLOBKP size mismatch");
static_assert(offsetof(PPJCPPLOBKP, m_OnSequenceCompleted_k_u_BackingField) == 0x10, "PPJCPPLOBKP.m_OnSequenceCompleted_k_u_BackingField offset mismatch");
static_assert(offsetof(PPJCPPLOBKP, m_OnStageStarted_k_u_BackingField) == 0x18, "PPJCPPLOBKP.m_OnStageStarted_k_u_BackingField offset mismatch");
static_assert(offsetof(PPJCPPLOBKP, m_OnSequenceFailed_k_u_BackingField) == 0x20, "PPJCPPLOBKP.m_OnSequenceFailed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
