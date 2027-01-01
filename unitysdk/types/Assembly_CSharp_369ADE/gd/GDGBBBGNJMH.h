#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hh/HHGNCBKMHLC.h"

#define GDGBBBGNJMH_CTOR_OFFSET UNITYSDK_OFFSET(0x17421540)
#define GDGBBBGNJMH_JGLAJNNIHPG_OFFSET UNITYSDK_OFFSET(0x17421210)

namespace offsets {
struct GDGBBBGNJMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65033u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17421540u;
    static constexpr ::std::uintptr_t kRva_JGLAJNNIHPG = 0x17421210u;
    static constexpr int kSlot_JGLAJNNIHPG = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDGBBBGNJMH_TypeDefinitionIndex = 65033u;
#pragma pack(push, 1)
class GDGBBBGNJMH : public ::HHGNCBKMHLC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17421540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGBBBGNJMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGBBBGNJMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGLAJNNIHPG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JGLAJNNIHPG { static constexpr ::std::uintptr_t rva = 0x17421210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JGLAJNNIHPG"; using Fn = Fn_JGLAJNNIHPG; };
    ::System::Boolean JGLAJNNIHPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGBBBGNJMH_JGLAJNNIHPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGBBBGNJMH_JGLAJNNIHPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JGLAJNNIHPG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDGBBBGNJMH) == 0x20, "GDGBBBGNJMH size mismatch");
UNITYSDK_DIAG_POP
