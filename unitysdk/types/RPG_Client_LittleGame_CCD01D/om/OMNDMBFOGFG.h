#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMNDMBFOGFG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BB370)

namespace offsets {
struct OMNDMBFOGFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45557u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CAFKGHLKCEJ = 0x10u;
    static constexpr ::std::size_t kField_ELDOPKCIKNE = 0x18u;
    static constexpr ::std::size_t kField_MGELBDHFOIJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9BB370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMNDMBFOGFG_TypeDefinitionIndex = 45557u;
#pragma pack(push, 1)
class OMNDMBFOGFG : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* CAFKGHLKCEJ; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Single>* ELDOPKCIKNE; // 0x18
    ::System::Int32 MGELBDHFOIJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9BB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNDMBFOGFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNDMBFOGFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMNDMBFOGFG) == 0x28, "OMNDMBFOGFG size mismatch");
static_assert(offsetof(OMNDMBFOGFG, CAFKGHLKCEJ) == 0x10, "OMNDMBFOGFG.CAFKGHLKCEJ offset mismatch");
static_assert(offsetof(OMNDMBFOGFG, ELDOPKCIKNE) == 0x18, "OMNDMBFOGFG.ELDOPKCIKNE offset mismatch");
static_assert(offsetof(OMNDMBFOGFG, MGELBDHFOIJ) == 0x20, "OMNDMBFOGFG.MGELBDHFOIJ offset mismatch");
UNITYSDK_DIAG_POP
