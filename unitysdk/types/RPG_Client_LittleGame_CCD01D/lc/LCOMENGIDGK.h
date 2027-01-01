#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCOMENGIDGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E909470)

namespace offsets {
struct LCOMENGIDGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45466u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E909470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCOMENGIDGK_TypeDefinitionIndex = 45466u;
#pragma pack(push, 1)
class LCOMENGIDGK : public ::Il2CppObject {
public:
    ::System::Int32 HCDEOKNIGKG; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E909470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCOMENGIDGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCOMENGIDGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCOMENGIDGK) == 0x18, "LCOMENGIDGK size mismatch");
static_assert(offsetof(LCOMENGIDGK, HCDEOKNIGKG) == 0x10, "LCOMENGIDGK.HCDEOKNIGKG offset mismatch");
UNITYSDK_DIAG_POP
