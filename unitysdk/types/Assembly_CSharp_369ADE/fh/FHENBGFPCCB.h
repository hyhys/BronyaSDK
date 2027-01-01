#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigationDirection.h"

#define FHENBGFPCCB_CTOR_OFFSET UNITYSDK_OFFSET(0x171CA460)
#define FHENBGFPCCB_HPDOEPOPDPP_OFFSET UNITYSDK_OFFSET(0x171CA3D0)
#define FHENBGFPCCB_FJDINLJFEMO_OFFSET UNITYSDK_OFFSET(0x171CA4A0)
#define FHENBGFPCCB_OILKGMEPLAE_OFFSET UNITYSDK_OFFSET(0x171CA520)

namespace offsets {
struct FHENBGFPCCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53920u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCMNDMHLIAA = 0x10u;
    static constexpr ::std::size_t kField_MBADBDCGIKB = 0x18u;
    static constexpr ::std::size_t kField_PGHLJLIHPPP = 0x20u;
    static constexpr ::std::size_t kField_GFJEHNAGJNM = 0x28u;
    static constexpr ::std::size_t kField_GHHHIKGPLFB = 0x30u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171CA460u;
    static constexpr ::std::uintptr_t kRva_HPDOEPOPDPP = 0x171CA3D0u;
    static constexpr ::std::uintptr_t kRva_FJDINLJFEMO = 0x171CA4A0u;
    static constexpr ::std::uintptr_t kRva_OILKGMEPLAE = 0x171CA520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHENBGFPCCB_TypeDefinitionIndex = 53920u;
#pragma pack(push, 1)
class FHENBGFPCCB : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::UINavigation::UINavigation*>* HCMNDMHLIAA; // 0x10
    ::RPG::UINavigation::UINavigation* MBADBDCGIKB; // 0x18
    ::UnityEngine::UI::Selectable* PGHLJLIHPPP; // 0x20
    ::UnityEngine::EventSystems::BaseEventData* GFJEHNAGJNM; // 0x28
    ::System::Boolean GHHHIKGPLFB; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::UINavigation::UINavigationDirection LJDHGFECMHJ; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171CA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHENBGFPCCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHENBGFPCCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPDOEPOPDPP = ::FHENBGFPCCB* (*)(::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_HPDOEPOPDPP { static constexpr ::std::uintptr_t rva = 0x171CA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDOEPOPDPP"; using Fn = Fn_HPDOEPOPDPP; };
    static ::FHENBGFPCCB* HPDOEPOPDPP(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHENBGFPCCB_HPDOEPOPDPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHENBGFPCCB* (*)(::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHENBGFPCCB_HPDOEPOPDPP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FJDINLJFEMO = ::RPG::UINavigation::UINavigation* (*)(void*, const ::MethodInfo*);
    struct Hook_FJDINLJFEMO { static constexpr ::std::uintptr_t rva = 0x171CA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJDINLJFEMO"; using Fn = Fn_FJDINLJFEMO; };
    ::RPG::UINavigation::UINavigation* FJDINLJFEMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHENBGFPCCB_FJDINLJFEMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHENBGFPCCB_FJDINLJFEMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OILKGMEPLAE = ::RPG::UINavigation::UINavigation* (*)(void*, const ::MethodInfo*);
    struct Hook_OILKGMEPLAE { static constexpr ::std::uintptr_t rva = 0x171CA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OILKGMEPLAE"; using Fn = Fn_OILKGMEPLAE; };
    ::RPG::UINavigation::UINavigation* OILKGMEPLAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHENBGFPCCB_OILKGMEPLAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHENBGFPCCB_OILKGMEPLAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHENBGFPCCB) == 0x38, "FHENBGFPCCB size mismatch");
static_assert(offsetof(FHENBGFPCCB, HCMNDMHLIAA) == 0x10, "FHENBGFPCCB.HCMNDMHLIAA offset mismatch");
static_assert(offsetof(FHENBGFPCCB, MBADBDCGIKB) == 0x18, "FHENBGFPCCB.MBADBDCGIKB offset mismatch");
static_assert(offsetof(FHENBGFPCCB, PGHLJLIHPPP) == 0x20, "FHENBGFPCCB.PGHLJLIHPPP offset mismatch");
static_assert(offsetof(FHENBGFPCCB, GFJEHNAGJNM) == 0x28, "FHENBGFPCCB.GFJEHNAGJNM offset mismatch");
static_assert(offsetof(FHENBGFPCCB, GHHHIKGPLFB) == 0x30, "FHENBGFPCCB.GHHHIKGPLFB offset mismatch");
static_assert(offsetof(FHENBGFPCCB, LJDHGFECMHJ) == 0x34, "FHENBGFPCCB.LJDHGFECMHJ offset mismatch");
UNITYSDK_DIAG_POP
