#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectParamsRef.h"

#define HNFAMPDGDNL_CTOR_OFFSET UNITYSDK_OFFSET(0x17870FB0)
#define HNFAMPDGDNL_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0x17870AF0)
#define HNFAMPDGDNL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17870FC0)

namespace offsets {
struct HNFAMPDGDNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86459u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJFCJNJNMAI = 0x10u;
    static constexpr ::std::size_t kField_KGCNPIEDOCA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17870FB0u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0x17870AF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17870FC0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNFAMPDGDNL_TypeDefinitionIndex = 86459u;
#pragma pack(push, 1)
class HNFAMPDGDNL : public ::Il2CppObject {
public:
    ::RPG::Client::TriggerEffectParamsRef KJFCJNJNMAI; // 0x10
    ::RPG::Client::MonoEffectManager* KGCNPIEDOCA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17870FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFAMPDGDNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFAMPDGDNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::HNFAMPDGDNL* (*)(::UnityEngine::Transform*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0x17870AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    static ::HNFAMPDGDNL* JDAGFHEPMHF(::UnityEngine::Transform* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFAMPDGDNL_JDAGFHEPMHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNFAMPDGDNL* (*)(::UnityEngine::Transform*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFAMPDGDNL_JDAGFHEPMHF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17870FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFAMPDGDNL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFAMPDGDNL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNFAMPDGDNL) == 0x28, "HNFAMPDGDNL size mismatch");
static_assert(offsetof(HNFAMPDGDNL, KJFCJNJNMAI) == 0x10, "HNFAMPDGDNL.KJFCJNJNMAI offset mismatch");
static_assert(offsetof(HNFAMPDGDNL, KGCNPIEDOCA) == 0x20, "HNFAMPDGDNL.KGCNPIEDOCA offset mismatch");
UNITYSDK_DIAG_POP
