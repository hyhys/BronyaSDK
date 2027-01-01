#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hp/HPKACEPPPCA.h"

#define HAOLAFIBPAK_CTOR_OFFSET UNITYSDK_OFFSET(0x17643E10)
#define HAOLAFIBPAK_CLEAR_OFFSET UNITYSDK_OFFSET(0x17643D00)

namespace offsets {
struct HAOLAFIBPAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77159u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17643E10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17643D00u;
    static constexpr int kSlot_Clear = 38;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAOLAFIBPAK_TypeDefinitionIndex = 77159u;
#pragma pack(push, 1)
class HAOLAFIBPAK : public ::HPKACEPPPCA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17643E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOLAFIBPAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOLAFIBPAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17643D00u; static constexpr int slot = 38; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOLAFIBPAK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOLAFIBPAK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAOLAFIBPAK) == 0x80, "HAOLAFIBPAK size mismatch");
UNITYSDK_DIAG_POP
