#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define FLLDADGFACE_CTOR_OFFSET UNITYSDK_OFFSET(0x172A1BC0)
#define FLLDADGFACE_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0x172A1A90)
#define FLLDADGFACE_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0x172A1B50)

namespace offsets {
struct FLLDADGFACE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76543u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHHEHGDLADI = 0x18u;
    static constexpr ::std::size_t kField_OLMCLMFOIGB = 0x20u;
    static constexpr ::std::size_t kField_LELDAGOEEHC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A1BC0u;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0x172A1A90u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0x172A1B50u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLLDADGFACE_TypeDefinitionIndex = 76543u;
#pragma pack(push, 1)
class FLLDADGFACE : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::UI::Text* LHHEHGDLADI; // 0x18
    ::UnityEngine::UI::Text* OLMCLMFOIGB; // 0x20
    ::UnityEngine::UI::SmoothMask* LELDAGOEEHC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLDADGFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLDADGFACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0x172A1A90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLDADGFACE_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLDADGFACE_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0x172A1B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLDADGFACE_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLDADGFACE_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLLDADGFACE) == 0x30, "FLLDADGFACE size mismatch");
static_assert(offsetof(FLLDADGFACE, LHHEHGDLADI) == 0x18, "FLLDADGFACE.LHHEHGDLADI offset mismatch");
static_assert(offsetof(FLLDADGFACE, OLMCLMFOIGB) == 0x20, "FLLDADGFACE.OLMCLMFOIGB offset mismatch");
static_assert(offsetof(FLLDADGFACE, LELDAGOEEHC) == 0x28, "FLLDADGFACE.LELDAGOEEHC offset mismatch");
UNITYSDK_DIAG_POP
