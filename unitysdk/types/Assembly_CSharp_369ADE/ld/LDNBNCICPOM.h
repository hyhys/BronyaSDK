#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/go/GOIIMBFKMJC.h"

#define LDNBNCICPOM_CTOR_OFFSET UNITYSDK_OFFSET(0xC6211F0)
#define LDNBNCICPOM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC621190)

namespace offsets {
struct LDNBNCICPOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56601u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPFICDCCGPE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6211F0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC621190u;
    static constexpr int kSlot_Execute = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDNBNCICPOM_TypeDefinitionIndex = 56601u;
#pragma pack(push, 1)
class LDNBNCICPOM : public ::GOIIMBFKMJC {
public:
    ::System::UInt32 EPFICDCCGPE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6211F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBNCICPOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBNCICPOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::KANHBPAGDJD*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC621190u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::KANHBPAGDJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNBNCICPOM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KANHBPAGDJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNBNCICPOM_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::KANHBPAGDJD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDNBNCICPOM) == 0x28, "LDNBNCICPOM size mismatch");
static_assert(offsetof(LDNBNCICPOM, EPFICDCCGPE) == 0x20, "LDNBNCICPOM.EPFICDCCGPE offset mismatch");
UNITYSDK_DIAG_POP
