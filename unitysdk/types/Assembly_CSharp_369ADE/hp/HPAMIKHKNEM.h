#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPAMIKHKNEM_CTOR_OFFSET UNITYSDK_OFFSET(0x178A7E50)
#define HPAMIKHKNEM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x178A7ED0)

namespace offsets {
struct HPAMIKHKNEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88143u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHJCOOHAEKD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A7E50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x178A7ED0u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPAMIKHKNEM_TypeDefinitionIndex = 88143u;
#pragma pack(push, 1)
class HPAMIKHKNEM : public ::Il2CppObject {
public:
    ::CANALFHOGBC* KHJCOOHAEKD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CANALFHOGBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CANALFHOGBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPAMIKHKNEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CANALFHOGBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPAMIKHKNEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LFIJCLNALLC* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x178A7ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::LFIJCLNALLC* BPLPBPMEODA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPAMIKHKNEM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFIJCLNALLC* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPAMIKHKNEM_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LFIJCLNALLC* CallVirtual_BPLPBPMEODA(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::LFIJCLNALLC*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPAMIKHKNEM) == 0x18, "HPAMIKHKNEM size mismatch");
static_assert(offsetof(HPAMIKHKNEM, KHJCOOHAEKD) == 0x10, "HPAMIKHKNEM.KHJCOOHAEKD offset mismatch");
UNITYSDK_DIAG_POP
