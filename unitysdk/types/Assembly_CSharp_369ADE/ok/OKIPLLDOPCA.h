#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKIPLLDOPCA_CTOR_OFFSET UNITYSDK_OFFSET(0xCFCEC20)
#define OKIPLLDOPCA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFCEC30)

namespace offsets {
struct OKIPLLDOPCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49570u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICLIBPOMLHA = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFCEC20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCFCEC30u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKIPLLDOPCA_TypeDefinitionIndex = 49570u;
#pragma pack(push, 1)
class OKIPLLDOPCA : public ::Il2CppObject {
public:
    ::std::uint8_t ICLIBPOMLHA[0xB0]; // 0x10 (opaque: PFDHDMPMEGE)
    ::System::UInt32 PHFMCACHFIJ; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFCEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKIPLLDOPCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKIPLLDOPCA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCFCEC30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKIPLLDOPCA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKIPLLDOPCA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKIPLLDOPCA) == 0xC8, "OKIPLLDOPCA size mismatch");
static_assert(offsetof(OKIPLLDOPCA, ICLIBPOMLHA) == 0x10, "OKIPLLDOPCA.ICLIBPOMLHA offset mismatch");
static_assert(offsetof(OKIPLLDOPCA, PHFMCACHFIJ) == 0xC0, "OKIPLLDOPCA.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
