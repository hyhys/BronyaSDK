#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKAFJOGBCFA_CTOR_OFFSET UNITYSDK_OFFSET(0x16F01CA0)
#define EKAFJOGBCFA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16F01CB0)

namespace offsets {
struct EKAFJOGBCFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50403u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIBMFKKGFGN = 0x10u;
    static constexpr ::std::size_t kField_BNOMDLCNPMN = 0x18u;
    static constexpr ::std::size_t kField_KNAPCKONKFE = 0x20u;
    static constexpr ::std::size_t kField_NLCHJCDAKCB = 0x28u;
    static constexpr ::std::size_t kField_CGMNHAEFLEP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F01CA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16F01CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKAFJOGBCFA_TypeDefinitionIndex = 50403u;
#pragma pack(push, 1)
class EKAFJOGBCFA : public ::Il2CppObject {
public:
    ::UnityEngine::Timeline::TrackAsset* CIBMFKKGFGN; // 0x10
    ::UnityEngine::GameObject* BNOMDLCNPMN; // 0x18
    ::System::String* KNAPCKONKFE; // 0x20
    ::System::String* NLCHJCDAKCB; // 0x28
    ::UnityEngine::GameObject* CGMNHAEFLEP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F01CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKAFJOGBCFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKAFJOGBCFA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16F01CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKAFJOGBCFA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKAFJOGBCFA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKAFJOGBCFA) == 0x38, "EKAFJOGBCFA size mismatch");
static_assert(offsetof(EKAFJOGBCFA, CIBMFKKGFGN) == 0x10, "EKAFJOGBCFA.CIBMFKKGFGN offset mismatch");
static_assert(offsetof(EKAFJOGBCFA, BNOMDLCNPMN) == 0x18, "EKAFJOGBCFA.BNOMDLCNPMN offset mismatch");
static_assert(offsetof(EKAFJOGBCFA, KNAPCKONKFE) == 0x20, "EKAFJOGBCFA.KNAPCKONKFE offset mismatch");
static_assert(offsetof(EKAFJOGBCFA, NLCHJCDAKCB) == 0x28, "EKAFJOGBCFA.NLCHJCDAKCB offset mismatch");
static_assert(offsetof(EKAFJOGBCFA, CGMNHAEFLEP) == 0x30, "EKAFJOGBCFA.CGMNHAEFLEP offset mismatch");
UNITYSDK_DIAG_POP
