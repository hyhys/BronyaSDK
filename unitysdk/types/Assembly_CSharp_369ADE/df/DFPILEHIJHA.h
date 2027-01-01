#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define DFPILEHIJHA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE33550)
#define DFPILEHIJHA_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xFE333F0)
#define DFPILEHIJHA_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0xFE33460)

namespace offsets {
struct DFPILEHIJHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76055u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIAFKHGAIKI = 0x18u;
    static constexpr ::std::size_t kField_FKGDPKLFDHK = 0x20u;
    static constexpr ::std::size_t kField_FPNIIGOJKGG = 0x28u;
    static constexpr ::std::size_t kField_GNJPAOBJGGA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE33550u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0xFE333F0u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0xFE33460u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFPILEHIJHA_TypeDefinitionIndex = 76055u;
#pragma pack(push, 1)
class DFPILEHIJHA : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::UI::Dropdown* NIAFKHGAIKI; // 0x18
    ::UnityEngine::UI::Dropdown* FKGDPKLFDHK; // 0x20
    ::UnityEngine::UI::Button* FPNIIGOJKGG; // 0x28
    ::UnityEngine::UI::Button* GNJPAOBJGGA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE33550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPILEHIJHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPILEHIJHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0xFE333F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPILEHIJHA_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPILEHIJHA_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0xFE33460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPILEHIJHA_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPILEHIJHA_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFPILEHIJHA) == 0x38, "DFPILEHIJHA size mismatch");
static_assert(offsetof(DFPILEHIJHA, NIAFKHGAIKI) == 0x18, "DFPILEHIJHA.NIAFKHGAIKI offset mismatch");
static_assert(offsetof(DFPILEHIJHA, FKGDPKLFDHK) == 0x20, "DFPILEHIJHA.FKGDPKLFDHK offset mismatch");
static_assert(offsetof(DFPILEHIJHA, FPNIIGOJKGG) == 0x28, "DFPILEHIJHA.FPNIIGOJKGG offset mismatch");
static_assert(offsetof(DFPILEHIJHA, GNJPAOBJGGA) == 0x30, "DFPILEHIJHA.GNJPAOBJGGA offset mismatch");
UNITYSDK_DIAG_POP
