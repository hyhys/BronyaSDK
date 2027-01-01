#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ka/KAANKGHDHCB.h"

#define HIFNAPDPGGO_CTOR_OFFSET UNITYSDK_OFFSET(0x177AA210)
#define HIFNAPDPGGO_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x177AA4C0)

namespace offsets {
struct HIFNAPDPGGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88518u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIHFKAGKEMC = 0x20u;
    static constexpr ::std::size_t kField_EPCOMCNJFBN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177AA210u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x177AA4C0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIFNAPDPGGO_TypeDefinitionIndex = 88518u;
#pragma pack(push, 1)
class HIFNAPDPGGO : public ::KAANKGHDHCB {
public:
    ::System::String* IIHFKAGKEMC; // 0x20
    ::System::Boolean EPCOMCNJFBN; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177AA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFNAPDPGGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFNAPDPGGO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x177AA4C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFNAPDPGGO_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFNAPDPGGO_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIFNAPDPGGO) == 0x30, "HIFNAPDPGGO size mismatch");
static_assert(offsetof(HIFNAPDPGGO, IIHFKAGKEMC) == 0x20, "HIFNAPDPGGO.IIHFKAGKEMC offset mismatch");
static_assert(offsetof(HIFNAPDPGGO, EPCOMCNJFBN) == 0x28, "HIFNAPDPGGO.EPCOMCNJFBN offset mismatch");
UNITYSDK_DIAG_POP
