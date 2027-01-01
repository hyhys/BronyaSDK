#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEALAGIGPFB_GEEEKNAAIMI_CTOR_OFFSET UNITYSDK_OFFSET(0xC03F6E0)
#define JEALAGIGPFB_GEEEKNAAIMI_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xC03FA90)
#define JEALAGIGPFB_GEEEKNAAIMI_GET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xC03FC90)

namespace offsets {
struct JEALAGIGPFB__GEEEKNAAIMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59786u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x38u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x3Cu;
    static constexpr ::std::size_t kField_KFGBCLJCCCI = 0x40u;
    static constexpr ::std::size_t kField_MHJBLFKKCIC = 0x44u;
    static constexpr ::std::size_t kField_NPINECOCALC = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC03F6E0u;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0xC03FA90u;
    static constexpr int kSlot_LKIFDCACLOK = 7;
    static constexpr ::std::uintptr_t kRva_get_CurrentValue = 0xC03FC90u;
    static constexpr int kSlot_get_CurrentValue = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEALAGIGPFB__GEEEKNAAIMI_TypeDefinitionIndex = 59786u;
#pragma pack(push, 1)
class JEALAGIGPFB__GEEEKNAAIMI : public ::Il2CppObject {
public:
    using JJLAMEMOGID = ::JEALAGIGPFB__GEEEKNAAIMI__JJLAMEMOGID;
    ::std::uint8_t _pad_0x10[0x28];
    ::System::Single AIKAPJELHNK; // 0x38
    ::System::Single HBDJCFFDGDD; // 0x3C
    ::System::Single KFGBCLJCCCI; // 0x40
    ::System::Single MHJBLFKKCIC; // 0x44
    ::System::Single NPINECOCALC; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JEALAGIGPFB__GEEEKNAAIMI__JJLAMEMOGID*, ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC03F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JEALAGIGPFB__GEEEKNAAIMI__JJLAMEMOGID* a1, ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_GEEEKNAAIMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEALAGIGPFB__GEEEKNAAIMI__JJLAMEMOGID*, ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_GEEEKNAAIMI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0xC03FA90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_GEEEKNAAIMI_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_GEEEKNAAIMI_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_CurrentValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentValue { static constexpr ::std::uintptr_t rva = 0xC03FC90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CurrentValue"; using Fn = Fn_get_CurrentValue; };
    ::System::Single get_CurrentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_GEEEKNAAIMI_GET_CURRENTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_GEEEKNAAIMI_GET_CURRENTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_CurrentValue() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEALAGIGPFB__GEEEKNAAIMI) == 0x50, "JEALAGIGPFB__GEEEKNAAIMI size mismatch");
static_assert(offsetof(JEALAGIGPFB__GEEEKNAAIMI, AIKAPJELHNK) == 0x38, "JEALAGIGPFB__GEEEKNAAIMI.AIKAPJELHNK offset mismatch");
static_assert(offsetof(JEALAGIGPFB__GEEEKNAAIMI, HBDJCFFDGDD) == 0x3C, "JEALAGIGPFB__GEEEKNAAIMI.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(JEALAGIGPFB__GEEEKNAAIMI, KFGBCLJCCCI) == 0x40, "JEALAGIGPFB__GEEEKNAAIMI.KFGBCLJCCCI offset mismatch");
static_assert(offsetof(JEALAGIGPFB__GEEEKNAAIMI, MHJBLFKKCIC) == 0x44, "JEALAGIGPFB__GEEEKNAAIMI.MHJBLFKKCIC offset mismatch");
static_assert(offsetof(JEALAGIGPFB__GEEEKNAAIMI, NPINECOCALC) == 0x48, "JEALAGIGPFB__GEEEKNAAIMI.NPINECOCALC offset mismatch");
UNITYSDK_DIAG_POP
