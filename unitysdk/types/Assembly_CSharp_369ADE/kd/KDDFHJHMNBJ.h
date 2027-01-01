#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDDFHJHMNBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC2BC180)
#define KDDFHJHMNBJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2BC270)

namespace offsets {
struct KDDFHJHMNBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88154u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKKLDDENBLI = 0x10u;
    static constexpr ::std::size_t kField_MECENCBELPB = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2BC180u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC2BC270u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDDFHJHMNBJ_TypeDefinitionIndex = 88154u;
#pragma pack(push, 1)
class KDDFHJHMNBJ : public ::Il2CppObject {
public:
    ::KOEGEMBOPCN* BKKLDDENBLI; // 0x10
    ::MPOGFOECKJL* MECENCBELPB; // 0x18
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MPOGFOECKJL*, ::BICOIIAPJKC*, ::KOEGEMBOPCN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2BC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MPOGFOECKJL* a1, ::BICOIIAPJKC* a2, ::KOEGEMBOPCN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDDFHJHMNBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPOGFOECKJL*, ::BICOIIAPJKC*, ::KOEGEMBOPCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDDFHJHMNBJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PIDAFLDLABA* (*)(void*, ::System::UInt32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC2BC270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::PIDAFLDLABA* BPLPBPMEODA(::System::UInt32 a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDDFHJHMNBJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIDAFLDLABA* (*)(void*, ::System::UInt32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDDFHJHMNBJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::PIDAFLDLABA* CallVirtual_BPLPBPMEODA(::System::UInt32 a1, ::System::Boolean a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::PIDAFLDLABA*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDDFHJHMNBJ) == 0x28, "KDDFHJHMNBJ size mismatch");
static_assert(offsetof(KDDFHJHMNBJ, BKKLDDENBLI) == 0x10, "KDDFHJHMNBJ.BKKLDDENBLI offset mismatch");
static_assert(offsetof(KDDFHJHMNBJ, MECENCBELPB) == 0x18, "KDDFHJHMNBJ.MECENCBELPB offset mismatch");
static_assert(offsetof(KDDFHJHMNBJ, MPFFGNPIDOA) == 0x20, "KDDFHJHMNBJ.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
