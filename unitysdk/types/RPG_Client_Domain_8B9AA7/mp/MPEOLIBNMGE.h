#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPEOLIBNMGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5375F0)
#define MPEOLIBNMGE_BKPMNOOAGDM_OFFSET UNITYSDK_OFFSET(0x1E537610)

namespace offsets {
struct MPEOLIBNMGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43481u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDKHAIMKMLO = 0x10u;
    static constexpr ::std::size_t kField_ILPEEPDIPHL = 0x18u;
    static constexpr ::std::size_t kField_FACKNHDNAGL = 0x20u;
    static constexpr ::std::size_t kField_EPAEMMEAAMB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5375F0u;
    static constexpr ::std::uintptr_t kRva_BKPMNOOAGDM = 0x1E537610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPEOLIBNMGE_TypeDefinitionIndex = 43481u;
#pragma pack(push, 1)
class MPEOLIBNMGE : public ::Il2CppObject {
public:
    ::LEODIDNFCKO* CDKHAIMKMLO; // 0x10
    ::BEEJHBCIGGI* ILPEEPDIPHL; // 0x18
    ::CNBNDKINGBF* FACKNHDNAGL; // 0x20
    ::OHPJBMJAJML* EPAEMMEAAMB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LEODIDNFCKO*, ::OHPJBMJAJML*, ::BEEJHBCIGGI*, ::CNBNDKINGBF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5375F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LEODIDNFCKO* a1, ::OHPJBMJAJML* a2, ::BEEJHBCIGGI* a3, ::CNBNDKINGBF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEOLIBNMGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEODIDNFCKO*, ::OHPJBMJAJML*, ::BEEJHBCIGGI*, ::CNBNDKINGBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEOLIBNMGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BKPMNOOAGDM = ::FIEEBCKMKDF* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BKPMNOOAGDM { static constexpr ::std::uintptr_t rva = 0x1E537610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKPMNOOAGDM"; using Fn = Fn_BKPMNOOAGDM; };
    ::FIEEBCKMKDF* BKPMNOOAGDM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEOLIBNMGE_BKPMNOOAGDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIEEBCKMKDF* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEOLIBNMGE_BKPMNOOAGDM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPEOLIBNMGE) == 0x30, "MPEOLIBNMGE size mismatch");
static_assert(offsetof(MPEOLIBNMGE, CDKHAIMKMLO) == 0x10, "MPEOLIBNMGE.CDKHAIMKMLO offset mismatch");
static_assert(offsetof(MPEOLIBNMGE, ILPEEPDIPHL) == 0x18, "MPEOLIBNMGE.ILPEEPDIPHL offset mismatch");
static_assert(offsetof(MPEOLIBNMGE, FACKNHDNAGL) == 0x20, "MPEOLIBNMGE.FACKNHDNAGL offset mismatch");
static_assert(offsetof(MPEOLIBNMGE, EPAEMMEAAMB) == 0x28, "MPEOLIBNMGE.EPAEMMEAAMB offset mismatch");
UNITYSDK_DIAG_POP
