#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/mn/MNBKKAFFKJC.h"

#define JMIFFLOMGKF_CTOR_OFFSET UNITYSDK_OFFSET(0x20E18E10)
#define JMIFFLOMGKF_DPMJELFJBBE_OFFSET UNITYSDK_OFFSET(0x20E18E30)
#define JMIFFLOMGKF_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0x20E18E90)

namespace offsets {
struct JMIFFLOMGKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46092u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E18E10u;
    static constexpr ::std::uintptr_t kRva_DPMJELFJBBE = 0x20E18E30u;
    static constexpr int kSlot_DPMJELFJBBE = 17;
    static constexpr ::std::uintptr_t kRva_BOEEIOMJGKG = 0x20E18E90u;
    static constexpr int kSlot_BOEEIOMJGKG = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMIFFLOMGKF_TypeDefinitionIndex = 46092u;
#pragma pack(push, 1)
class JMIFFLOMGKF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MNBKKAFFKJC, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E18E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MNBKKAFFKJC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMIFFLOMGKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBKKAFFKJC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMIFFLOMGKF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPMJELFJBBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPMJELFJBBE { static constexpr ::std::uintptr_t rva = 0x20E18E30u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DPMJELFJBBE"; using Fn = Fn_DPMJELFJBBE; };
    ::System::Void DPMJELFJBBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMIFFLOMGKF_DPMJELFJBBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMIFFLOMGKF_DPMJELFJBBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DPMJELFJBBE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_BOEEIOMJGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEEIOMJGKG { static constexpr ::std::uintptr_t rva = 0x20E18E90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BOEEIOMJGKG"; using Fn = Fn_BOEEIOMJGKG; };
    ::System::Void BOEEIOMJGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMIFFLOMGKF_BOEEIOMJGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMIFFLOMGKF_BOEEIOMJGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEEIOMJGKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
