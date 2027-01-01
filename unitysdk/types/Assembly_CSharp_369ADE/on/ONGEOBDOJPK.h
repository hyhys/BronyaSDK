#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define ONGEOBDOJPK_CTOR_OFFSET UNITYSDK_OFFSET(0xD053610)
#define ONGEOBDOJPK_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xD0534C0)
#define ONGEOBDOJPK_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0xD053530)

namespace offsets {
struct ONGEOBDOJPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74607u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEPCECJCCDA = 0x18u;
    static constexpr ::std::size_t kField_OJLKGKMFDLG = 0x20u;
    static constexpr ::std::size_t kField_JBGAMFPGDLI = 0x28u;
    static constexpr ::std::size_t kField_DLIACBDHHLH = 0x30u;
    static constexpr ::std::size_t kField_BIEGCFNPGAF = 0x38u;
    static constexpr ::std::size_t kField_AOAKLBFLHDP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD053610u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0xD0534C0u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0xD053530u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONGEOBDOJPK_TypeDefinitionIndex = 74607u;
#pragma pack(push, 1)
class ONGEOBDOJPK : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::Animation* NEPCECJCCDA; // 0x18
    ::UnityEngine::Transform* OJLKGKMFDLG; // 0x20
    ::UnityEngine::UI::Text* JBGAMFPGDLI; // 0x28
    ::RPG::Client::PrefabLoadMeta* DLIACBDHHLH; // 0x30
    ::UnityEngine::Transform* BIEGCFNPGAF; // 0x38
    ::UnityEngine::Transform* AOAKLBFLHDP; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD053610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGEOBDOJPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGEOBDOJPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0xD0534C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGEOBDOJPK_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGEOBDOJPK_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0xD053530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGEOBDOJPK_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGEOBDOJPK_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONGEOBDOJPK) == 0x48, "ONGEOBDOJPK size mismatch");
static_assert(offsetof(ONGEOBDOJPK, NEPCECJCCDA) == 0x18, "ONGEOBDOJPK.NEPCECJCCDA offset mismatch");
static_assert(offsetof(ONGEOBDOJPK, OJLKGKMFDLG) == 0x20, "ONGEOBDOJPK.OJLKGKMFDLG offset mismatch");
static_assert(offsetof(ONGEOBDOJPK, JBGAMFPGDLI) == 0x28, "ONGEOBDOJPK.JBGAMFPGDLI offset mismatch");
static_assert(offsetof(ONGEOBDOJPK, DLIACBDHHLH) == 0x30, "ONGEOBDOJPK.DLIACBDHHLH offset mismatch");
static_assert(offsetof(ONGEOBDOJPK, BIEGCFNPGAF) == 0x38, "ONGEOBDOJPK.BIEGCFNPGAF offset mismatch");
static_assert(offsetof(ONGEOBDOJPK, AOAKLBFLHDP) == 0x40, "ONGEOBDOJPK.AOAKLBFLHDP offset mismatch");
UNITYSDK_DIAG_POP
