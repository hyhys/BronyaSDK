#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define GNDBFODAHFK_CTOR_OFFSET UNITYSDK_OFFSET(0x1759EF00)
#define GNDBFODAHFK_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0x1759ED80)
#define GNDBFODAHFK_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0x1759EDF0)

namespace offsets {
struct GNDBFODAHFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76057u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGFFNONHCKO = 0x18u;
    static constexpr ::std::size_t kField_FPNIIGOJKGG = 0x20u;
    static constexpr ::std::size_t kField_ONBBDMLMJGG = 0x28u;
    static constexpr ::std::size_t kField_CGOOOBMPHMO = 0x30u;
    static constexpr ::std::size_t kField_FKJJFDBDKCM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1759EF00u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0x1759ED80u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0x1759EDF0u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNDBFODAHFK_TypeDefinitionIndex = 76057u;
#pragma pack(push, 1)
class GNDBFODAHFK : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::UI::Button* AGFFNONHCKO; // 0x18
    ::UnityEngine::UI::Button* FPNIIGOJKGG; // 0x20
    ::UnityEngine::UI::InputField* ONBBDMLMJGG; // 0x28
    ::UnityEngine::UI::Button* CGOOOBMPHMO; // 0x30
    ::UnityEngine::UI::InputField* FKJJFDBDKCM; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1759EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDBFODAHFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDBFODAHFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0x1759ED80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDBFODAHFK_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDBFODAHFK_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0x1759EDF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDBFODAHFK_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDBFODAHFK_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNDBFODAHFK) == 0x40, "GNDBFODAHFK size mismatch");
static_assert(offsetof(GNDBFODAHFK, AGFFNONHCKO) == 0x18, "GNDBFODAHFK.AGFFNONHCKO offset mismatch");
static_assert(offsetof(GNDBFODAHFK, FPNIIGOJKGG) == 0x20, "GNDBFODAHFK.FPNIIGOJKGG offset mismatch");
static_assert(offsetof(GNDBFODAHFK, ONBBDMLMJGG) == 0x28, "GNDBFODAHFK.ONBBDMLMJGG offset mismatch");
static_assert(offsetof(GNDBFODAHFK, CGOOOBMPHMO) == 0x30, "GNDBFODAHFK.CGOOOBMPHMO offset mismatch");
static_assert(offsetof(GNDBFODAHFK, FKJJFDBDKCM) == 0x38, "GNDBFODAHFK.FKJJFDBDKCM offset mismatch");
UNITYSDK_DIAG_POP
