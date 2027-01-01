#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGCHGCICEBA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E699A80)

namespace offsets {
struct IGCHGCICEBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38056u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHJOMOGJHIF = 0x10u;
    static constexpr ::std::size_t kField_LLHGINIFMLL = 0x14u;
    static constexpr ::std::size_t kField_IMKHIDEBGEB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E699A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGCHGCICEBA_TypeDefinitionIndex = 38056u;
#pragma pack(push, 1)
class IGCHGCICEBA : public ::Il2CppObject {
public:
    ::System::Int32 PHJOMOGJHIF; // 0x10
    ::System::Int32 LLHGINIFMLL; // 0x14
    ::System::Int32 IMKHIDEBGEB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E699A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGCHGCICEBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGCHGCICEBA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGCHGCICEBA) == 0x20, "IGCHGCICEBA size mismatch");
static_assert(offsetof(IGCHGCICEBA, PHJOMOGJHIF) == 0x10, "IGCHGCICEBA.PHJOMOGJHIF offset mismatch");
static_assert(offsetof(IGCHGCICEBA, LLHGINIFMLL) == 0x14, "IGCHGCICEBA.LLHGINIFMLL offset mismatch");
static_assert(offsetof(IGCHGCICEBA, IMKHIDEBGEB) == 0x18, "IGCHGCICEBA.IMKHIDEBGEB offset mismatch");
UNITYSDK_DIAG_POP
