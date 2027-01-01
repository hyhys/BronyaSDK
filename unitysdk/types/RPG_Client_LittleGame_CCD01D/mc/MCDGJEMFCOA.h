#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCDGJEMFCOA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E936C90)

namespace offsets {
struct MCDGJEMFCOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43573u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFPBDLMKCMA = 0x10u;
    static constexpr ::std::size_t kField_JEFACMIDJHK = 0x14u;
    static constexpr ::std::size_t kField_AJNIINMOEFO = 0x18u;
    static constexpr ::std::size_t kField_MDEHOJGIEEP = 0x1Cu;
    static constexpr ::std::size_t kField_MCCIKOBOIEM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E936C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCDGJEMFCOA_TypeDefinitionIndex = 43573u;
#pragma pack(push, 1)
class MCDGJEMFCOA : public ::Il2CppObject {
public:
    ::System::Int32 LFPBDLMKCMA; // 0x10
    ::System::Int32 JEFACMIDJHK; // 0x14
    ::System::Int32 AJNIINMOEFO; // 0x18
    ::System::Int32 MDEHOJGIEEP; // 0x1C
    ::System::Int32 MCCIKOBOIEM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E936C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDGJEMFCOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDGJEMFCOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCDGJEMFCOA) == 0x28, "MCDGJEMFCOA size mismatch");
static_assert(offsetof(MCDGJEMFCOA, LFPBDLMKCMA) == 0x10, "MCDGJEMFCOA.LFPBDLMKCMA offset mismatch");
static_assert(offsetof(MCDGJEMFCOA, JEFACMIDJHK) == 0x14, "MCDGJEMFCOA.JEFACMIDJHK offset mismatch");
static_assert(offsetof(MCDGJEMFCOA, AJNIINMOEFO) == 0x18, "MCDGJEMFCOA.AJNIINMOEFO offset mismatch");
static_assert(offsetof(MCDGJEMFCOA, MDEHOJGIEEP) == 0x1C, "MCDGJEMFCOA.MDEHOJGIEEP offset mismatch");
static_assert(offsetof(MCDGJEMFCOA, MCCIKOBOIEM) == 0x20, "MCDGJEMFCOA.MCCIKOBOIEM offset mismatch");
UNITYSDK_DIAG_POP
