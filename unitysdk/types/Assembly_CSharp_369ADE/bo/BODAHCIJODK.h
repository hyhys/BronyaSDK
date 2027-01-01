#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BODAHCIJODK_CTOR_OFFSET UNITYSDK_OFFSET(0xD13D970)
#define BODAHCIJODK_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD13D900)
#define BODAHCIJODK_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD13D910)

namespace offsets {
struct BODAHCIJODK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77384u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJKFLONMKED = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD13D970u;
    static constexpr ::std::uintptr_t kRva_get_value = 0xD13D900u;
    static constexpr int kSlot_get_value = 10;
    static constexpr ::std::uintptr_t kRva_set_value = 0xD13D910u;
    static constexpr int kSlot_set_value = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BODAHCIJODK_TypeDefinitionIndex = 77384u;
#pragma pack(push, 1)
class BODAHCIJODK : public ::Il2CppObject {
public:
    [[nodiscard]] ::HPGKMODCGOD* as_base() noexcept { return reinterpret_cast<::HPGKMODCGOD*>(this); }
    [[nodiscard]] const ::HPGKMODCGOD* as_base() const noexcept { return reinterpret_cast<const ::HPGKMODCGOD*>(this); }
    ::std::uint8_t _pad_0x10[0x8];
    ::System::Single PJKFLONMKED; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD13D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BODAHCIJODK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BODAHCIJODK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0xD13D900u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::System::Single get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BODAHCIJODK_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BODAHCIJODK_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_value() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_value = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_value { static constexpr ::std::uintptr_t rva = 0xD13D910u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_value"; using Fn = Fn_set_value; };
    ::System::Void set_value(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BODAHCIJODK_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BODAHCIJODK_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_value(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BODAHCIJODK) == 0x20, "BODAHCIJODK size mismatch");
static_assert(offsetof(BODAHCIJODK, PJKFLONMKED) == 0x18, "BODAHCIJODK.PJKFLONMKED offset mismatch");
UNITYSDK_DIAG_POP
