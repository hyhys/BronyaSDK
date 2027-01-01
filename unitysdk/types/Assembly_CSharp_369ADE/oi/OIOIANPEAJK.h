#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ck/CKAAHMNPJPA.h"

#define OIOIANPEAJK_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8EE00)
#define OIOIANPEAJK_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xCF8EE10)

namespace offsets {
struct OIOIANPEAJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84394u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGPKPIGKAOJ = 0x18u;
    static constexpr ::std::size_t kField_FOFDKHPKNDH = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF8EE00u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xCF8EE10u;
    static constexpr int kSlot_DMKJAJLNEBK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIOIANPEAJK_TypeDefinitionIndex = 84394u;
#pragma pack(push, 1)
class OIOIANPEAJK : public ::CKAAHMNPJPA {
public:
    ::System::UInt32 HGPKPIGKAOJ; // 0x18
    ::System::Boolean FOFDKHPKNDH; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::KCJNGDLDKFG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF8EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::KCJNGDLDKFG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOIANPEAJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::KCJNGDLDKFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOIANPEAJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xCF8EE10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOIANPEAJK_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOIANPEAJK_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DMKJAJLNEBK(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIOIANPEAJK) == 0x20, "OIOIANPEAJK size mismatch");
static_assert(offsetof(OIOIANPEAJK, HGPKPIGKAOJ) == 0x18, "OIOIANPEAJK.HGPKPIGKAOJ offset mismatch");
static_assert(offsetof(OIOIANPEAJK, FOFDKHPKNDH) == 0x1C, "OIOIANPEAJK.FOFDKHPKNDH offset mismatch");
UNITYSDK_DIAG_POP
