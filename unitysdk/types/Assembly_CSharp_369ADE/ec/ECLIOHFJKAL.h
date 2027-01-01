#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/af/AFNKILGFDBB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"

#define ECLIOHFJKAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1522F710)
#define ECLIOHFJKAL_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0x1522F800)

namespace offsets {
struct ECLIOHFJKAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82651u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x88u;
    static constexpr ::std::size_t kField_FIELFLPNDAO = 0x90u;
    static constexpr ::std::size_t kField_OHMHMFLNCBP = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1522F710u;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0x1522F800u;
    static constexpr int kSlot_LKIFDCACLOK = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECLIOHFJKAL_TypeDefinitionIndex = 82651u;
#pragma pack(push, 1)
class ECLIOHFJKAL : public ::AFNKILGFDBB {
public:
    ::RPG::GameCore::BangbooVsChenlingAcquireOnceModifierConfig* IGHAHBNLIJA; // 0x88
    ::AAGLMGHJDII* FIELFLPNDAO; // 0x90
    ::System::Boolean OHMHMFLNCBP; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingAcquireOnceModifierConfig*, ::AAGLMGHJDII*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1522F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingAcquireOnceModifierConfig* a1, ::AAGLMGHJDII* a2, ::OMALHIKKDIJ* a3, ::APJDNLGCCMK* a4, ::HKFPKFFNFLK a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLIOHFJKAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingAcquireOnceModifierConfig*, ::AAGLMGHJDII*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLIOHFJKAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0x1522F800u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLIOHFJKAL_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLIOHFJKAL_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECLIOHFJKAL) == 0xA0, "ECLIOHFJKAL size mismatch");
static_assert(offsetof(ECLIOHFJKAL, IGHAHBNLIJA) == 0x88, "ECLIOHFJKAL.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(ECLIOHFJKAL, FIELFLPNDAO) == 0x90, "ECLIOHFJKAL.FIELFLPNDAO offset mismatch");
static_assert(offsetof(ECLIOHFJKAL, OHMHMFLNCBP) == 0x98, "ECLIOHFJKAL.OHMHMFLNCBP offset mismatch");
UNITYSDK_DIAG_POP
