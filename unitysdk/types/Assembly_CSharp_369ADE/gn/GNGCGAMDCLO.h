#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNGCGAMDCLO_CTOR_OFFSET UNITYSDK_OFFSET(0x175A7E50)
#define GNGCGAMDCLO_OJJPFGPNNIL_OFFSET UNITYSDK_OFFSET(0x175A7CA0)

namespace offsets {
struct GNGCGAMDCLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83844u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175A7E50u;
    static constexpr ::std::uintptr_t kRva_OJJPFGPNNIL = 0x175A7CA0u;
    static constexpr int kSlot_OJJPFGPNNIL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNGCGAMDCLO_TypeDefinitionIndex = 83844u;
#pragma pack(push, 1)
class GNGCGAMDCLO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175A7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGCGAMDCLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGCGAMDCLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJJPFGPNNIL = ::System::Boolean (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OJJPFGPNNIL { static constexpr ::std::uintptr_t rva = 0x175A7CA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OJJPFGPNNIL"; using Fn = Fn_OJJPFGPNNIL; };
    ::System::Boolean OJJPFGPNNIL(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGCGAMDCLO_OJJPFGPNNIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGCGAMDCLO_OJJPFGPNNIL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OJJPFGPNNIL(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNGCGAMDCLO) == 0x10, "GNGCGAMDCLO size mismatch");
UNITYSDK_DIAG_POP
