#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHGPIBHDOCF_CTOR_OFFSET UNITYSDK_OFFSET(0x171CEB60)
#define FHGPIBHDOCF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171CEB10)

namespace offsets {
struct FHGPIBHDOCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87961u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171CEB60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171CEB10u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHGPIBHDOCF_TypeDefinitionIndex = 87961u;
#pragma pack(push, 1)
class FHGPIBHDOCF : public ::Il2CppObject {
public:
    ::System::Boolean GFAMGLFOMGI; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171CEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHGPIBHDOCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHGPIBHDOCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171CEB10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHGPIBHDOCF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHGPIBHDOCF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHGPIBHDOCF) == 0x18, "FHGPIBHDOCF size mismatch");
static_assert(offsetof(FHGPIBHDOCF, GFAMGLFOMGI) == 0x10, "FHGPIBHDOCF.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
