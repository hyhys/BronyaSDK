#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBFHIHCAKON_CTOR_OFFSET UNITYSDK_OFFSET(0xC261D50)
#define KBFHIHCAKON_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC261CD0)
#define KBFHIHCAKON_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC261CE0)

namespace offsets {
struct KBFHIHCAKON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77388u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENMIPOPKOOL = 0x18u;
    static constexpr ::std::size_t kField_PJKFLONMKED = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC261D50u;
    static constexpr ::std::uintptr_t kRva_get_value = 0xC261CD0u;
    static constexpr int kSlot_get_value = 10;
    static constexpr ::std::uintptr_t kRva_set_value = 0xC261CE0u;
    static constexpr int kSlot_set_value = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBFHIHCAKON_TypeDefinitionIndex = 77388u;
#pragma pack(push, 1)
class KBFHIHCAKON : public ::Il2CppObject {
public:
    [[nodiscard]] ::HPGKMODCGOD* as_base() noexcept { return reinterpret_cast<::HPGKMODCGOD*>(this); }
    [[nodiscard]] const ::HPGKMODCGOD* as_base() const noexcept { return reinterpret_cast<const ::HPGKMODCGOD*>(this); }
    ::std::uint8_t _pad_0x10[0x8];
    ::System::Single ENMIPOPKOOL; // 0x18
    ::System::Single PJKFLONMKED; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC261D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBFHIHCAKON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBFHIHCAKON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0xC261CD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::System::Single get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBFHIHCAKON_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBFHIHCAKON_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_value() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_value = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_value { static constexpr ::std::uintptr_t rva = 0xC261CE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_value"; using Fn = Fn_set_value; };
    ::System::Void set_value(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBFHIHCAKON_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBFHIHCAKON_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_value(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBFHIHCAKON) == 0x20, "KBFHIHCAKON size mismatch");
static_assert(offsetof(KBFHIHCAKON, ENMIPOPKOOL) == 0x18, "KBFHIHCAKON.ENMIPOPKOOL offset mismatch");
static_assert(offsetof(KBFHIHCAKON, PJKFLONMKED) == 0x1C, "KBFHIHCAKON.PJKFLONMKED offset mismatch");
UNITYSDK_DIAG_POP
