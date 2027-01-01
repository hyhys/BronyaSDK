#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define CCMLHBNNEGG_CTOR_OFFSET UNITYSDK_OFFSET(0xDAD2D50)
#define CCMLHBNNEGG_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xDAD2BF0)
#define CCMLHBNNEGG_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0xDAD2C60)

namespace offsets {
struct CCMLHBNNEGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76198u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBFGLBPANNP = 0x18u;
    static constexpr ::std::size_t kField_MKIJAAIAIOB = 0x20u;
    static constexpr ::std::size_t kField_KGNBGFLCEDB = 0x28u;
    static constexpr ::std::size_t kField_KBPPAEMBDFN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAD2D50u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0xDAD2BF0u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0xDAD2C60u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCMLHBNNEGG_TypeDefinitionIndex = 76198u;
#pragma pack(push, 1)
class CCMLHBNNEGG : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::Transform* HBFGLBPANNP; // 0x18
    ::UnityEngine::UI::Button* MKIJAAIAIOB; // 0x20
    ::UnityEngine::UI::Button* KGNBGFLCEDB; // 0x28
    ::UnityEngine::UI::Button* KBPPAEMBDFN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAD2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMLHBNNEGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMLHBNNEGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0xDAD2BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMLHBNNEGG_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMLHBNNEGG_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0xDAD2C60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMLHBNNEGG_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMLHBNNEGG_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCMLHBNNEGG) == 0x38, "CCMLHBNNEGG size mismatch");
static_assert(offsetof(CCMLHBNNEGG, HBFGLBPANNP) == 0x18, "CCMLHBNNEGG.HBFGLBPANNP offset mismatch");
static_assert(offsetof(CCMLHBNNEGG, MKIJAAIAIOB) == 0x20, "CCMLHBNNEGG.MKIJAAIAIOB offset mismatch");
static_assert(offsetof(CCMLHBNNEGG, KGNBGFLCEDB) == 0x28, "CCMLHBNNEGG.KGNBGFLCEDB offset mismatch");
static_assert(offsetof(CCMLHBNNEGG, KBPPAEMBDFN) == 0x30, "CCMLHBNNEGG.KBPPAEMBDFN offset mismatch");
UNITYSDK_DIAG_POP
