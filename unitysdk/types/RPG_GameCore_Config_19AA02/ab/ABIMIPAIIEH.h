#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABIMIPAIIEH_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x3ED3080)
#define ABIMIPAIIEH_DJJBNDDBKIH_OFFSET UNITYSDK_OFFSET(0x3ED30A0)

namespace offsets {
struct ABIMIPAIIEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11123u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLOKKFFLEFE = 0x0u;
    static constexpr ::std::size_t kField_IONDJKMAIPM = 0x8u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x3ED3080u;
    static constexpr ::std::uintptr_t kRva_DJJBNDDBKIH = 0x3ED30A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABIMIPAIIEH_TypeDefinitionIndex = 11123u;
#pragma pack(push, 1)
struct ABIMIPAIIEH {
    ::System::UInt64 MLOKKFFLEFE; // 0x0
    ::System::UInt64 IONDJKMAIPM; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x3ED3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABIMIPAIIEH_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABIMIPAIIEH_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJJBNDDBKIH = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DJJBNDDBKIH { static constexpr ::std::uintptr_t rva = 0x3ED30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJBNDDBKIH"; using Fn = Fn_DJJBNDDBKIH; };
    ::System::Boolean DJJBNDDBKIH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABIMIPAIIEH_DJJBNDDBKIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABIMIPAIIEH_DJJBNDDBKIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABIMIPAIIEH) == 0x10, "ABIMIPAIIEH size mismatch");
static_assert(offsetof(ABIMIPAIIEH, MLOKKFFLEFE) == 0x0, "ABIMIPAIIEH.MLOKKFFLEFE offset mismatch");
static_assert(offsetof(ABIMIPAIIEH, IONDJKMAIPM) == 0x8, "ABIMIPAIIEH.IONDJKMAIPM offset mismatch");
UNITYSDK_DIAG_POP
