#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJPNDCFNDOP_CTOR_OFFSET UNITYSDK_OFFSET(0xC7249C0)
#define LJPNDCFNDOP_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xC7248B0)
#define LJPNDCFNDOP_ECGALHNIEOC_OFFSET UNITYSDK_OFFSET(0xC7249D0)
#define LJPNDCFNDOP_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xC724B20)

namespace offsets {
struct LJPNDCFNDOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71390u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHBOOIFED = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7249C0u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xC7248B0u;
    static constexpr ::std::uintptr_t kRva_ECGALHNIEOC = 0xC7249D0u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xC724B20u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJPNDCFNDOP_TypeDefinitionIndex = 71390u;
#pragma pack(push, 1)
class LJPNDCFNDOP : public ::Il2CppObject {
public:
    ::System::Boolean OJAHBOOIFED; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7249C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJPNDCFNDOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJPNDCFNDOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::LJPNDCFNDOP* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xC7248B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    static ::LJPNDCFNDOP* OHMHJFANEIF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJPNDCFNDOP_OHMHJFANEIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJPNDCFNDOP* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJPNDCFNDOP_OHMHJFANEIF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ECGALHNIEOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECGALHNIEOC { static constexpr ::std::uintptr_t rva = 0xC7249D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECGALHNIEOC"; using Fn = Fn_ECGALHNIEOC; };
    ::System::Void ECGALHNIEOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJPNDCFNDOP_ECGALHNIEOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJPNDCFNDOP_ECGALHNIEOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xC724B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJPNDCFNDOP_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJPNDCFNDOP_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJPNDCFNDOP) == 0x18, "LJPNDCFNDOP size mismatch");
static_assert(offsetof(LJPNDCFNDOP, OJAHBOOIFED) == 0x10, "LJPNDCFNDOP.OJAHBOOIFED offset mismatch");
UNITYSDK_DIAG_POP
