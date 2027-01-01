#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCGKALKHJAE_FEOKNJKGJJA_CTOR_OFFSET UNITYSDK_OFFSET(0xBFAA9C0)
#define JCGKALKHJAE_FEOKNJKGJJA_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0xBFAAC10)
#define JCGKALKHJAE_FEOKNJKGJJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBFAAC70)

namespace offsets {
struct JCGKALKHJAE__FEOKNJKGJJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51890u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLAAEKNOKPI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFAA9C0u;
    static constexpr ::std::uintptr_t kRva_get_IsFocused = 0xBFAAC10u;
    static constexpr int kSlot_get_IsFocused = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBFAAC70u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCGKALKHJAE__FEOKNJKGJJA_TypeDefinitionIndex = 51890u;
#pragma pack(push, 1)
class JCGKALKHJAE__FEOKNJKGJJA : public ::Il2CppObject {
public:
    ::Il2CppObject* CLAAEKNOKPI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFAA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGKALKHJAE_FEOKNJKGJJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGKALKHJAE_FEOKNJKGJJA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFocused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFocused { static constexpr ::std::uintptr_t rva = 0xBFAAC10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsFocused"; using Fn = Fn_get_IsFocused; };
    ::System::Boolean get_IsFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGKALKHJAE_FEOKNJKGJJA_GET_ISFOCUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGKALKHJAE_FEOKNJKGJJA_GET_ISFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFocused() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBFAAC70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGKALKHJAE_FEOKNJKGJJA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGKALKHJAE_FEOKNJKGJJA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCGKALKHJAE__FEOKNJKGJJA) == 0x18, "JCGKALKHJAE__FEOKNJKGJJA size mismatch");
static_assert(offsetof(JCGKALKHJAE__FEOKNJKGJJA, CLAAEKNOKPI) == 0x10, "JCGKALKHJAE__FEOKNJKGJJA.CLAAEKNOKPI offset mismatch");
UNITYSDK_DIAG_POP
