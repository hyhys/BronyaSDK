#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLCCMKNDBBO_CTOR_OFFSET UNITYSDK_OFFSET(0xED458A0)
#define CLCCMKNDBBO_MFOKDMAAOBB_OFFSET UNITYSDK_OFFSET(0xED45960)
#define CLCCMKNDBBO_MIAFDEIDKCH_OFFSET UNITYSDK_OFFSET(0xED45AD0)

namespace offsets {
struct CLCCMKNDBBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65455u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGBPOBFFCHD = 0x10u;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED458A0u;
    static constexpr ::std::uintptr_t kRva_MFOKDMAAOBB = 0xED45960u;
    static constexpr ::std::uintptr_t kRva_MIAFDEIDKCH = 0xED45AD0u;
    static constexpr int kSlot_MIAFDEIDKCH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLCCMKNDBBO_TypeDefinitionIndex = 65455u;
#pragma pack(push, 1)
class CLCCMKNDBBO : public ::Il2CppObject {
public:
    ::IGMLCIIHJDI* MGBPOBFFCHD; // 0x10
    ::Il2CppDictionary<::ABMNAENMFJL, ::FHJJGNMOELH*>* BDBOGJHLEIG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IGMLCIIHJDI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED458A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IGMLCIIHJDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCCMKNDBBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGMLCIIHJDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCCMKNDBBO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFOKDMAAOBB = ::FHJJGNMOELH* (*)(void*, ::ABMNAENMFJL*, const ::MethodInfo*);
    struct Hook_MFOKDMAAOBB { static constexpr ::std::uintptr_t rva = 0xED45960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFOKDMAAOBB"; using Fn = Fn_MFOKDMAAOBB; };
    ::FHJJGNMOELH* MFOKDMAAOBB(::ABMNAENMFJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCCMKNDBBO_MFOKDMAAOBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHJJGNMOELH* (*)(void*, ::ABMNAENMFJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCCMKNDBBO_MFOKDMAAOBB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIAFDEIDKCH = ::FHJJGNMOELH* (*)(void*, ::ABMNAENMFJL*, const ::MethodInfo*);
    struct Hook_MIAFDEIDKCH { static constexpr ::std::uintptr_t rva = 0xED45AD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MIAFDEIDKCH"; using Fn = Fn_MIAFDEIDKCH; };
    ::FHJJGNMOELH* MIAFDEIDKCH(::ABMNAENMFJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCCMKNDBBO_MIAFDEIDKCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHJJGNMOELH* (*)(void*, ::ABMNAENMFJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCCMKNDBBO_MIAFDEIDKCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::FHJJGNMOELH* CallVirtual_MIAFDEIDKCH(::ABMNAENMFJL* a1) {
        return ::unitysdk::invoke_virtual<::FHJJGNMOELH*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLCCMKNDBBO) == 0x20, "CLCCMKNDBBO size mismatch");
static_assert(offsetof(CLCCMKNDBBO, MGBPOBFFCHD) == 0x10, "CLCCMKNDBBO.MGBPOBFFCHD offset mismatch");
static_assert(offsetof(CLCCMKNDBBO, BDBOGJHLEIG) == 0x18, "CLCCMKNDBBO.BDBOGJHLEIG offset mismatch");
UNITYSDK_DIAG_POP
