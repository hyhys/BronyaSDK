#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDGOFBPECPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCF470)
#define JDGOFBPECPM_LJAPEFGODCD_OFFSET UNITYSDK_OFFSET(0x1EBCF200)
#define JDGOFBPECPM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBCF380)

namespace offsets {
struct JDGOFBPECPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44989u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLMBFAMHDON = 0x10u;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x18u;
    static constexpr ::std::size_t kField_FFEAHPNNDGO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCF470u;
    static constexpr ::std::uintptr_t kRva_LJAPEFGODCD = 0x1EBCF200u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBCF380u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDGOFBPECPM_TypeDefinitionIndex = 44989u;
#pragma pack(push, 1)
class JDGOFBPECPM : public ::Il2CppObject {
public:
    ::HMEKPIAPOND* OLMBFAMHDON; // 0x10
    ::UnityEngine::Transform* DICDJJOJKGF; // 0x18
    ::Il2CppObject* FFEAHPNNDGO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDGOFBPECPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDGOFBPECPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJAPEFGODCD = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LJAPEFGODCD { static constexpr ::std::uintptr_t rva = 0x1EBCF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJAPEFGODCD"; using Fn = Fn_LJAPEFGODCD; };
    ::System::Void LJAPEFGODCD(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDGOFBPECPM_LJAPEFGODCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDGOFBPECPM_LJAPEFGODCD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBCF380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDGOFBPECPM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDGOFBPECPM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDGOFBPECPM) == 0x28, "JDGOFBPECPM size mismatch");
static_assert(offsetof(JDGOFBPECPM, OLMBFAMHDON) == 0x10, "JDGOFBPECPM.OLMBFAMHDON offset mismatch");
static_assert(offsetof(JDGOFBPECPM, DICDJJOJKGF) == 0x18, "JDGOFBPECPM.DICDJJOJKGF offset mismatch");
static_assert(offsetof(JDGOFBPECPM, FFEAHPNNDGO) == 0x20, "JDGOFBPECPM.FFEAHPNNDGO offset mismatch");
UNITYSDK_DIAG_POP
