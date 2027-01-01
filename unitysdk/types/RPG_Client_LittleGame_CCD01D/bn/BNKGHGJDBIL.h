#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNKGHGJDBIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E88C380)

namespace offsets {
struct BNKGHGJDBIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45513u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFPFEAADJMG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E88C380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNKGHGJDBIL_TypeDefinitionIndex = 45513u;
#pragma pack(push, 1)
class BNKGHGJDBIL : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* IFPFEAADJMG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E88C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNKGHGJDBIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNKGHGJDBIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNKGHGJDBIL) == 0x18, "BNKGHGJDBIL size mismatch");
static_assert(offsetof(BNKGHGJDBIL, IFPFEAADJMG) == 0x10, "BNKGHGJDBIL.IFPFEAADJMG offset mismatch");
UNITYSDK_DIAG_POP
