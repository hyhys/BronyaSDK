#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFGFJGJLDON_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA59310)

namespace offsets {
struct DFGFJGJLDON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45408u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJCBMNHOAGO = 0x10u;
    static constexpr ::std::size_t kField_NPHAJEKCBKF = 0x18u;
    static constexpr ::std::size_t kField_GKJBKEDFHIB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA59310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFGFJGJLDON_TypeDefinitionIndex = 45408u;
#pragma pack(push, 1)
class DFGFJGJLDON : public ::Il2CppObject {
public:
    ::System::String* BJCBMNHOAGO; // 0x10
    ::System::Int32 NPHAJEKCBKF; // 0x18
    ::System::UInt32 GKJBKEDFHIB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA59310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGFJGJLDON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGFJGJLDON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFGFJGJLDON) == 0x20, "DFGFJGJLDON size mismatch");
static_assert(offsetof(DFGFJGJLDON, BJCBMNHOAGO) == 0x10, "DFGFJGJLDON.BJCBMNHOAGO offset mismatch");
static_assert(offsetof(DFGFJGJLDON, NPHAJEKCBKF) == 0x18, "DFGFJGJLDON.NPHAJEKCBKF offset mismatch");
static_assert(offsetof(DFGFJGJLDON, GKJBKEDFHIB) == 0x1C, "DFGFJGJLDON.GKJBKEDFHIB offset mismatch");
UNITYSDK_DIAG_POP
