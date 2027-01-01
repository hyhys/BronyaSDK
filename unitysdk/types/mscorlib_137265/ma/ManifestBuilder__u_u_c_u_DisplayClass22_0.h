#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1C3DC0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct ManifestBuilder__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1707u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventMessage = 0x10u;
    static constexpr ::std::size_t kField_stringBuilder = 0x18u;
    static constexpr ::std::size_t kField_writtenSoFar = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1C3DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManifestBuilder__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 1707u;
#pragma pack(push, 1)
class ManifestBuilder__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::System::String* eventMessage; // 0x10
    ::System::Text::StringBuilder* stringBuilder; // 0x18
    ::System::Int32 writtenSoFar; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1C3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManifestBuilder__u_u_c_u_DisplayClass22_0) == 0x28, "ManifestBuilder__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(ManifestBuilder__u_u_c_u_DisplayClass22_0, eventMessage) == 0x10, "ManifestBuilder__u_u_c_u_DisplayClass22_0.eventMessage offset mismatch");
static_assert(offsetof(ManifestBuilder__u_u_c_u_DisplayClass22_0, stringBuilder) == 0x18, "ManifestBuilder__u_u_c_u_DisplayClass22_0.stringBuilder offset mismatch");
static_assert(offsetof(ManifestBuilder__u_u_c_u_DisplayClass22_0, writtenSoFar) == 0x20, "ManifestBuilder__u_u_c_u_DisplayClass22_0.writtenSoFar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
