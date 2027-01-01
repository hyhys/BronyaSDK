#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jh/JHPHMGHKGEN.h"

#define ALEAFADNBPL_MEBDDHLGBHE_CTOR_OFFSET UNITYSDK_OFFSET(0x16D48800)
#define ALEAFADNBPL_MEBDDHLGBHE_BEMHFPJIJME_OFFSET UNITYSDK_OFFSET(0x16D48780)

namespace offsets {
struct ALEAFADNBPL__MEBDDHLGBHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51142u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAIBONACADL = 0x18u;
    static constexpr ::std::size_t kField_IJEEIPJGNKB = 0x20u;
    static constexpr ::std::size_t kField_NFJNHIBMKNL = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D48800u;
    static constexpr ::std::uintptr_t kRva_BEMHFPJIJME = 0x16D48780u;
    static constexpr int kSlot_BEMHFPJIJME = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALEAFADNBPL__MEBDDHLGBHE_TypeDefinitionIndex = 51142u;
#pragma pack(push, 1)
class ALEAFADNBPL__MEBDDHLGBHE : public ::JHPHMGHKGEN {
public:
    ::ODGPPIHLOFF* JAIBONACADL; // 0x18
    ::System::Int32 IJEEIPJGNKB; // 0x20
    ::System::Boolean NFJNHIBMKNL; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D48800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_MEBDDHLGBHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_MEBDDHLGBHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEMHFPJIJME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEMHFPJIJME { static constexpr ::std::uintptr_t rva = 0x16D48780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BEMHFPJIJME"; using Fn = Fn_BEMHFPJIJME; };
    ::System::Void BEMHFPJIJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_MEBDDHLGBHE_BEMHFPJIJME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_MEBDDHLGBHE_BEMHFPJIJME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BEMHFPJIJME() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALEAFADNBPL__MEBDDHLGBHE) == 0x28, "ALEAFADNBPL__MEBDDHLGBHE size mismatch");
static_assert(offsetof(ALEAFADNBPL__MEBDDHLGBHE, JAIBONACADL) == 0x18, "ALEAFADNBPL__MEBDDHLGBHE.JAIBONACADL offset mismatch");
static_assert(offsetof(ALEAFADNBPL__MEBDDHLGBHE, IJEEIPJGNKB) == 0x20, "ALEAFADNBPL__MEBDDHLGBHE.IJEEIPJGNKB offset mismatch");
static_assert(offsetof(ALEAFADNBPL__MEBDDHLGBHE, NFJNHIBMKNL) == 0x24, "ALEAFADNBPL__MEBDDHLGBHE.NFJNHIBMKNL offset mismatch");
UNITYSDK_DIAG_POP
