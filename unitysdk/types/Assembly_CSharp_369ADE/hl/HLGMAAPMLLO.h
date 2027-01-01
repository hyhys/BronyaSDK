#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLGMAAPMLLO_CTOR_OFFSET UNITYSDK_OFFSET(0x17836600)
#define HLGMAAPMLLO_HEPPBBLLBPN_OFFSET UNITYSDK_OFFSET(0x178365A0)

namespace offsets {
struct HLGMAAPMLLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58648u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPHIINKIDEB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17836600u;
    static constexpr ::std::uintptr_t kRva_HEPPBBLLBPN = 0x178365A0u;
    static constexpr int kSlot_HEPPBBLLBPN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLGMAAPMLLO_TypeDefinitionIndex = 58648u;
#pragma pack(push, 1)
class HLGMAAPMLLO : public ::Il2CppObject {
public:
    ::System::UInt32 CPHIINKIDEB; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17836600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLGMAAPMLLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLGMAAPMLLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEPPBBLLBPN = ::ECONLFPJNAA* (*)(void*, const ::MethodInfo*);
    struct Hook_HEPPBBLLBPN { static constexpr ::std::uintptr_t rva = 0x178365A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HEPPBBLLBPN"; using Fn = Fn_HEPPBBLLBPN; };
    ::ECONLFPJNAA* HEPPBBLLBPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLGMAAPMLLO_HEPPBBLLBPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECONLFPJNAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLGMAAPMLLO_HEPPBBLLBPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ECONLFPJNAA* CallVirtual_HEPPBBLLBPN() {
        return ::unitysdk::invoke_virtual<::ECONLFPJNAA*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLGMAAPMLLO) == 0x18, "HLGMAAPMLLO size mismatch");
static_assert(offsetof(HLGMAAPMLLO, CPHIINKIDEB) == 0x10, "HLGMAAPMLLO.CPHIINKIDEB offset mismatch");
UNITYSDK_DIAG_POP
