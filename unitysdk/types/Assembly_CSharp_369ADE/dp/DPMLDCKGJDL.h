#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAMIINECKKH.h"

#define DPMLDCKGJDL_CTOR_OFFSET UNITYSDK_OFFSET(0x144EE410)
#define DPMLDCKGJDL_LFFBCABFBOK_OFFSET UNITYSDK_OFFSET(0x144EE420)

namespace offsets {
struct DPMLDCKGJDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62797u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144EE410u;
    static constexpr ::std::uintptr_t kRva_LFFBCABFBOK = 0x144EE420u;
    static constexpr int kSlot_LFFBCABFBOK = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPMLDCKGJDL_TypeDefinitionIndex = 62797u;
#pragma pack(push, 1)
class DPMLDCKGJDL : public ::DAMIINECKKH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, ::IBPGDJEBPFN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144EE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::JCLBAEHIBLA* a2, ::IBPGDJEBPFN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPMLDCKGJDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, ::IBPGDJEBPFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPMLDCKGJDL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LFFBCABFBOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFFBCABFBOK { static constexpr ::std::uintptr_t rva = 0x144EE420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LFFBCABFBOK"; using Fn = Fn_LFFBCABFBOK; };
    ::System::Void LFFBCABFBOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPMLDCKGJDL_LFFBCABFBOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPMLDCKGJDL_LFFBCABFBOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LFFBCABFBOK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPMLDCKGJDL) == 0x28, "DPMLDCKGJDL size mismatch");
UNITYSDK_DIAG_POP
