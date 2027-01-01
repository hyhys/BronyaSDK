#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMChannelSourceRequestPriority.h"

#define LJGNPJOPBAE_CTOR_OFFSET UNITYSDK_OFFSET(0xC7158A0)
#define LJGNPJOPBAE_CLEAR_OFFSET UNITYSDK_OFFSET(0xC715840)

namespace offsets {
struct LJGNPJOPBAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63439u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECCIPKNJJLH = 0x10u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x18u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x1Cu;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7158A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC715840u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJGNPJOPBAE_TypeDefinitionIndex = 63439u;
#pragma pack(push, 1)
class LJGNPJOPBAE : public ::Il2CppObject {
public:
    ::System::String* ECCIPKNJJLH; // 0x10
    ::System::Single GCJMFBKLGHI; // 0x18
    ::System::Single IEHPFADHJFD; // 0x1C
    ::RPG::Client::FMChannelSourceRequestPriority NALMBOOCCIN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7158A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGNPJOPBAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGNPJOPBAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC715840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGNPJOPBAE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGNPJOPBAE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJGNPJOPBAE) == 0x28, "LJGNPJOPBAE size mismatch");
static_assert(offsetof(LJGNPJOPBAE, ECCIPKNJJLH) == 0x10, "LJGNPJOPBAE.ECCIPKNJJLH offset mismatch");
static_assert(offsetof(LJGNPJOPBAE, GCJMFBKLGHI) == 0x18, "LJGNPJOPBAE.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(LJGNPJOPBAE, IEHPFADHJFD) == 0x1C, "LJGNPJOPBAE.IEHPFADHJFD offset mismatch");
static_assert(offsetof(LJGNPJOPBAE, NALMBOOCCIN) == 0x20, "LJGNPJOPBAE.NALMBOOCCIN offset mismatch");
UNITYSDK_DIAG_POP
