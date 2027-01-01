#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNIKPLOHPDK_CTOR_OFFSET UNITYSDK_OFFSET(0xCA61C00)
#define MNIKPLOHPDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA61C60)
#define MNIKPLOHPDK_LHOFDLKIFBF_OFFSET UNITYSDK_OFFSET(0xCA61CB0)

namespace offsets {
struct MNIKPLOHPDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79486u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDOMBPFNPGB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA61C00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA61C60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LHOFDLKIFBF = 0xCA61CB0u;
    static constexpr int kSlot_LHOFDLKIFBF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNIKPLOHPDK_TypeDefinitionIndex = 79486u;
#pragma pack(push, 1)
class MNIKPLOHPDK : public ::Il2CppObject {
public:
    ::RPG::Client::AttachPointMapping* MDOMBPFNPGB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA61C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNIKPLOHPDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNIKPLOHPDK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA61C60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNIKPLOHPDK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNIKPLOHPDK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LHOFDLKIFBF = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LHOFDLKIFBF { static constexpr ::std::uintptr_t rva = 0xCA61CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LHOFDLKIFBF"; using Fn = Fn_LHOFDLKIFBF; };
    ::UnityEngine::Transform* LHOFDLKIFBF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNIKPLOHPDK_LHOFDLKIFBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNIKPLOHPDK_LHOFDLKIFBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_LHOFDLKIFBF(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNIKPLOHPDK) == 0x18, "MNIKPLOHPDK size mismatch");
static_assert(offsetof(MNIKPLOHPDK, MDOMBPFNPGB) == 0x10, "MNIKPLOHPDK.MDOMBPFNPGB offset mismatch");
UNITYSDK_DIAG_POP
