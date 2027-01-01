#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDJIGMBHENE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DDEPGOLAMGL_CTOR_OFFSET UNITYSDK_OFFSET(0xFB60BC0)
#define DDEPGOLAMGL_NPJGONHMEOD_OFFSET UNITYSDK_OFFSET(0xFB60BE0)
#define DDEPGOLAMGL_GBNBNCJNLIM_OFFSET UNITYSDK_OFFSET(0xFB60E30)
#define DDEPGOLAMGL_MJCHGDMOGID_OFFSET UNITYSDK_OFFSET(0xFB61000)
#define DDEPGOLAMGL_ABGLFMKJBGD_OFFSET UNITYSDK_OFFSET(0xFB61270)
#define DDEPGOLAMGL_DBPODDAKAJO_OFFSET UNITYSDK_OFFSET(0xFB61A30)
#define DDEPGOLAMGL_HILHCKLBJOM_OFFSET UNITYSDK_OFFSET(0xFB61C40)
#define DDEPGOLAMGL_NIGCGNLDPND_OFFSET UNITYSDK_OFFSET(0xFB61CA0)
#define DDEPGOLAMGL_JPNPGAGHKJE_OFFSET UNITYSDK_OFFSET(0xFB61DF0)
#define DDEPGOLAMGL_EOBMGOLFDLA_OFFSET UNITYSDK_OFFSET(0xFB60D60)

namespace offsets {
struct DDEPGOLAMGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63729u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB60BC0u;
    static constexpr ::std::uintptr_t kRva_NPJGONHMEOD = 0xFB60BE0u;
    static constexpr int kSlot_NPJGONHMEOD = 11;
    static constexpr ::std::uintptr_t kRva_GBNBNCJNLIM = 0xFB60E30u;
    static constexpr int kSlot_GBNBNCJNLIM = 6;
    static constexpr ::std::uintptr_t kRva_MJCHGDMOGID = 0xFB61000u;
    static constexpr ::std::uintptr_t kRva_ABGLFMKJBGD = 0xFB61270u;
    static constexpr ::std::uintptr_t kRva_DBPODDAKAJO = 0xFB61A30u;
    static constexpr int kSlot_DBPODDAKAJO = 8;
    static constexpr ::std::uintptr_t kRva_HILHCKLBJOM = 0xFB61C40u;
    static constexpr int kSlot_HILHCKLBJOM = 15;
    static constexpr ::std::uintptr_t kRva_NIGCGNLDPND = 0xFB61CA0u;
    static constexpr ::std::uintptr_t kRva_JPNPGAGHKJE = 0xFB61DF0u;
    static constexpr ::std::uintptr_t kRva_EOBMGOLFDLA = 0xFB60D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDEPGOLAMGL_TypeDefinitionIndex = 63729u;
#pragma pack(push, 1)
class DDEPGOLAMGL : public ::HDJIGMBHENE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB60BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDEPGOLAMGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDEPGOLAMGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPJGONHMEOD = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_NPJGONHMEOD { static constexpr ::std::uintptr_t rva = 0xFB60BE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NPJGONHMEOD"; using Fn = Fn_NPJGONHMEOD; };
    ::RPG::Client::TextID NPJGONHMEOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDEPGOLAMGL_NPJGONHMEOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDEPGOLAMGL_NPJGONHMEOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_NPJGONHMEOD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GBNBNCJNLIM = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_GBNBNCJNLIM { static constexpr ::std::uintptr_t rva = 0xFB60E30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GBNBNCJNLIM"; using Fn = Fn_GBNBNCJNLIM; };
    ::System::Void GBNBNCJNLIM(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDEPGOLAMGL_GBNBNCJNLIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDEPGOLAMGL_GBNBNCJNLIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBNBNCJNLIM(::RPG::Client::IGamePhase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MJCHGDMOGID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJCHGDMOGID { static constexpr ::std::uintptr_t rva = 0xFB61000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJCHGDMOGID"; using Fn = Fn_MJCHGDMOGID; };
    ::System::Void MJCHGDMOGID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDEPGOLAMGL_MJCHGDMOGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDEPGOLAMGL_MJCHGDMOGID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABGLFMKJBGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABGLFMKJBGD { static constexpr ::std::uintptr_t rva = 0xFB61270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABGLFMKJBGD"; using Fn = Fn_ABGLFMKJBGD; };
    ::System::Void ABGLFMKJBGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDEPGOLAMGL_ABGLFMKJBGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDEPGOLAMGL_ABGLFMKJBGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBPODDAKAJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBPODDAKAJO { static constexpr ::std::uintptr_t rva = 0xFB61A30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DBPODDAKAJO"; using Fn = Fn_DBPODDAKAJO; };
    ::System::Void DBPODDAKAJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDEPGOLAMGL_DBPODDAKAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDEPGOLAMGL_DBPODDAKAJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DBPODDAKAJO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HILHCKLBJOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HILHCKLBJOM { static constexpr ::std::uintptr_t rva = 0xFB61C40u; static constexpr int slot = 15; static constexpr ::std::string_view name = "HILHCKLBJOM"; using Fn = Fn_HILHCKLBJOM; };
    ::System::Void HILHCKLBJOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDEPGOLAMGL_HILHCKLBJOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDEPGOLAMGL_HILHCKLBJOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HILHCKLBJOM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_NIGCGNLDPND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIGCGNLDPND { static constexpr ::std::uintptr_t rva = 0xFB61CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIGCGNLDPND"; using Fn = Fn_NIGCGNLDPND; };
    ::System::Void NIGCGNLDPND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDEPGOLAMGL_NIGCGNLDPND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDEPGOLAMGL_NIGCGNLDPND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPNPGAGHKJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPNPGAGHKJE { static constexpr ::std::uintptr_t rva = 0xFB61DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNPGAGHKJE"; using Fn = Fn_JPNPGAGHKJE; };
    ::System::Void JPNPGAGHKJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDEPGOLAMGL_JPNPGAGHKJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDEPGOLAMGL_JPNPGAGHKJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOBMGOLFDLA = ::ILDNJGBJGPF* (*)(void*, const ::MethodInfo*);
    struct Hook_EOBMGOLFDLA { static constexpr ::std::uintptr_t rva = 0xFB60D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOBMGOLFDLA"; using Fn = Fn_EOBMGOLFDLA; };
    ::ILDNJGBJGPF* EOBMGOLFDLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDEPGOLAMGL_EOBMGOLFDLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILDNJGBJGPF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDEPGOLAMGL_EOBMGOLFDLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDEPGOLAMGL) == 0x20, "DDEPGOLAMGL size mismatch");
UNITYSDK_DIAG_POP
