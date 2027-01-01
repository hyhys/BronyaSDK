#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDABCHLLMPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCE7C0)
#define JDABCHLLMPL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBCE770)

namespace offsets {
struct JDABCHLLMPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44602u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFOOBKCLNAD = 0x10u;
    static constexpr ::std::size_t kField_FLEOJOGLCBD = 0x18u;
    static constexpr ::std::size_t kField_KKHAELMENEH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCE7C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBCE770u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDABCHLLMPL_TypeDefinitionIndex = 44602u;
#pragma pack(push, 1)
class JDABCHLLMPL : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* GFOOBKCLNAD; // 0x10
    ::UnityEngine::Transform* FLEOJOGLCBD; // 0x18
    ::System::Single KKHAELMENEH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDABCHLLMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDABCHLLMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBCE770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDABCHLLMPL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDABCHLLMPL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDABCHLLMPL) == 0x28, "JDABCHLLMPL size mismatch");
static_assert(offsetof(JDABCHLLMPL, GFOOBKCLNAD) == 0x10, "JDABCHLLMPL.GFOOBKCLNAD offset mismatch");
static_assert(offsetof(JDABCHLLMPL, FLEOJOGLCBD) == 0x18, "JDABCHLLMPL.FLEOJOGLCBD offset mismatch");
static_assert(offsetof(JDABCHLLMPL, KKHAELMENEH) == 0x20, "JDABCHLLMPL.KKHAELMENEH offset mismatch");
UNITYSDK_DIAG_POP
