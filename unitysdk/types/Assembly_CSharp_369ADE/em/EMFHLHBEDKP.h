#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMFHLHBEDKP_CTOR_OFFSET UNITYSDK_OFFSET(0x16F458A0)
#define EMFHLHBEDKP_HOAHHKDMAFB_OFFSET UNITYSDK_OFFSET(0x16F45820)

namespace offsets {
struct EMFHLHBEDKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87429u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F458A0u;
    static constexpr ::std::uintptr_t kRva_HOAHHKDMAFB = 0x16F45820u;
    static constexpr int kSlot_HOAHHKDMAFB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMFHLHBEDKP_TypeDefinitionIndex = 87429u;
#pragma pack(push, 1)
class EMFHLHBEDKP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F458A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMFHLHBEDKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMFHLHBEDKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOAHHKDMAFB = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HOAHHKDMAFB { static constexpr ::std::uintptr_t rva = 0x16F45820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HOAHHKDMAFB"; using Fn = Fn_HOAHHKDMAFB; };
    ::UnityEngine::GameObject* HOAHHKDMAFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMFHLHBEDKP_HOAHHKDMAFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMFHLHBEDKP_HOAHHKDMAFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_HOAHHKDMAFB() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMFHLHBEDKP) == 0x10, "EMFHLHBEDKP size mismatch");
UNITYSDK_DIAG_POP
