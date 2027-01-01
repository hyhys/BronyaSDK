#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMOBOOHNHAM_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x3ED7B10)
#define IMOBOOHNHAM_DJJBNDDBKIH_OFFSET UNITYSDK_OFFSET(0x31A8EC0)

namespace offsets {
struct IMOBOOHNHAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11122u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCOEGBEBNDO = 0x0u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x3ED7B10u;
    static constexpr ::std::uintptr_t kRva_DJJBNDDBKIH = 0x31A8EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMOBOOHNHAM_TypeDefinitionIndex = 11122u;
#pragma pack(push, 1)
struct IMOBOOHNHAM {
    ::System::UInt64 BCOEGBEBNDO; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x3ED7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMOBOOHNHAM_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMOBOOHNHAM_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJJBNDDBKIH = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DJJBNDDBKIH { static constexpr ::std::uintptr_t rva = 0x31A8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJBNDDBKIH"; using Fn = Fn_DJJBNDDBKIH; };
    ::System::Boolean DJJBNDDBKIH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMOBOOHNHAM_DJJBNDDBKIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMOBOOHNHAM_DJJBNDDBKIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMOBOOHNHAM) == 0x8, "IMOBOOHNHAM size mismatch");
static_assert(offsetof(IMOBOOHNHAM, BCOEGBEBNDO) == 0x0, "IMOBOOHNHAM.BCOEGBEBNDO offset mismatch");
UNITYSDK_DIAG_POP
