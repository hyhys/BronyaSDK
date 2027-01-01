#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDJMFENLDJL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E70DE30)

namespace offsets {
struct MDJMFENLDJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38764u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMKHIDEBGEB = 0x10u;
    static constexpr ::std::size_t kField_JDGGFABIPDF = 0x14u;
    static constexpr ::std::size_t kField_CCCKAJHEFNP = 0x18u;
    static constexpr ::std::size_t kField_AICKGOAFPPB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E70DE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDJMFENLDJL_TypeDefinitionIndex = 38764u;
#pragma pack(push, 1)
class MDJMFENLDJL : public ::Il2CppObject {
public:
    ::System::UInt32 IMKHIDEBGEB; // 0x10
    ::System::UInt32 JDGGFABIPDF; // 0x14
    ::System::Boolean CCCKAJHEFNP; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::UInt64 AICKGOAFPPB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E70DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMFENLDJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMFENLDJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDJMFENLDJL) == 0x28, "MDJMFENLDJL size mismatch");
static_assert(offsetof(MDJMFENLDJL, IMKHIDEBGEB) == 0x10, "MDJMFENLDJL.IMKHIDEBGEB offset mismatch");
static_assert(offsetof(MDJMFENLDJL, JDGGFABIPDF) == 0x14, "MDJMFENLDJL.JDGGFABIPDF offset mismatch");
static_assert(offsetof(MDJMFENLDJL, CCCKAJHEFNP) == 0x18, "MDJMFENLDJL.CCCKAJHEFNP offset mismatch");
static_assert(offsetof(MDJMFENLDJL, AICKGOAFPPB) == 0x20, "MDJMFENLDJL.AICKGOAFPPB offset mismatch");
UNITYSDK_DIAG_POP
