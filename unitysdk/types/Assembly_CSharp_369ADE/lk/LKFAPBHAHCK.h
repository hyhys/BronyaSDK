#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKFAPBHAHCK_CTOR_OFFSET UNITYSDK_OFFSET(0xC733760)
#define LKFAPBHAHCK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC7337B0)
#define LKFAPBHAHCK_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xC733800)

namespace offsets {
struct LKFAPBHAHCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64289u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHPKGNANJED = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC733760u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC7337B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xC733800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKFAPBHAHCK_TypeDefinitionIndex = 64289u;
#pragma pack(push, 1)
class LKFAPBHAHCK : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityModule* DHPKGNANJED; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC733760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFAPBHAHCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFAPBHAHCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IGLMIKHOHFB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC7337B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::IGLMIKHOHFB* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFAPBHAHCK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGLMIKHOHFB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFAPBHAHCK_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::IGLMIKHOHFB* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xC733800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    ::IGLMIKHOHFB* BPLPBPMEODA_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFAPBHAHCK_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGLMIKHOHFB* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFAPBHAHCK_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKFAPBHAHCK) == 0x18, "LKFAPBHAHCK size mismatch");
static_assert(offsetof(LKFAPBHAHCK, DHPKGNANJED) == 0x10, "LKFAPBHAHCK.DHPKGNANJED offset mismatch");
UNITYSDK_DIAG_POP
