#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAANKGHDHCB_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F08D0)
#define KAANKGHDHCB_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC1F08E0)
#define KAANKGHDHCB_JIJEOJIJEBA_OFFSET UNITYSDK_OFFSET(0xC1F0950)

namespace offsets {
struct KAANKGHDHCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88528u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOOJMDODFBI = 0x10u;
    static constexpr ::std::size_t kField_HDCADKFBLPF = 0x18u;
    static constexpr ::std::size_t kField_CJCCLNEDGKB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F08D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC1F08E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_JIJEOJIJEBA = 0xC1F0950u;
    static constexpr int kSlot_JIJEOJIJEBA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAANKGHDHCB_TypeDefinitionIndex = 88528u;
#pragma pack(push, 1)
class KAANKGHDHCB : public ::Il2CppObject {
public:
    ::System::String* BOOJMDODFBI; // 0x10
    ::System::Int32 HDCADKFBLPF; // 0x18
    ::System::Int32 CJCCLNEDGKB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAANKGHDHCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAANKGHDHCB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC1F08E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAANKGHDHCB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAANKGHDHCB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_JIJEOJIJEBA = ::System::Void (*)(void*, ::KAANKGHDHCB*, const ::MethodInfo*);
    struct Hook_JIJEOJIJEBA { static constexpr ::std::uintptr_t rva = 0xC1F0950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JIJEOJIJEBA"; using Fn = Fn_JIJEOJIJEBA; };
    ::System::Void JIJEOJIJEBA(::KAANKGHDHCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAANKGHDHCB_JIJEOJIJEBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAANKGHDHCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAANKGHDHCB_JIJEOJIJEBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIJEOJIJEBA(::KAANKGHDHCB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAANKGHDHCB) == 0x20, "KAANKGHDHCB size mismatch");
static_assert(offsetof(KAANKGHDHCB, BOOJMDODFBI) == 0x10, "KAANKGHDHCB.BOOJMDODFBI offset mismatch");
static_assert(offsetof(KAANKGHDHCB, HDCADKFBLPF) == 0x18, "KAANKGHDHCB.HDCADKFBLPF offset mismatch");
static_assert(offsetof(KAANKGHDHCB, CJCCLNEDGKB) == 0x1C, "KAANKGHDHCB.CJCCLNEDGKB offset mismatch");
UNITYSDK_DIAG_POP
