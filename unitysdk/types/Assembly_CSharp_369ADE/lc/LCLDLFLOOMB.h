#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MAOPBKPKCEK.h"

#define LCLDLFLOOMB_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F4220)
#define LCLDLFLOOMB_PPJHDCDKFLE_OFFSET UNITYSDK_OFFSET(0xC5F4280)
#define LCLDLFLOOMB_COMPARETO_OFFSET UNITYSDK_OFFSET(0xC5F42D0)
#define LCLDLFLOOMB_OPBHAHBPLFM_OFFSET UNITYSDK_OFFSET(0xC5F4380)
#define LCLDLFLOOMB_KKCLALPABKI_OFFSET UNITYSDK_OFFSET(0xC5F43C0)
#define LCLDLFLOOMB_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC5F4400)

namespace offsets {
struct LCLDLFLOOMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64613u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLHBIOOINHB = 0x18u;
    static constexpr ::std::size_t kField_OJHOFOJPBLG = 0x19u;
    static constexpr ::std::size_t kField_DOPFFDDBOMO = 0x1Cu;
    static constexpr ::std::size_t kField_LKJGKJIJBPB = 0x20u;
    static constexpr ::std::size_t kField_LHEKOMHBMGA = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F4220u;
    static constexpr ::std::uintptr_t kRva_PPJHDCDKFLE = 0xC5F4280u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xC5F42D0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_OPBHAHBPLFM = 0xC5F4380u;
    static constexpr ::std::uintptr_t kRva_KKCLALPABKI = 0xC5F43C0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC5F4400u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCLDLFLOOMB_TypeDefinitionIndex = 64613u;
#pragma pack(push, 1)
class LCLDLFLOOMB : public ::MAOPBKPKCEK {
public:
    ::System::Boolean CLHBIOOINHB; // 0x18
    ::System::Boolean OJHOFOJPBLG; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 DOPFFDDBOMO; // 0x1C
    ::System::Int32 LKJGKJIJBPB; // 0x20
    ::System::UInt32 LHEKOMHBMGA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::System::Int32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCLDLFLOOMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCLDLFLOOMB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PPJHDCDKFLE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PPJHDCDKFLE { static constexpr ::std::uintptr_t rva = 0xC5F4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPJHDCDKFLE"; using Fn = Fn_PPJHDCDKFLE; };
    ::System::Void PPJHDCDKFLE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCLDLFLOOMB_PPJHDCDKFLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCLDLFLOOMB_PPJHDCDKFLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::LCLDLFLOOMB*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xC5F42D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::LCLDLFLOOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCLDLFLOOMB_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::LCLDLFLOOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCLDLFLOOMB_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::LCLDLFLOOMB* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OPBHAHBPLFM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OPBHAHBPLFM { static constexpr ::std::uintptr_t rva = 0xC5F4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPBHAHBPLFM"; using Fn = Fn_OPBHAHBPLFM; };
    ::System::UInt32 OPBHAHBPLFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCLDLFLOOMB_OPBHAHBPLFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCLDLFLOOMB_OPBHAHBPLFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKCLALPABKI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKCLALPABKI { static constexpr ::std::uintptr_t rva = 0xC5F43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKCLALPABKI"; using Fn = Fn_KKCLALPABKI; };
    ::System::Boolean KKCLALPABKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCLDLFLOOMB_KKCLALPABKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCLDLFLOOMB_KKCLALPABKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC5F4400u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCLDLFLOOMB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCLDLFLOOMB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCLDLFLOOMB) == 0x28, "LCLDLFLOOMB size mismatch");
static_assert(offsetof(LCLDLFLOOMB, CLHBIOOINHB) == 0x18, "LCLDLFLOOMB.CLHBIOOINHB offset mismatch");
static_assert(offsetof(LCLDLFLOOMB, OJHOFOJPBLG) == 0x19, "LCLDLFLOOMB.OJHOFOJPBLG offset mismatch");
static_assert(offsetof(LCLDLFLOOMB, DOPFFDDBOMO) == 0x1C, "LCLDLFLOOMB.DOPFFDDBOMO offset mismatch");
static_assert(offsetof(LCLDLFLOOMB, LKJGKJIJBPB) == 0x20, "LCLDLFLOOMB.LKJGKJIJBPB offset mismatch");
static_assert(offsetof(LCLDLFLOOMB, LHEKOMHBMGA) == 0x24, "LCLDLFLOOMB.LHEKOMHBMGA offset mismatch");
UNITYSDK_DIAG_POP
