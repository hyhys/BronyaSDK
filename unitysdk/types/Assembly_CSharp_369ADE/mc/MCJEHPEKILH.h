#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define MCJEHPEKILH_CTOR_OFFSET UNITYSDK_OFFSET(0xC8AC350)
#define MCJEHPEKILH_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xC8AC220)
#define MCJEHPEKILH_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0xC8AC290)

namespace offsets {
struct MCJEHPEKILH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76208u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAOGDOFPPLN = 0x18u;
    static constexpr ::std::size_t kField_DAGDACJKKCN = 0x20u;
    static constexpr ::std::size_t kField_GMHDIGJLLCG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8AC350u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0xC8AC220u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0xC8AC290u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCJEHPEKILH_TypeDefinitionIndex = 76208u;
#pragma pack(push, 1)
class MCJEHPEKILH : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::UI::Dropdown* BAOGDOFPPLN; // 0x18
    ::UnityEngine::UI::Button* DAGDACJKKCN; // 0x20
    ::UnityEngine::UI::Dropdown* GMHDIGJLLCG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8AC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJEHPEKILH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJEHPEKILH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0xC8AC220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJEHPEKILH_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJEHPEKILH_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0xC8AC290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJEHPEKILH_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJEHPEKILH_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCJEHPEKILH) == 0x30, "MCJEHPEKILH size mismatch");
static_assert(offsetof(MCJEHPEKILH, BAOGDOFPPLN) == 0x18, "MCJEHPEKILH.BAOGDOFPPLN offset mismatch");
static_assert(offsetof(MCJEHPEKILH, DAGDACJKKCN) == 0x20, "MCJEHPEKILH.DAGDACJKKCN offset mismatch");
static_assert(offsetof(MCJEHPEKILH, GMHDIGJLLCG) == 0x28, "MCJEHPEKILH.GMHDIGJLLCG offset mismatch");
UNITYSDK_DIAG_POP
