#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKCBDMLDENO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB3DE0)

namespace offsets {
struct IKCBDMLDENO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43611u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBDIMNMEAKK = 0x10u;
    static constexpr ::std::size_t kField_NAKHDOBGIMJ = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB3DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKCBDMLDENO_TypeDefinitionIndex = 43611u;
#pragma pack(push, 1)
class IKCBDMLDENO : public ::Il2CppObject {
public:
    ::System::Int32 JBDIMNMEAKK; // 0x10
    ::System::Int32 NAKHDOBGIMJ; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKCBDMLDENO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKCBDMLDENO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKCBDMLDENO) == 0x18, "IKCBDMLDENO size mismatch");
static_assert(offsetof(IKCBDMLDENO, JBDIMNMEAKK) == 0x10, "IKCBDMLDENO.JBDIMNMEAKK offset mismatch");
static_assert(offsetof(IKCBDMLDENO, NAKHDOBGIMJ) == 0x14, "IKCBDMLDENO.NAKHDOBGIMJ offset mismatch");
UNITYSDK_DIAG_POP
