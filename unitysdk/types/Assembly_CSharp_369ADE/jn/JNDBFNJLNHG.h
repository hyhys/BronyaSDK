#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNDBFNJLNHG_CTOR_OFFSET UNITYSDK_OFFSET(0xC196140)
#define JNDBFNJLNHG_PGJGDNBDHIL_OFFSET UNITYSDK_OFFSET(0xC1961A0)
#define JNDBFNJLNHG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC196240)

namespace offsets {
struct JNDBFNJLNHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73357u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAMDAALMOAL = 0x10u;
    static constexpr ::std::size_t kField_NEHMFKCDKDI = 0x18u;
    static constexpr ::std::size_t kField_NHGFCDCCBNL = 0x1Cu;
    static constexpr ::std::size_t kField_LAPPEBCGDEG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC196140u;
    static constexpr ::std::uintptr_t kRva_PGJGDNBDHIL = 0xC1961A0u;
    static constexpr int kSlot_PGJGDNBDHIL = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC196240u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNDBFNJLNHG_TypeDefinitionIndex = 73357u;
#pragma pack(push, 1)
class JNDBFNJLNHG : public ::Il2CppObject {
public:
    ::UnityEngine::Renderer* JAMDAALMOAL; // 0x10
    ::System::Single NEHMFKCDKDI; // 0x18
    ::System::Single NHGFCDCCBNL; // 0x1C
    ::System::Int32 LAPPEBCGDEG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC196140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Renderer* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDBFNJLNHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDBFNJLNHG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PGJGDNBDHIL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGJGDNBDHIL { static constexpr ::std::uintptr_t rva = 0xC1961A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PGJGDNBDHIL"; using Fn = Fn_PGJGDNBDHIL; };
    ::System::Void PGJGDNBDHIL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDBFNJLNHG_PGJGDNBDHIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDBFNJLNHG_PGJGDNBDHIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PGJGDNBDHIL(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC196240u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDBFNJLNHG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDBFNJLNHG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNDBFNJLNHG) == 0x28, "JNDBFNJLNHG size mismatch");
static_assert(offsetof(JNDBFNJLNHG, JAMDAALMOAL) == 0x10, "JNDBFNJLNHG.JAMDAALMOAL offset mismatch");
static_assert(offsetof(JNDBFNJLNHG, NEHMFKCDKDI) == 0x18, "JNDBFNJLNHG.NEHMFKCDKDI offset mismatch");
static_assert(offsetof(JNDBFNJLNHG, NHGFCDCCBNL) == 0x1C, "JNDBFNJLNHG.NHGFCDCCBNL offset mismatch");
static_assert(offsetof(JNDBFNJLNHG, LAPPEBCGDEG) == 0x20, "JNDBFNJLNHG.LAPPEBCGDEG offset mismatch");
UNITYSDK_DIAG_POP
