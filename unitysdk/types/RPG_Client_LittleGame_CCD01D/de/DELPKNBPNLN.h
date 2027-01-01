#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DELPKNBPNLN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA567C0)
#define DELPKNBPNLN_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA565C0)

namespace offsets {
struct DELPKNBPNLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45333u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKDKLMCDLAE = 0x10u;
    static constexpr ::std::size_t kField_JNKMGENNMDJ = 0xA0u;
    static constexpr ::std::size_t kField_BOECFAMLMEH = 0xA8u;
    static constexpr ::std::size_t kField_OKEFEBGFHBB = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA567C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA565C0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DELPKNBPNLN_TypeDefinitionIndex = 45333u;
#pragma pack(push, 1)
class DELPKNBPNLN : public ::Il2CppObject {
public:
    ::std::uint8_t PKDKLMCDLAE[0x90]; // 0x10 (opaque: RPG.GCFreeClosure.FuncClosureR<System.Boolean>)
    ::Il2CppObject* JNKMGENNMDJ; // 0xA0
    ::System::Boolean BOECFAMLMEH; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::System::UInt32 OKEFEBGFHBB; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA567C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DELPKNBPNLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DELPKNBPNLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA565C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DELPKNBPNLN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DELPKNBPNLN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DELPKNBPNLN) == 0xB0, "DELPKNBPNLN size mismatch");
static_assert(offsetof(DELPKNBPNLN, PKDKLMCDLAE) == 0x10, "DELPKNBPNLN.PKDKLMCDLAE offset mismatch");
static_assert(offsetof(DELPKNBPNLN, JNKMGENNMDJ) == 0xA0, "DELPKNBPNLN.JNKMGENNMDJ offset mismatch");
static_assert(offsetof(DELPKNBPNLN, BOECFAMLMEH) == 0xA8, "DELPKNBPNLN.BOECFAMLMEH offset mismatch");
static_assert(offsetof(DELPKNBPNLN, OKEFEBGFHBB) == 0xAC, "DELPKNBPNLN.OKEFEBGFHBB offset mismatch");
UNITYSDK_DIAG_POP
