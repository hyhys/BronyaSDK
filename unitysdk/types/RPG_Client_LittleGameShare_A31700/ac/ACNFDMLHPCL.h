#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACNFDMLHPCL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E545E20)

namespace offsets {
struct ACNFDMLHPCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38074u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMGBCEPNALE = 0x10u;
    static constexpr ::std::size_t kField_HJPBAJEPAGE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E545E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACNFDMLHPCL_TypeDefinitionIndex = 38074u;
#pragma pack(push, 1)
class ACNFDMLHPCL : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* JMGBCEPNALE; // 0x10
    ::System::UInt32 HJPBAJEPAGE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E545E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNFDMLHPCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNFDMLHPCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACNFDMLHPCL) == 0x20, "ACNFDMLHPCL size mismatch");
static_assert(offsetof(ACNFDMLHPCL, JMGBCEPNALE) == 0x10, "ACNFDMLHPCL.JMGBCEPNALE offset mismatch");
static_assert(offsetof(ACNFDMLHPCL, HJPBAJEPAGE) == 0x18, "ACNFDMLHPCL.HJPBAJEPAGE offset mismatch");
UNITYSDK_DIAG_POP
