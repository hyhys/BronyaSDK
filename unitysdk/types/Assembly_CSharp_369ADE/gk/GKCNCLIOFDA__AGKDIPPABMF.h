#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKCNCLIOFDA_AGKDIPPABMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1752A500)
#define GKCNCLIOFDA_AGKDIPPABMF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1752A510)

namespace offsets {
struct GKCNCLIOFDA__AGKDIPPABMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55825u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFDCEMJGHNN = 0x10u;
    static constexpr ::std::size_t kField_BAJFNPFEIEM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752A500u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1752A510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__AGKDIPPABMF_TypeDefinitionIndex = 55825u;
#pragma pack(push, 1)
class GKCNCLIOFDA__AGKDIPPABMF : public ::Il2CppObject {
public:
    ::System::Single HFDCEMJGHNN; // 0x10
    ::System::Single BAJFNPFEIEM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_AGKDIPPABMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_AGKDIPPABMF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1752A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Boolean JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_AGKDIPPABMF_JLANKNHFKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_AGKDIPPABMF_JLANKNHFKCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__AGKDIPPABMF) == 0x18, "GKCNCLIOFDA__AGKDIPPABMF size mismatch");
static_assert(offsetof(GKCNCLIOFDA__AGKDIPPABMF, HFDCEMJGHNN) == 0x10, "GKCNCLIOFDA__AGKDIPPABMF.HFDCEMJGHNN offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__AGKDIPPABMF, BAJFNPFEIEM) == 0x14, "GKCNCLIOFDA__AGKDIPPABMF.BAJFNPFEIEM offset mismatch");
UNITYSDK_DIAG_POP
