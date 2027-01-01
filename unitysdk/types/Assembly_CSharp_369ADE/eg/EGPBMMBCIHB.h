#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGPBMMBCIHB_CTOR_OFFSET UNITYSDK_OFFSET(0x16BF2F20)

namespace offsets {
struct EGPBMMBCIHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67525u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CdnContent = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BF2F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGPBMMBCIHB_TypeDefinitionIndex = 67525u;
#pragma pack(push, 1)
class EGPBMMBCIHB : public ::Il2CppObject {
public:
    ::System::String* CdnContent; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BF2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPBMMBCIHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPBMMBCIHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGPBMMBCIHB) == 0x18, "EGPBMMBCIHB size mismatch");
static_assert(offsetof(EGPBMMBCIHB, CdnContent) == 0x10, "EGPBMMBCIHB.CdnContent offset mismatch");
UNITYSDK_DIAG_POP
