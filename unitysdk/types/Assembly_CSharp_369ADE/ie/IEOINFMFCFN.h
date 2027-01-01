#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEOINFMFCFN_CTOR_OFFSET UNITYSDK_OFFSET(0x17A008A0)

namespace offsets {
struct IEOINFMFCFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85303u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A008A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEOINFMFCFN_TypeDefinitionIndex = 85303u;
#pragma pack(push, 1)
class IEOINFMFCFN : public ::Il2CppObject {
public:
    ::AOFHFKPKKJI* HNEOOKPBCNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AOFHFKPKKJI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A008A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOFHFKPKKJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEOINFMFCFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFHFKPKKJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEOINFMFCFN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEOINFMFCFN) == 0x18, "IEOINFMFCFN size mismatch");
static_assert(offsetof(IEOINFMFCFN, HNEOOKPBCNK) == 0x10, "IEOINFMFCFN.HNEOOKPBCNK offset mismatch");
UNITYSDK_DIAG_POP
