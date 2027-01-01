#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAIMDKOEEJP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E908BE0)

namespace offsets {
struct LAIMDKOEEJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43966u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_PLHMCJGHFFB = 0x18u;
    static constexpr ::std::size_t kField_NJCACLIGLJA = 0x1Cu;
    static constexpr ::std::size_t kField_KOJFHFAKKFO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E908BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAIMDKOEEJP_TypeDefinitionIndex = 43966u;
#pragma pack(push, 1)
class LAIMDKOEEJP : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::PlacementConfig* EABKOHGCHFP; // 0x10
    ::System::Single PLHMCJGHFFB; // 0x18
    ::System::Single NJCACLIGLJA; // 0x1C
    ::System::Int32 KOJFHFAKKFO; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E908BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAIMDKOEEJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAIMDKOEEJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAIMDKOEEJP) == 0x28, "LAIMDKOEEJP size mismatch");
static_assert(offsetof(LAIMDKOEEJP, EABKOHGCHFP) == 0x10, "LAIMDKOEEJP.EABKOHGCHFP offset mismatch");
static_assert(offsetof(LAIMDKOEEJP, PLHMCJGHFFB) == 0x18, "LAIMDKOEEJP.PLHMCJGHFFB offset mismatch");
static_assert(offsetof(LAIMDKOEEJP, NJCACLIGLJA) == 0x1C, "LAIMDKOEEJP.NJCACLIGLJA offset mismatch");
static_assert(offsetof(LAIMDKOEEJP, KOJFHFAKKFO) == 0x20, "LAIMDKOEEJP.KOJFHFAKKFO offset mismatch");
UNITYSDK_DIAG_POP
