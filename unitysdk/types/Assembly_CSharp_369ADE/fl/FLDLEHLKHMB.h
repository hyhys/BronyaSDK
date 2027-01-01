#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define FLDLEHLKHMB_CTOR_OFFSET UNITYSDK_OFFSET(0x1728CBC0)
#define FLDLEHLKHMB_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0x1728CB70)
#define FLDLEHLKHMB_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0x1728CBD0)
#define FLDLEHLKHMB_HFMMICLIFNB_OFFSET UNITYSDK_OFFSET(0x1728CCD0)

namespace offsets {
struct FLDLEHLKHMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76099u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGIPEFKJMHP = 0x18u;
    static constexpr ::std::size_t kField_CODJNCAPDLD = 0x20u;
    static constexpr ::std::size_t kField_NEECNLPLKJG = 0x28u;
    static constexpr ::std::size_t kField_FGACGGHECGO = 0x30u;
    static constexpr ::std::size_t kField_MKCIKOAKEBB = 0x38u;
    static constexpr ::std::size_t kField_CGDBLHEPDNN = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1728CBC0u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0x1728CB70u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0x1728CBD0u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
    static constexpr ::std::uintptr_t kRva_HFMMICLIFNB = 0x1728CCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLDLEHLKHMB_TypeDefinitionIndex = 76099u;
#pragma pack(push, 1)
class FLDLEHLKHMB : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::RectTransform* KGIPEFKJMHP; // 0x18
    ::RPG::Client::UIValueChangeAnimation* CODJNCAPDLD; // 0x20
    ::UnityEngine::UI::RawImage* NEECNLPLKJG; // 0x28
    ::RPG::Client::UIMeta* FGACGGHECGO; // 0x30
    ::RPG::Client::UIValueChangeAnimation* MKCIKOAKEBB; // 0x38
    ::RPG::Client::UIValueChangeAnimation* CGDBLHEPDNN; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1728CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDLEHLKHMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDLEHLKHMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0x1728CB70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDLEHLKHMB_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDLEHLKHMB_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0x1728CBD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDLEHLKHMB_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDLEHLKHMB_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HFMMICLIFNB = ::RPG::Client::UIValueChangeAnimation* (*)(void*, ::RPG::GameCore::FrameCaptureFadeoutType, const ::MethodInfo*);
    struct Hook_HFMMICLIFNB { static constexpr ::std::uintptr_t rva = 0x1728CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFMMICLIFNB"; using Fn = Fn_HFMMICLIFNB; };
    ::RPG::Client::UIValueChangeAnimation* HFMMICLIFNB(::RPG::GameCore::FrameCaptureFadeoutType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDLEHLKHMB_HFMMICLIFNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIValueChangeAnimation* (*)(void*, ::RPG::GameCore::FrameCaptureFadeoutType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDLEHLKHMB_HFMMICLIFNB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLDLEHLKHMB) == 0x48, "FLDLEHLKHMB size mismatch");
static_assert(offsetof(FLDLEHLKHMB, KGIPEFKJMHP) == 0x18, "FLDLEHLKHMB.KGIPEFKJMHP offset mismatch");
static_assert(offsetof(FLDLEHLKHMB, CODJNCAPDLD) == 0x20, "FLDLEHLKHMB.CODJNCAPDLD offset mismatch");
static_assert(offsetof(FLDLEHLKHMB, NEECNLPLKJG) == 0x28, "FLDLEHLKHMB.NEECNLPLKJG offset mismatch");
static_assert(offsetof(FLDLEHLKHMB, FGACGGHECGO) == 0x30, "FLDLEHLKHMB.FGACGGHECGO offset mismatch");
static_assert(offsetof(FLDLEHLKHMB, MKCIKOAKEBB) == 0x38, "FLDLEHLKHMB.MKCIKOAKEBB offset mismatch");
static_assert(offsetof(FLDLEHLKHMB, CGDBLHEPDNN) == 0x40, "FLDLEHLKHMB.CGDBLHEPDNN offset mismatch");
UNITYSDK_DIAG_POP
