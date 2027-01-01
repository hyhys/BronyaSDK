#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gh/GHODJENKHNE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mg/MGBKFNIBKHF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mn/MNHBKGOGEIA.h"

#define OPNKCIGPOLO_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C0240)
#define OPNKCIGPOLO_FCDBBOPLNNE_OFFSET UNITYSDK_OFFSET(0xD0C0130)
#define OPNKCIGPOLO_HDMBIMBAKFB_OFFSET UNITYSDK_OFFSET(0xD0C0250)

namespace offsets {
struct OPNKCIGPOLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86450u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEABDFEAGHL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0C0240u;
    static constexpr ::std::uintptr_t kRva_FCDBBOPLNNE = 0xD0C0130u;
    static constexpr ::std::uintptr_t kRva_HDMBIMBAKFB = 0xD0C0250u;
    static constexpr int kSlot_HDMBIMBAKFB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPNKCIGPOLO_TypeDefinitionIndex = 86450u;
#pragma pack(push, 1)
class OPNKCIGPOLO : public ::GHODJENKHNE {
public:
    ::JDJIDCGFMNA* DEABDFEAGHL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JDJIDCGFMNA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0C0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JDJIDCGFMNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPNKCIGPOLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDJIDCGFMNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPNKCIGPOLO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCDBBOPLNNE = ::MGBKFNIBKHF (*)(::CONEGAFDPJM*, const ::MethodInfo*);
    struct Hook_FCDBBOPLNNE { static constexpr ::std::uintptr_t rva = 0xD0C0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDBBOPLNNE"; using Fn = Fn_FCDBBOPLNNE; };
    static ::MGBKFNIBKHF FCDBBOPLNNE(::CONEGAFDPJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPNKCIGPOLO_FCDBBOPLNNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MGBKFNIBKHF (*)(::CONEGAFDPJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPNKCIGPOLO_FCDBBOPLNNE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HDMBIMBAKFB = ::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_HDMBIMBAKFB { static constexpr ::std::uintptr_t rva = 0xD0C0250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HDMBIMBAKFB"; using Fn = Fn_HDMBIMBAKFB; };
    ::System::Void HDMBIMBAKFB(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPNKCIGPOLO_HDMBIMBAKFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPNKCIGPOLO_HDMBIMBAKFB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_HDMBIMBAKFB(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPNKCIGPOLO) == 0x18, "OPNKCIGPOLO size mismatch");
static_assert(offsetof(OPNKCIGPOLO, DEABDFEAGHL) == 0x10, "OPNKCIGPOLO.DEABDFEAGHL offset mismatch");
UNITYSDK_DIAG_POP
