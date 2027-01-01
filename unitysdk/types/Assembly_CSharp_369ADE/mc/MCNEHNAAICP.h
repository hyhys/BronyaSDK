#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCNEHNAAICP_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B66E0)
#define MCNEHNAAICP_DFIDFBPLEGF_OFFSET UNITYSDK_OFFSET(0xC8B6670)

namespace offsets {
struct MCNEHNAAICP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74667u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B66E0u;
    static constexpr ::std::uintptr_t kRva_DFIDFBPLEGF = 0xC8B6670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCNEHNAAICP_TypeDefinitionIndex = 74667u;
#pragma pack(push, 1)
class MCNEHNAAICP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCNEHNAAICP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCNEHNAAICP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFIDFBPLEGF = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DFIDFBPLEGF { static constexpr ::std::uintptr_t rva = 0xC8B6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFIDFBPLEGF"; using Fn = Fn_DFIDFBPLEGF; };
    ::System::String* DFIDFBPLEGF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCNEHNAAICP_DFIDFBPLEGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCNEHNAAICP_DFIDFBPLEGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCNEHNAAICP) == 0x10, "MCNEHNAAICP size mismatch");
UNITYSDK_DIAG_POP
