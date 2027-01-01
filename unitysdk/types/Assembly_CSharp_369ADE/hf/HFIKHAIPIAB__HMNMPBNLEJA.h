#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFIKHAIPIAB_HMNMPBNLEJA_CTOR_OFFSET UNITYSDK_OFFSET(0x17737680)
#define HFIKHAIPIAB_HMNMPBNLEJA_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x17737690)

namespace offsets {
struct HFIKHAIPIAB__HMNMPBNLEJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68650u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PELEBCHEOFK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17737680u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x17737690u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFIKHAIPIAB__HMNMPBNLEJA_TypeDefinitionIndex = 68650u;
#pragma pack(push, 1)
class HFIKHAIPIAB__HMNMPBNLEJA : public ::Il2CppObject {
public:
    ::System::UInt32 PELEBCHEOFK; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17737680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKHAIPIAB_HMNMPBNLEJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKHAIPIAB_HMNMPBNLEJA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x17737690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKHAIPIAB_HMNMPBNLEJA_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKHAIPIAB_HMNMPBNLEJA_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFIKHAIPIAB__HMNMPBNLEJA) == 0x18, "HFIKHAIPIAB__HMNMPBNLEJA size mismatch");
static_assert(offsetof(HFIKHAIPIAB__HMNMPBNLEJA, PELEBCHEOFK) == 0x10, "HFIKHAIPIAB__HMNMPBNLEJA.PELEBCHEOFK offset mismatch");
UNITYSDK_DIAG_POP
