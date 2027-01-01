#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHDAFDOMINP.h"

#define IPLBHJDFDEF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF2D600)
#define IPLBHJDFDEF_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBF2D550)

namespace offsets {
struct IPLBHJDFDEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56559u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNIJIJMEPEF = 0x20u;
    static constexpr ::std::size_t kField_COLOHMBFKIH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF2D600u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBF2D550u;
    static constexpr int kSlot_Execute = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPLBHJDFDEF_TypeDefinitionIndex = 56559u;
#pragma pack(push, 1)
class IPLBHJDFDEF : public ::BHDAFDOMINP {
public:
    ::Il2CppArray<::JEFCCHAPOLA*>* CNIJIJMEPEF; // 0x20
    ::Il2CppArray<::GJEMBJDCAPG*>* COLOHMBFKIH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF2D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPLBHJDFDEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPLBHJDFDEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::INHCJHBALFC*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBF2D550u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::INHCJHBALFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPLBHJDFDEF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INHCJHBALFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPLBHJDFDEF_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::INHCJHBALFC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPLBHJDFDEF) == 0x30, "IPLBHJDFDEF size mismatch");
static_assert(offsetof(IPLBHJDFDEF, CNIJIJMEPEF) == 0x20, "IPLBHJDFDEF.CNIJIJMEPEF offset mismatch");
static_assert(offsetof(IPLBHJDFDEF, COLOHMBFKIH) == 0x28, "IPLBHJDFDEF.COLOHMBFKIH offset mismatch");
UNITYSDK_DIAG_POP
