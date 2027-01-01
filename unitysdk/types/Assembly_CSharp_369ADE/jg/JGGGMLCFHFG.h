#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGGGMLCFHFG_CTOR_OFFSET UNITYSDK_OFFSET(0xC098000)
#define JGGGMLCFHFG_GET_EVALUATIONID_OFFSET UNITYSDK_OFFSET(0xC098010)
#define JGGGMLCFHFG_SET_EVALUATIONID_OFFSET UNITYSDK_OFFSET(0xC098020)
#define JGGGMLCFHFG_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xC098030)
#define JGGGMLCFHFG_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xC098040)

namespace offsets {
struct JGGGMLCFHFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66115u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EvaluationID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC098000u;
    static constexpr ::std::uintptr_t kRva_get_EvaluationID = 0xC098010u;
    static constexpr ::std::uintptr_t kRva_set_EvaluationID = 0xC098020u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xC098030u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xC098040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGGGMLCFHFG_TypeDefinitionIndex = 66115u;
#pragma pack(push, 1)
class JGGGMLCFHFG : public ::Il2CppObject {
public:
    ::System::UInt32 m_EvaluationID_k_u_BackingField; // 0x10
    ::System::UInt32 m_Progress_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC098000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGGMLCFHFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGGMLCFHFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EvaluationID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EvaluationID { static constexpr ::std::uintptr_t rva = 0xC098010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EvaluationID"; using Fn = Fn_get_EvaluationID; };
    ::System::UInt32 get_EvaluationID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGGMLCFHFG_GET_EVALUATIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGGMLCFHFG_GET_EVALUATIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EvaluationID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EvaluationID { static constexpr ::std::uintptr_t rva = 0xC098020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EvaluationID"; using Fn = Fn_set_EvaluationID; };
    ::System::Void set_EvaluationID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGGMLCFHFG_SET_EVALUATIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGGMLCFHFG_SET_EVALUATIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xC098030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGGMLCFHFG_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGGMLCFHFG_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xC098040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGGMLCFHFG_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGGMLCFHFG_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGGGMLCFHFG) == 0x18, "JGGGMLCFHFG size mismatch");
static_assert(offsetof(JGGGMLCFHFG, m_EvaluationID_k_u_BackingField) == 0x10, "JGGGMLCFHFG.m_EvaluationID_k_u_BackingField offset mismatch");
static_assert(offsetof(JGGGMLCFHFG, m_Progress_k_u_BackingField) == 0x14, "JGGGMLCFHFG.m_Progress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
