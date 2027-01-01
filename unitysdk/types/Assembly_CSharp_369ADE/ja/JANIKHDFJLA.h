#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JANIKHDFJLA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF69C20)

namespace offsets {
struct JANIKHDFJLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66872u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLIFDJHPHLP = 0x10u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF69C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JANIKHDFJLA_TypeDefinitionIndex = 66872u;
#pragma pack(push, 1)
class JANIKHDFJLA : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelCurveInstance* NLIFDJHPHLP; // 0x10
    ::System::Single BJOCBPFKJDP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF69C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JANIKHDFJLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JANIKHDFJLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JANIKHDFJLA) == 0x20, "JANIKHDFJLA size mismatch");
static_assert(offsetof(JANIKHDFJLA, NLIFDJHPHLP) == 0x10, "JANIKHDFJLA.NLIFDJHPHLP offset mismatch");
static_assert(offsetof(JANIKHDFJLA, BJOCBPFKJDP) == 0x18, "JANIKHDFJLA.BJOCBPFKJDP offset mismatch");
UNITYSDK_DIAG_POP
