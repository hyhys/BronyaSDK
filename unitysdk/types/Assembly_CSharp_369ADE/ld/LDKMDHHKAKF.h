#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDKMDHHKAKF_MDMLJCPBPAH_OFFSET UNITYSDK_OFFSET(0xC618E00)
#define LDKMDHHKAKF_HGFKCIDPEEI_OFFSET UNITYSDK_OFFSET(0xC618E60)

namespace offsets {
struct LDKMDHHKAKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77012u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MDMLJCPBPAH = 0xC618E00u;
    static constexpr ::std::uintptr_t kRva_HGFKCIDPEEI = 0xC618E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDKMDHHKAKF_TypeDefinitionIndex = 77012u;
#pragma pack(push, 1)
class LDKMDHHKAKF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MDMLJCPBPAH = ::System::Void (*)(::UnityEngine::Behaviour*, const ::MethodInfo*);
    struct Hook_MDMLJCPBPAH { static constexpr ::std::uintptr_t rva = 0xC618E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDMLJCPBPAH"; using Fn = Fn_MDMLJCPBPAH; };
    static ::System::Void MDMLJCPBPAH(::UnityEngine::Behaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKMDHHKAKF_MDMLJCPBPAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Behaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKMDHHKAKF_MDMLJCPBPAH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HGFKCIDPEEI = ::System::Void (*)(::UnityEngine::Behaviour*, const ::MethodInfo*);
    struct Hook_HGFKCIDPEEI { static constexpr ::std::uintptr_t rva = 0xC618E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGFKCIDPEEI"; using Fn = Fn_HGFKCIDPEEI; };
    static ::System::Void HGFKCIDPEEI(::UnityEngine::Behaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKMDHHKAKF_HGFKCIDPEEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Behaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKMDHHKAKF_HGFKCIDPEEI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDKMDHHKAKF) == 0x10, "LDKMDHHKAKF size mismatch");
UNITYSDK_DIAG_POP
