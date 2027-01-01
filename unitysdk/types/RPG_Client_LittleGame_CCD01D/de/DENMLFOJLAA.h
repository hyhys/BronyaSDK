#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DENMLFOJLAA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA567E0)

namespace offsets {
struct DENMLFOJLAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43852u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGIJPBDJILM = 0x10u;
    static constexpr ::std::size_t kField_PMOHKEDFGHP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA567E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DENMLFOJLAA_TypeDefinitionIndex = 43852u;
#pragma pack(push, 1)
class DENMLFOJLAA : public ::Il2CppObject {
public:
    ::System::UInt32 AGIJPBDJILM; // 0x10
    ::System::Int32 PMOHKEDFGHP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA567E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DENMLFOJLAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DENMLFOJLAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DENMLFOJLAA) == 0x18, "DENMLFOJLAA size mismatch");
static_assert(offsetof(DENMLFOJLAA, AGIJPBDJILM) == 0x10, "DENMLFOJLAA.AGIJPBDJILM offset mismatch");
static_assert(offsetof(DENMLFOJLAA, PMOHKEDFGHP) == 0x14, "DENMLFOJLAA.PMOHKEDFGHP offset mismatch");
UNITYSDK_DIAG_POP
