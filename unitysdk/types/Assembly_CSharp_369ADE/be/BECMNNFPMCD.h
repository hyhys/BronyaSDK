#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dg/DGICFAFGCPA.h"

#define BECMNNFPMCD_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE4250)
#define BECMNNFPMCD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBEE4280)
#define BECMNNFPMCD_DGPLBNAIIGN_OFFSET UNITYSDK_OFFSET(0xBEE4290)
#define BECMNNFPMCD_BIHKNODHIDI_OFFSET UNITYSDK_OFFSET(0xBEE42E0)
#define BECMNNFPMCD_KBFDFOGDILL_OFFSET UNITYSDK_OFFSET(0xBEE4330)
#define BECMNNFPMCD_GMFKFFBMACL_OFFSET UNITYSDK_OFFSET(0xBEE44F0)
#define BECMNNFPMCD_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBEE4540)

namespace offsets {
struct BECMNNFPMCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51124u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE4250u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBEE4280u;
    static constexpr ::std::uintptr_t kRva_DGPLBNAIIGN = 0xBEE4290u;
    static constexpr int kSlot_DGPLBNAIIGN = 8;
    static constexpr ::std::uintptr_t kRva_BIHKNODHIDI = 0xBEE42E0u;
    static constexpr int kSlot_BIHKNODHIDI = 9;
    static constexpr ::std::uintptr_t kRva_KBFDFOGDILL = 0xBEE4330u;
    static constexpr int kSlot_KBFDFOGDILL = 10;
    static constexpr ::std::uintptr_t kRva_GMFKFFBMACL = 0xBEE44F0u;
    static constexpr int kSlot_GMFKFFBMACL = 11;
    static constexpr ::std::uintptr_t kRva_ToString = 0xBEE4540u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BECMNNFPMCD_TypeDefinitionIndex = 51124u;
#pragma pack(push, 1)
class BECMNNFPMCD : public ::DGICFAFGCPA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECMNNFPMCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECMNNFPMCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Code::Rendering::EnvironmentSystemV2::EnvV2ParamPreset*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBEE4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Code::Rendering::EnvironmentSystemV2::EnvV2ParamPreset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECMNNFPMCD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Code::Rendering::EnvironmentSystemV2::EnvV2ParamPreset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECMNNFPMCD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGPLBNAIIGN = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*);
    struct Hook_DGPLBNAIIGN { static constexpr ::std::uintptr_t rva = 0xBEE4290u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DGPLBNAIIGN"; using Fn = Fn_DGPLBNAIIGN; };
    ::System::Void DGPLBNAIIGN(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECMNNFPMCD_DGPLBNAIIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECMNNFPMCD_DGPLBNAIIGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DGPLBNAIIGN(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_BIHKNODHIDI = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*);
    struct Hook_BIHKNODHIDI { static constexpr ::std::uintptr_t rva = 0xBEE42E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BIHKNODHIDI"; using Fn = Fn_BIHKNODHIDI; };
    ::System::Void BIHKNODHIDI(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECMNNFPMCD_BIHKNODHIDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECMNNFPMCD_BIHKNODHIDI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BIHKNODHIDI(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_KBFDFOGDILL = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, ::System::Single, const ::MethodInfo*);
    struct Hook_KBFDFOGDILL { static constexpr ::std::uintptr_t rva = 0xBEE4330u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KBFDFOGDILL"; using Fn = Fn_KBFDFOGDILL; };
    ::System::Void KBFDFOGDILL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECMNNFPMCD_KBFDFOGDILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECMNNFPMCD_KBFDFOGDILL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_KBFDFOGDILL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_GMFKFFBMACL = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*);
    struct Hook_GMFKFFBMACL { static constexpr ::std::uintptr_t rva = 0xBEE44F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GMFKFFBMACL"; using Fn = Fn_GMFKFFBMACL; };
    ::System::Void GMFKFFBMACL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECMNNFPMCD_GMFKFFBMACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECMNNFPMCD_GMFKFFBMACL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GMFKFFBMACL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xBEE4540u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECMNNFPMCD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECMNNFPMCD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BECMNNFPMCD) == 0x20, "BECMNNFPMCD size mismatch");
UNITYSDK_DIAG_POP
