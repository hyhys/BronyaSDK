#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_POLICY_EVIDENCE_EVIDENCEENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B2E20)
#define SYSTEM_SECURITY_POLICY_EVIDENCE_EVIDENCEENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E0B2E30)
#define SYSTEM_SECURITY_POLICY_EVIDENCE_EVIDENCEENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E0B3030)
#define SYSTEM_SECURITY_POLICY_EVIDENCE_EVIDENCEENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E0B3250)

namespace System::Security::Policy {
namespace offsets {
struct Evidence__EvidenceEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 958u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hostEnum = 0x10u;
    static constexpr ::std::size_t kField_currentEnum = 0x18u;
    static constexpr ::std::size_t kField_assemblyEnum = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0B2E20u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E0B2E30u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E0B3030u;
    static constexpr int kSlot_Reset = 6;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x1E0B3250u;
    static constexpr int kSlot_get_Current = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Evidence__EvidenceEnumerator_TypeDefinitionIndex = 958u;
#pragma pack(push, 1)
class Evidence__EvidenceEnumerator : public ::Il2CppObject {
public:
    ::System::Collections::IEnumerator* hostEnum; // 0x10
    ::System::Collections::IEnumerator* currentEnum; // 0x18
    ::System::Collections::IEnumerator* assemblyEnum; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Collections::IEnumerator*, ::System::Collections::IEnumerator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0B2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Collections::IEnumerator* a1, ::System::Collections::IEnumerator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_POLICY_EVIDENCE_EVIDENCEENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IEnumerator*, ::System::Collections::IEnumerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_POLICY_EVIDENCE_EVIDENCEENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E0B2E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_POLICY_EVIDENCE_EVIDENCEENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_POLICY_EVIDENCE_EVIDENCEENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E0B3030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_POLICY_EVIDENCE_EVIDENCEENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_POLICY_EVIDENCE_EVIDENCEENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x1E0B3250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::Il2CppObject* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_POLICY_EVIDENCE_EVIDENCEENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_POLICY_EVIDENCE_EVIDENCEENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Evidence__EvidenceEnumerator) == 0x28, "Evidence__EvidenceEnumerator size mismatch");
static_assert(offsetof(Evidence__EvidenceEnumerator, hostEnum) == 0x10, "Evidence__EvidenceEnumerator.hostEnum offset mismatch");
static_assert(offsetof(Evidence__EvidenceEnumerator, currentEnum) == 0x18, "Evidence__EvidenceEnumerator.currentEnum offset mismatch");
static_assert(offsetof(Evidence__EvidenceEnumerator, assemblyEnum) == 0x20, "Evidence__EvidenceEnumerator.assemblyEnum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Policy
