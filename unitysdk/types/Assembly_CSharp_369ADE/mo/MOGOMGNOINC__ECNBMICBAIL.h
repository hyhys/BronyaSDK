#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOGOMGNOINC_ECNBMICBAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xCA873D0)
#define MOGOMGNOINC_ECNBMICBAIL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA87440)

namespace offsets {
struct MOGOMGNOINC__ECNBMICBAIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52074u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKCNMLOOPHE = 0x10u;
    static constexpr ::std::size_t kField_EKMALKEDLHG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA873D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA87440u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOGOMGNOINC__ECNBMICBAIL_TypeDefinitionIndex = 52074u;
#pragma pack(push, 1)
class MOGOMGNOINC__ECNBMICBAIL : public ::Il2CppObject {
public:
    ::RPG::Client::UIFollowWorldPosition* KKCNMLOOPHE; // 0x10
    ::System::Boolean EKMALKEDLHG; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIFollowWorldPosition*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA873D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIFollowWorldPosition* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGOMGNOINC_ECNBMICBAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIFollowWorldPosition*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGOMGNOINC_ECNBMICBAIL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA87440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGOMGNOINC_ECNBMICBAIL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGOMGNOINC_ECNBMICBAIL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOGOMGNOINC__ECNBMICBAIL) == 0x20, "MOGOMGNOINC__ECNBMICBAIL size mismatch");
static_assert(offsetof(MOGOMGNOINC__ECNBMICBAIL, KKCNMLOOPHE) == 0x10, "MOGOMGNOINC__ECNBMICBAIL.KKCNMLOOPHE offset mismatch");
static_assert(offsetof(MOGOMGNOINC__ECNBMICBAIL, EKMALKEDLHG) == 0x18, "MOGOMGNOINC__ECNBMICBAIL.EKMALKEDLHG offset mismatch");
UNITYSDK_DIAG_POP
