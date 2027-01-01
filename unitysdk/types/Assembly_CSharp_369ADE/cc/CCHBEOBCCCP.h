#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCHBEOBCCCP_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E8B40)

namespace offsets {
struct CCHBEOBCCCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50849u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Pos = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E8B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCHBEOBCCCP_TypeDefinitionIndex = 50849u;
#pragma pack(push, 1)
class CCHBEOBCCCP : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* Pos; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHBEOBCCCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHBEOBCCCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCHBEOBCCCP) == 0x18, "CCHBEOBCCCP size mismatch");
static_assert(offsetof(CCHBEOBCCCP, Pos) == 0x10, "CCHBEOBCCCP.Pos offset mismatch");
UNITYSDK_DIAG_POP
