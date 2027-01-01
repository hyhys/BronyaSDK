#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/af/AFNKILGFDBB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"

#define JBIGLIHMFNK_CTOR_OFFSET UNITYSDK_OFFSET(0xBF7F350)
#define JBIGLIHMFNK_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xBF7F470)

namespace offsets {
struct JBIGLIHMFNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82650u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPPKCBKKMHH = 0x88u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x90u;
    static constexpr ::std::size_t kField_FIELFLPNDAO = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF7F350u;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0xBF7F470u;
    static constexpr int kSlot_LKIFDCACLOK = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBIGLIHMFNK_TypeDefinitionIndex = 82650u;
#pragma pack(push, 1)
class JBIGLIHMFNK : public ::AFNKILGFDBB {
public:
    ::Il2CppObject* KPPKCBKKMHH; // 0x88
    ::RPG::GameCore::BangbooVsChenlingAcquireEachModifierConfig* IGHAHBNLIJA; // 0x90
    ::AAGLMGHJDII* FIELFLPNDAO; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingAcquireEachModifierConfig*, ::AAGLMGHJDII*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF7F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingAcquireEachModifierConfig* a1, ::AAGLMGHJDII* a2, ::OMALHIKKDIJ* a3, ::APJDNLGCCMK* a4, ::HKFPKFFNFLK a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIGLIHMFNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingAcquireEachModifierConfig*, ::AAGLMGHJDII*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIGLIHMFNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0xBF7F470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIGLIHMFNK_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIGLIHMFNK_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBIGLIHMFNK) == 0xA0, "JBIGLIHMFNK size mismatch");
static_assert(offsetof(JBIGLIHMFNK, KPPKCBKKMHH) == 0x88, "JBIGLIHMFNK.KPPKCBKKMHH offset mismatch");
static_assert(offsetof(JBIGLIHMFNK, IGHAHBNLIJA) == 0x90, "JBIGLIHMFNK.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(JBIGLIHMFNK, FIELFLPNDAO) == 0x98, "JBIGLIHMFNK.FIELFLPNDAO offset mismatch");
UNITYSDK_DIAG_POP
