#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define APINNJNJFAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1768F8F0)
#define APINNJNJFAN_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0x1768F700)
#define APINNJNJFAN_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0x1768F770)

namespace offsets {
struct APINNJNJFAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76265u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEIJDLAJACI = 0x18u;
    static constexpr ::std::size_t kField_CGAFCBJFCNJ = 0x20u;
    static constexpr ::std::size_t kField_KJHBCOIMIFE = 0x28u;
    static constexpr ::std::size_t kField_KFJIBBNMHPO = 0x30u;
    static constexpr ::std::size_t kField_LKCIAKNBFHI = 0x38u;
    static constexpr ::std::size_t kField_FOEMNCNIHON = 0x40u;
    static constexpr ::std::size_t kField_IIIAIOOCLJP = 0x48u;
    static constexpr ::std::size_t kField_BBIONBFBBHJ = 0x50u;
    static constexpr ::std::size_t kField_IGBPFIMJACI = 0x58u;
    static constexpr ::std::size_t kField_DPNJJEGDNLH = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1768F8F0u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0x1768F700u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0x1768F770u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APINNJNJFAN_TypeDefinitionIndex = 76265u;
#pragma pack(push, 1)
class APINNJNJFAN : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::Transform* KEIJDLAJACI; // 0x18
    ::RPG::Client::AnimatorButton* CGAFCBJFCNJ; // 0x20
    ::UnityEngine::UI::Button* KJHBCOIMIFE; // 0x28
    ::UnityEngine::Transform* KFJIBBNMHPO; // 0x30
    ::UnityEngine::UI::Text* LKCIAKNBFHI; // 0x38
    ::UnityEngine::UI::Text* FOEMNCNIHON; // 0x40
    ::UnityEngine::UI::Button* IIIAIOOCLJP; // 0x48
    ::UnityEngine::UI::Text* BBIONBFBBHJ; // 0x50
    ::UnityEngine::UI::Button* IGBPFIMJACI; // 0x58
    ::UnityEngine::Transform* DPNJJEGDNLH; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1768F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APINNJNJFAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APINNJNJFAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0x1768F700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APINNJNJFAN_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APINNJNJFAN_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0x1768F770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APINNJNJFAN_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APINNJNJFAN_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APINNJNJFAN) == 0x68, "APINNJNJFAN size mismatch");
static_assert(offsetof(APINNJNJFAN, KEIJDLAJACI) == 0x18, "APINNJNJFAN.KEIJDLAJACI offset mismatch");
static_assert(offsetof(APINNJNJFAN, CGAFCBJFCNJ) == 0x20, "APINNJNJFAN.CGAFCBJFCNJ offset mismatch");
static_assert(offsetof(APINNJNJFAN, KJHBCOIMIFE) == 0x28, "APINNJNJFAN.KJHBCOIMIFE offset mismatch");
static_assert(offsetof(APINNJNJFAN, KFJIBBNMHPO) == 0x30, "APINNJNJFAN.KFJIBBNMHPO offset mismatch");
static_assert(offsetof(APINNJNJFAN, LKCIAKNBFHI) == 0x38, "APINNJNJFAN.LKCIAKNBFHI offset mismatch");
static_assert(offsetof(APINNJNJFAN, FOEMNCNIHON) == 0x40, "APINNJNJFAN.FOEMNCNIHON offset mismatch");
static_assert(offsetof(APINNJNJFAN, IIIAIOOCLJP) == 0x48, "APINNJNJFAN.IIIAIOOCLJP offset mismatch");
static_assert(offsetof(APINNJNJFAN, BBIONBFBBHJ) == 0x50, "APINNJNJFAN.BBIONBFBBHJ offset mismatch");
static_assert(offsetof(APINNJNJFAN, IGBPFIMJACI) == 0x58, "APINNJNJFAN.IGBPFIMJACI offset mismatch");
static_assert(offsetof(APINNJNJFAN, DPNJJEGDNLH) == 0x60, "APINNJNJFAN.DPNJJEGDNLH offset mismatch");
UNITYSDK_DIAG_POP
