#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHKJBEFKJPC_CTOR_OFFSET UNITYSDK_OFFSET(0xCF56D10)
#define OHKJBEFKJPC_JJJJGFJDKOJ_OFFSET UNITYSDK_OFFSET(0xCF56DC0)
#define OHKJBEFKJPC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF56E50)

namespace offsets {
struct OHKJBEFKJPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51988u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x10u;
    static constexpr ::std::size_t kField_AAFGIHCCPOP = 0x18u;
    static constexpr ::std::size_t kField_GBMLHDDJMJM = 0x20u;
    static constexpr ::std::size_t kField_PNGDJIHAGPE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF56D10u;
    static constexpr ::std::uintptr_t kRva_JJJJGFJDKOJ = 0xCF56DC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF56E50u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHKJBEFKJPC_TypeDefinitionIndex = 51988u;
#pragma pack(push, 1)
class OHKJBEFKJPC : public ::Il2CppObject {
public:
    ::RPG::Client::CustomButton__VoidDelegate* MBOEDFCNCJF; // 0x10
    ::RPG::Client::AnimatorButton* AAFGIHCCPOP; // 0x18
    ::Il2CppObject* GBMLHDDJMJM; // 0x20
    ::Il2CppObject* PNGDJIHAGPE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF56D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AnimatorButton* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKJBEFKJPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKJBEFKJPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JJJJGFJDKOJ = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_JJJJGFJDKOJ { static constexpr ::std::uintptr_t rva = 0xCF56DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJJJGFJDKOJ"; using Fn = Fn_JJJJGFJDKOJ; };
    ::System::Void JJJJGFJDKOJ(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKJBEFKJPC_JJJJGFJDKOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKJBEFKJPC_JJJJGFJDKOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF56E50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKJBEFKJPC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKJBEFKJPC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHKJBEFKJPC) == 0x30, "OHKJBEFKJPC size mismatch");
static_assert(offsetof(OHKJBEFKJPC, MBOEDFCNCJF) == 0x10, "OHKJBEFKJPC.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(OHKJBEFKJPC, AAFGIHCCPOP) == 0x18, "OHKJBEFKJPC.AAFGIHCCPOP offset mismatch");
static_assert(offsetof(OHKJBEFKJPC, GBMLHDDJMJM) == 0x20, "OHKJBEFKJPC.GBMLHDDJMJM offset mismatch");
static_assert(offsetof(OHKJBEFKJPC, PNGDJIHAGPE) == 0x28, "OHKJBEFKJPC.PNGDJIHAGPE offset mismatch");
UNITYSDK_DIAG_POP
