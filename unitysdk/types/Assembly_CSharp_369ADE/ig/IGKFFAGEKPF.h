#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGKFFAGEKPF_CTOR_OFFSET UNITYSDK_OFFSET(0xBD718B0)
#define IGKFFAGEKPF_GET_OLDRESULT_OFFSET UNITYSDK_OFFSET(0xBD71890)
#define IGKFFAGEKPF_GET_NEWRESULT_OFFSET UNITYSDK_OFFSET(0xBD718A0)

namespace offsets {
struct IGKFFAGEKPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86905u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OldResult_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NewResult_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD718B0u;
    static constexpr ::std::uintptr_t kRva_get_OldResult = 0xBD71890u;
    static constexpr ::std::uintptr_t kRva_get_NewResult = 0xBD718A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGKFFAGEKPF_TypeDefinitionIndex = 86905u;
#pragma pack(push, 1)
class IGKFFAGEKPF : public ::Il2CppObject {
public:
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* m_OldResult_k_u_BackingField; // 0x10
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* m_NewResult_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DHCNDENHLGO*, ::PEOKJEOOOJD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD718B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DHCNDENHLGO* a1, ::PEOKJEOOOJD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGKFFAGEKPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHCNDENHLGO*, ::PEOKJEOOOJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGKFFAGEKPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_OldResult = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldResult { static constexpr ::std::uintptr_t rva = 0xBD71890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldResult"; using Fn = Fn_get_OldResult; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* get_OldResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGKFFAGEKPF_GET_OLDRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGKFFAGEKPF_GET_OLDRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewResult = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewResult { static constexpr ::std::uintptr_t rva = 0xBD718A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewResult"; using Fn = Fn_get_NewResult; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* get_NewResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGKFFAGEKPF_GET_NEWRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGKFFAGEKPF_GET_NEWRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGKFFAGEKPF) == 0x20, "IGKFFAGEKPF size mismatch");
static_assert(offsetof(IGKFFAGEKPF, m_OldResult_k_u_BackingField) == 0x10, "IGKFFAGEKPF.m_OldResult_k_u_BackingField offset mismatch");
static_assert(offsetof(IGKFFAGEKPF, m_NewResult_k_u_BackingField) == 0x18, "IGKFFAGEKPF.m_NewResult_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
