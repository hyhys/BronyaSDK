#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlendingValBase.h"

#define ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_CTOR_OFFSET UNITYSDK_OFFSET(0x17040FD0)
#define ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17041010)
#define ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x170411F0)
#define ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_DGPLBNAIIGN_OFFSET UNITYSDK_OFFSET(0x17041370)
#define ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_BIHKNODHIDI_OFFSET UNITYSDK_OFFSET(0x170413C0)
#define ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_KBFDFOGDILL_OFFSET UNITYSDK_OFFSET(0x17041560)
#define ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_GMFKFFBMACL_OFFSET UNITYSDK_OFFSET(0x17041F10)

namespace EnviromentSystemV2Space {
namespace offsets {
struct LLGKeyValuePairs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51254u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_values = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17040FD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17041010u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x170411F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_DGPLBNAIIGN = 0x17041370u;
    static constexpr int kSlot_DGPLBNAIIGN = 4;
    static constexpr ::std::uintptr_t kRva_BIHKNODHIDI = 0x170413C0u;
    static constexpr int kSlot_BIHKNODHIDI = 5;
    static constexpr ::std::uintptr_t kRva_KBFDFOGDILL = 0x17041560u;
    static constexpr int kSlot_KBFDFOGDILL = 6;
    static constexpr ::std::uintptr_t kRva_GMFKFFBMACL = 0x17041F10u;
    static constexpr int kSlot_GMFKFFBMACL = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLGKeyValuePairs_TypeDefinitionIndex = 51254u;
#pragma pack(push, 1)
class LLGKeyValuePairs : public ::EnviromentSystemV2Space::BlendingValBase {
public:
    ::Il2CppList<::EnviromentSystem::EnviroLocalLightGroupProperty__LLGKeyValuePair*>* values; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17040FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EnviromentSystem::EnviroLocalLightGroupProperty*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17041010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EnviromentSystem::EnviroLocalLightGroupProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroLocalLightGroupProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x170411F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_DGPLBNAIIGN = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*);
    struct Hook_DGPLBNAIIGN { static constexpr ::std::uintptr_t rva = 0x17041370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DGPLBNAIIGN"; using Fn = Fn_DGPLBNAIIGN; };
    ::System::Void DGPLBNAIIGN(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_DGPLBNAIIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_DGPLBNAIIGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DGPLBNAIIGN(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_BIHKNODHIDI = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*);
    struct Hook_BIHKNODHIDI { static constexpr ::std::uintptr_t rva = 0x170413C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BIHKNODHIDI"; using Fn = Fn_BIHKNODHIDI; };
    ::System::Void BIHKNODHIDI(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_BIHKNODHIDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_BIHKNODHIDI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BIHKNODHIDI(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_KBFDFOGDILL = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, ::System::Single, const ::MethodInfo*);
    struct Hook_KBFDFOGDILL { static constexpr ::std::uintptr_t rva = 0x17041560u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KBFDFOGDILL"; using Fn = Fn_KBFDFOGDILL; };
    ::System::Void KBFDFOGDILL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_KBFDFOGDILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_KBFDFOGDILL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_KBFDFOGDILL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_GMFKFFBMACL = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*);
    struct Hook_GMFKFFBMACL { static constexpr ::std::uintptr_t rva = 0x17041F10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GMFKFFBMACL"; using Fn = Fn_GMFKFFBMACL; };
    ::System::Void GMFKFFBMACL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_GMFKFFBMACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRS_GMFKFFBMACL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GMFKFFBMACL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLGKeyValuePairs) == 0x18, "LLGKeyValuePairs size mismatch");
static_assert(offsetof(LLGKeyValuePairs, values) == 0x10, "LLGKeyValuePairs.values offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
