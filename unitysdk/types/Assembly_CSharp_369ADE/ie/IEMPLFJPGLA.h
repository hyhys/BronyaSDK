#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define IEMPLFJPGLA_CTOR_OFFSET UNITYSDK_OFFSET(0x179FE3C0)
#define IEMPLFJPGLA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x179FE3D0)

namespace offsets {
struct IEMPLFJPGLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62813u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAHKHFCGDPI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179FE3C0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x179FE3D0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEMPLFJPGLA_TypeDefinitionIndex = 62813u;
#pragma pack(push, 1)
class IEMPLFJPGLA : public ::EFNJLACKEDH {
public:
    ::System::UInt32 HAHKHFCGDPI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179FE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEMPLFJPGLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEMPLFJPGLA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x179FE3D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEMPLFJPGLA_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEMPLFJPGLA_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEMPLFJPGLA) == 0x20, "IEMPLFJPGLA size mismatch");
static_assert(offsetof(IEMPLFJPGLA, HAHKHFCGDPI) == 0x18, "IEMPLFJPGLA.HAHKHFCGDPI offset mismatch");
UNITYSDK_DIAG_POP
