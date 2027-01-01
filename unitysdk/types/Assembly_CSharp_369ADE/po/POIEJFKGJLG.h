#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MAGCBFJCKLE.h"

#define POIEJFKGJLG_CTOR_OFFSET UNITYSDK_OFFSET(0xD4CA760)
#define POIEJFKGJLG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4CB1B0)
#define POIEJFKGJLG_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0xD4CA770)
#define POIEJFKGJLG_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0xD4CA7C0)
#define POIEJFKGJLG_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xD4CA980)
#define POIEJFKGJLG_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xD4CAA60)
#define POIEJFKGJLG_LNNLMNBOPCB_OFFSET UNITYSDK_OFFSET(0xD4CB090)
#define POIEJFKGJLG_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xD4CB0D0)
#define POIEJFKGJLG_OOENBABOOMK_OFFSET UNITYSDK_OFFSET(0xD4CAE80)
#define POIEJFKGJLG_FGDOBFJOONG_OFFSET UNITYSDK_OFFSET(0xD4CA8C0)
#define POIEJFKGJLG_MHKHLEMLPOD_OFFSET UNITYSDK_OFFSET(0xD4CA820)
#define POIEJFKGJLG_PFOLABPJNGB_OFFSET UNITYSDK_OFFSET(0xD4CB120)

namespace offsets {
struct POIEJFKGJLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72350u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIEMGFODKBF = 0x30u;
    static constexpr ::std::size_t kField_KOINHLFPCOL = 0x38u;
    static constexpr ::std::size_t kField_HBCGHGENFCG = 0x40u;
    static constexpr ::std::size_t kField_BEOHLINKPIO = 0x44u;
    static constexpr ::std::size_t kField_IMFPEBIOHNM = 0x48u;
    static constexpr ::std::size_t kField_OJMBBJCEDGF = 0x49u;
    static constexpr ::std::size_t kField_JEAKFIIFNNH = 0x4Cu;
    static constexpr ::std::size_t kField_ONHKFJIAPDL = 0x50u;
    static constexpr ::std::size_t kField_LAHJKCPEDNI = 0x54u;
    static constexpr ::std::uint32_t kStatic_DJCGJDNLBGO = 0x5E60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4CA760u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4CB1B0u;
    static constexpr ::std::uintptr_t kRva_FMHKLHAKMKO = 0xD4CA770u;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0xD4CA7C0u;
    static constexpr int kSlot_FNACALDOOIF = 13;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xD4CA980u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xD4CAA60u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
    static constexpr ::std::uintptr_t kRva_LNNLMNBOPCB = 0xD4CB090u;
    static constexpr int kSlot_LNNLMNBOPCB = 11;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xD4CB0D0u;
    static constexpr int kSlot_AHEEAFKFALM = 12;
    static constexpr ::std::uintptr_t kRva_OOENBABOOMK = 0xD4CAE80u;
    static constexpr ::std::uintptr_t kRva_FGDOBFJOONG = 0xD4CA8C0u;
    static constexpr ::std::uintptr_t kRva_MHKHLEMLPOD = 0xD4CA820u;
    static constexpr ::std::uintptr_t kRva_PFOLABPJNGB = 0xD4CB120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POIEJFKGJLG_TypeDefinitionIndex = 72350u;
#pragma pack(push, 1)
class POIEJFKGJLG : public ::MAGCBFJCKLE {
public:
    ::System::String* IIEMGFODKBF; // 0x30
    ::RPG::GameCore::TalkSentenceConfigRow* KOINHLFPCOL; // 0x38
    ::System::Single HBCGHGENFCG; // 0x40
    ::System::Single BEOHLINKPIO; // 0x44
    ::System::Boolean IMFPEBIOHNM; // 0x48
    ::System::Boolean OJMBBJCEDGF; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Single JEAKFIIFNNH; // 0x4C
    ::System::Single ONHKFJIAPDL; // 0x50
    ::System::UInt32 LAHJKCPEDNI; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_DJCGJDNLBGO() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(POIEJFKGJLG_TypeDefinitionIndex, 0x5E60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::IBCDHMDKNOP*, ::RPG::GameCore::MunicipalChatActionTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4CA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IBCDHMDKNOP* a1, ::RPG::GameCore::MunicipalChatActionTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIEJFKGJLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBCDHMDKNOP*, ::RPG::GameCore::MunicipalChatActionTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIEJFKGJLG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4CB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIEJFKGJLG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIEJFKGJLG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FMHKLHAKMKO = ::RPG::GameCore::MunicipalChatActionTalk* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHKLHAKMKO { static constexpr ::std::uintptr_t rva = 0xD4CA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHKLHAKMKO"; using Fn = Fn_FMHKLHAKMKO; };
    ::RPG::GameCore::MunicipalChatActionTalk* FMHKLHAKMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIEJFKGJLG_FMHKLHAKMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MunicipalChatActionTalk* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIEJFKGJLG_FMHKLHAKMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0xD4CA7C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIEJFKGJLG_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIEJFKGJLG_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNACALDOOIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xD4CA980u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIEJFKGJLG_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIEJFKGJLG_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xD4CAA60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIEJFKGJLG_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIEJFKGJLG_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_LNNLMNBOPCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNNLMNBOPCB { static constexpr ::std::uintptr_t rva = 0xD4CB090u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LNNLMNBOPCB"; using Fn = Fn_LNNLMNBOPCB; };
    ::System::Void LNNLMNBOPCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIEJFKGJLG_LNNLMNBOPCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIEJFKGJLG_LNNLMNBOPCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNNLMNBOPCB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xD4CB0D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIEJFKGJLG_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIEJFKGJLG_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OOENBABOOMK = ::System::Void (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOENBABOOMK { static constexpr ::std::uintptr_t rva = 0xD4CAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOENBABOOMK"; using Fn = Fn_OOENBABOOMK; };
    ::System::Void OOENBABOOMK(::System::Single a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIEJFKGJLG_OOENBABOOMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIEJFKGJLG_OOENBABOOMK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FGDOBFJOONG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGDOBFJOONG { static constexpr ::std::uintptr_t rva = 0xD4CA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGDOBFJOONG"; using Fn = Fn_FGDOBFJOONG; };
    ::System::Void FGDOBFJOONG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIEJFKGJLG_FGDOBFJOONG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIEJFKGJLG_FGDOBFJOONG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHKHLEMLPOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHKHLEMLPOD { static constexpr ::std::uintptr_t rva = 0xD4CA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHKHLEMLPOD"; using Fn = Fn_MHKHLEMLPOD; };
    ::System::Void MHKHLEMLPOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIEJFKGJLG_MHKHLEMLPOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIEJFKGJLG_MHKHLEMLPOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFOLABPJNGB = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_PFOLABPJNGB { static constexpr ::std::uintptr_t rva = 0xD4CB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFOLABPJNGB"; using Fn = Fn_PFOLABPJNGB; };
    ::System::Void PFOLABPJNGB(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIEJFKGJLG_PFOLABPJNGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIEJFKGJLG_PFOLABPJNGB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POIEJFKGJLG) == 0x58, "POIEJFKGJLG size mismatch");
static_assert(offsetof(POIEJFKGJLG, IIEMGFODKBF) == 0x30, "POIEJFKGJLG.IIEMGFODKBF offset mismatch");
static_assert(offsetof(POIEJFKGJLG, KOINHLFPCOL) == 0x38, "POIEJFKGJLG.KOINHLFPCOL offset mismatch");
static_assert(offsetof(POIEJFKGJLG, HBCGHGENFCG) == 0x40, "POIEJFKGJLG.HBCGHGENFCG offset mismatch");
static_assert(offsetof(POIEJFKGJLG, BEOHLINKPIO) == 0x44, "POIEJFKGJLG.BEOHLINKPIO offset mismatch");
static_assert(offsetof(POIEJFKGJLG, IMFPEBIOHNM) == 0x48, "POIEJFKGJLG.IMFPEBIOHNM offset mismatch");
static_assert(offsetof(POIEJFKGJLG, OJMBBJCEDGF) == 0x49, "POIEJFKGJLG.OJMBBJCEDGF offset mismatch");
static_assert(offsetof(POIEJFKGJLG, JEAKFIIFNNH) == 0x4C, "POIEJFKGJLG.JEAKFIIFNNH offset mismatch");
static_assert(offsetof(POIEJFKGJLG, ONHKFJIAPDL) == 0x50, "POIEJFKGJLG.ONHKFJIAPDL offset mismatch");
static_assert(offsetof(POIEJFKGJLG, LAHJKCPEDNI) == 0x54, "POIEJFKGJLG.LAHJKCPEDNI offset mismatch");
UNITYSDK_DIAG_POP
