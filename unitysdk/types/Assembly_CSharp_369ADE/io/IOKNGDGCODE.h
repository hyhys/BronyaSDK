#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOKNGDGCODE_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x12CC0)
#define IOKNGDGCODE_DEHGFAEJGCO_OFFSET UNITYSDK_OFFSET(0xBECD260)

namespace offsets {
struct IOKNGDGCODE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73327u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDNDMDHMILA = 0x0u;
    static constexpr ::std::size_t kField_MKPKMDEEEEH = 0x8u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x12CC0u;
    static constexpr ::std::uintptr_t kRva_DEHGFAEJGCO = 0xBECD260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOKNGDGCODE_TypeDefinitionIndex = 73327u;
#pragma pack(push, 1)
struct IOKNGDGCODE {
    ::System::Int32 JDNDMDHMILA; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Double MKPKMDEEEEH; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x12CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKNGDGCODE_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKNGDGCODE_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEHGFAEJGCO = ::System::Double (*)(::IOKNGDGCODE, ::IOKNGDGCODE, const ::MethodInfo*);
    struct Hook_DEHGFAEJGCO { static constexpr ::std::uintptr_t rva = 0xBECD260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEHGFAEJGCO"; using Fn = Fn_DEHGFAEJGCO; };
    static ::System::Double DEHGFAEJGCO(::IOKNGDGCODE a1, ::IOKNGDGCODE a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKNGDGCODE_DEHGFAEJGCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::IOKNGDGCODE, ::IOKNGDGCODE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKNGDGCODE_DEHGFAEJGCO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOKNGDGCODE) == 0x10, "IOKNGDGCODE size mismatch");
static_assert(offsetof(IOKNGDGCODE, JDNDMDHMILA) == 0x0, "IOKNGDGCODE.JDNDMDHMILA offset mismatch");
static_assert(offsetof(IOKNGDGCODE, MKPKMDEEEEH) == 0x8, "IOKNGDGCODE.MKPKMDEEEEH offset mismatch");
UNITYSDK_DIAG_POP
