#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/af/AFNKILGFDBB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"

#define HFAMFOOJMBE_CTOR_OFFSET UNITYSDK_OFFSET(0x1771CB20)
#define HFAMFOOJMBE_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0x1771CC50)
#define HFAMFOOJMBE_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0x1771D120)
#define HFAMFOOJMBE_LDBDAELLJAG_OFFSET UNITYSDK_OFFSET(0x1771CFD0)

namespace offsets {
struct HFAMFOOJMBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82661u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x88u;
    static constexpr ::std::size_t kField_FIELFLPNDAO = 0x90u;
    static constexpr ::std::size_t kField_BFPDCNOOCCJ = 0x98u;
    static constexpr ::std::size_t kField_ONCJAFMBEDI = 0x9Cu;
    static constexpr ::std::size_t kField_KKBODKIPKNP = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1771CB20u;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0x1771CC50u;
    static constexpr int kSlot_LKIFDCACLOK = 6;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0x1771D120u;
    static constexpr int kSlot_MFCDKJIHDEH = 7;
    static constexpr ::std::uintptr_t kRva_LDBDAELLJAG = 0x1771CFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFAMFOOJMBE_TypeDefinitionIndex = 82661u;
#pragma pack(push, 1)
class HFAMFOOJMBE : public ::AFNKILGFDBB {
public:
    ::RPG::GameCore::BangbooVsChenlingSentinelModifierConfig* IGHAHBNLIJA; // 0x88
    ::AAGLMGHJDII* FIELFLPNDAO; // 0x90
    ::System::Single BFPDCNOOCCJ; // 0x98
    ::System::Single ONCJAFMBEDI; // 0x9C
    ::std::uint8_t KKBODKIPKNP[0x2]; // 0xA0 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0xA2[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingSentinelModifierConfig*, ::AAGLMGHJDII*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1771CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingSentinelModifierConfig* a1, ::AAGLMGHJDII* a2, ::OMALHIKKDIJ* a3, ::APJDNLGCCMK* a4, ::HKFPKFFNFLK a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFAMFOOJMBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingSentinelModifierConfig*, ::AAGLMGHJDII*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFAMFOOJMBE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0x1771CC50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFAMFOOJMBE_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFAMFOOJMBE_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0x1771D120u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFAMFOOJMBE_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFAMFOOJMBE_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LDBDAELLJAG = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_LDBDAELLJAG { static constexpr ::std::uintptr_t rva = 0x1771CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDBDAELLJAG"; using Fn = Fn_LDBDAELLJAG; };
    ::System::Void LDBDAELLJAG(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFAMFOOJMBE_LDBDAELLJAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFAMFOOJMBE_LDBDAELLJAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFAMFOOJMBE) == 0xA8, "HFAMFOOJMBE size mismatch");
static_assert(offsetof(HFAMFOOJMBE, IGHAHBNLIJA) == 0x88, "HFAMFOOJMBE.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(HFAMFOOJMBE, FIELFLPNDAO) == 0x90, "HFAMFOOJMBE.FIELFLPNDAO offset mismatch");
static_assert(offsetof(HFAMFOOJMBE, BFPDCNOOCCJ) == 0x98, "HFAMFOOJMBE.BFPDCNOOCCJ offset mismatch");
static_assert(offsetof(HFAMFOOJMBE, ONCJAFMBEDI) == 0x9C, "HFAMFOOJMBE.ONCJAFMBEDI offset mismatch");
static_assert(offsetof(HFAMFOOJMBE, KKBODKIPKNP) == 0xA0, "HFAMFOOJMBE.KKBODKIPKNP offset mismatch");
UNITYSDK_DIAG_POP
