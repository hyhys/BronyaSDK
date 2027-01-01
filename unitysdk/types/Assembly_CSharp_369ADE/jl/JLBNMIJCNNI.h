#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLBNMIJCNNI_CTOR_OFFSET UNITYSDK_OFFSET(0xC149690)

namespace offsets {
struct JLBNMIJCNNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77498u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BDCHMHLNAMH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC149690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLBNMIJCNNI_TypeDefinitionIndex = 77498u;
#pragma pack(push, 1)
class JLBNMIJCNNI : public ::Il2CppObject {
public:
    ::RPG::GameCore::AlleyPackGoodItemConfig* EABKOHGCHFP; // 0x10
    ::System::UInt32 BDCHMHLNAMH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC149690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBNMIJCNNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBNMIJCNNI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLBNMIJCNNI) == 0x20, "JLBNMIJCNNI size mismatch");
static_assert(offsetof(JLBNMIJCNNI, EABKOHGCHFP) == 0x10, "JLBNMIJCNNI.EABKOHGCHFP offset mismatch");
static_assert(offsetof(JLBNMIJCNNI, BDCHMHLNAMH) == 0x18, "JLBNMIJCNNI.BDCHMHLNAMH offset mismatch");
UNITYSDK_DIAG_POP
