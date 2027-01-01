#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ll/LLLNMFOBHEI.h"

#define PGOEHJFEHNB_CTOR_OFFSET UNITYSDK_OFFSET(0xD3692B0)
#define PGOEHJFEHNB_DPMJELFJBBE_OFFSET UNITYSDK_OFFSET(0xD3692D0)
#define PGOEHJFEHNB_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0xD3693C0)

namespace offsets {
struct PGOEHJFEHNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51727u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3692B0u;
    static constexpr ::std::uintptr_t kRva_DPMJELFJBBE = 0xD3692D0u;
    static constexpr int kSlot_DPMJELFJBBE = 17;
    static constexpr ::std::uintptr_t kRva_BOEEIOMJGKG = 0xD3693C0u;
    static constexpr int kSlot_BOEEIOMJGKG = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGOEHJFEHNB_TypeDefinitionIndex = 51727u;
#pragma pack(push, 1)
class PGOEHJFEHNB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LLLNMFOBHEI, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3692B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LLLNMFOBHEI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOEHJFEHNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLLNMFOBHEI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOEHJFEHNB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPMJELFJBBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPMJELFJBBE { static constexpr ::std::uintptr_t rva = 0xD3692D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DPMJELFJBBE"; using Fn = Fn_DPMJELFJBBE; };
    ::System::Void DPMJELFJBBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOEHJFEHNB_DPMJELFJBBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOEHJFEHNB_DPMJELFJBBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DPMJELFJBBE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_BOEEIOMJGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEEIOMJGKG { static constexpr ::std::uintptr_t rva = 0xD3693C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BOEEIOMJGKG"; using Fn = Fn_BOEEIOMJGKG; };
    ::System::Void BOEEIOMJGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOEHJFEHNB_BOEEIOMJGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOEHJFEHNB_BOEEIOMJGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEEIOMJGKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
