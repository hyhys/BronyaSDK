#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJJODAICACC_CTOR_OFFSET UNITYSDK_OFFSET(0xD3DD500)
#define PJJODAICACC_GMMPDHKEENL_OFFSET UNITYSDK_OFFSET(0xD3DB9D0)
#define PJJODAICACC_HKGGOFJDBCH_OFFSET UNITYSDK_OFFSET(0xD3DBBF0)
#define PJJODAICACC_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0xD3DBA30)
#define PJJODAICACC_LDFBJPAMFHJ_OFFSET UNITYSDK_OFFSET(0xD3DBC50)
#define PJJODAICACC_LEGLGAFLGPH_OFFSET UNITYSDK_OFFSET(0xD3DBD10)
#define PJJODAICACC_AAPPFDFLBLO_OFFSET UNITYSDK_OFFSET(0xD3DBE60)
#define PJJODAICACC_GFIPNLPHHBN_OFFSET UNITYSDK_OFFSET(0xD3DC220)
#define PJJODAICACC_MGFJDGOAOOL_OFFSET UNITYSDK_OFFSET(0xD3DC980)
#define PJJODAICACC_ACNPHDNKJKP_OFFSET UNITYSDK_OFFSET(0xD3DCD60)
#define PJJODAICACC_IOGMKDKJKDN_OFFSET UNITYSDK_OFFSET(0xD3DC9E0)
#define PJJODAICACC_NNFNNOMHAHB_OFFSET UNITYSDK_OFFSET(0xD3DCE90)
#define PJJODAICACC_HFBGFLIBPCO_OFFSET UNITYSDK_OFFSET(0xD3DC530)
#define PJJODAICACC_FMIODGPINKG_OFFSET UNITYSDK_OFFSET(0xD3DD4A0)

namespace offsets {
struct PJJODAICACC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81675u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3DD500u;
    static constexpr ::std::uintptr_t kRva_GMMPDHKEENL = 0xD3DB9D0u;
    static constexpr ::std::uintptr_t kRva_HKGGOFJDBCH = 0xD3DBBF0u;
    static constexpr ::std::uintptr_t kRva_FDAFLPCLCEJ = 0xD3DBA30u;
    static constexpr ::std::uintptr_t kRva_LDFBJPAMFHJ = 0xD3DBC50u;
    static constexpr ::std::uintptr_t kRva_LEGLGAFLGPH = 0xD3DBD10u;
    static constexpr ::std::uintptr_t kRva_AAPPFDFLBLO = 0xD3DBE60u;
    static constexpr ::std::uintptr_t kRva_GFIPNLPHHBN = 0xD3DC220u;
    static constexpr ::std::uintptr_t kRva_MGFJDGOAOOL = 0xD3DC980u;
    static constexpr ::std::uintptr_t kRva_ACNPHDNKJKP = 0xD3DCD60u;
    static constexpr ::std::uintptr_t kRva_IOGMKDKJKDN = 0xD3DC9E0u;
    static constexpr ::std::uintptr_t kRva_NNFNNOMHAHB = 0xD3DCE90u;
    static constexpr ::std::uintptr_t kRva_HFBGFLIBPCO = 0xD3DC530u;
    static constexpr ::std::uintptr_t kRva_FMIODGPINKG = 0xD3DD4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJJODAICACC_TypeDefinitionIndex = 81675u;
#pragma pack(push, 1)
class PJJODAICACC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3DD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJODAICACC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJODAICACC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMMPDHKEENL = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*);
    struct Hook_GMMPDHKEENL { static constexpr ::std::uintptr_t rva = 0xD3DB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMMPDHKEENL"; using Fn = Fn_GMMPDHKEENL; };
    ::System::Void GMMPDHKEENL(::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJODAICACC_GMMPDHKEENL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJODAICACC_GMMPDHKEENL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKGGOFJDBCH = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*);
    struct Hook_HKGGOFJDBCH { static constexpr ::std::uintptr_t rva = 0xD3DBBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGGOFJDBCH"; using Fn = Fn_HKGGOFJDBCH; };
    ::System::Void HKGGOFJDBCH(::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJODAICACC_HKGGOFJDBCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJODAICACC_HKGGOFJDBCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDAFLPCLCEJ = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FDAFLPCLCEJ { static constexpr ::std::uintptr_t rva = 0xD3DBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDAFLPCLCEJ"; using Fn = Fn_FDAFLPCLCEJ; };
    ::System::Void FDAFLPCLCEJ(::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJODAICACC_FDAFLPCLCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJODAICACC_FDAFLPCLCEJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDFBJPAMFHJ = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*);
    struct Hook_LDFBJPAMFHJ { static constexpr ::std::uintptr_t rva = 0xD3DBC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDFBJPAMFHJ"; using Fn = Fn_LDFBJPAMFHJ; };
    ::System::Void LDFBJPAMFHJ(::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJODAICACC_LDFBJPAMFHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJODAICACC_LDFBJPAMFHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEGLGAFLGPH = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*);
    struct Hook_LEGLGAFLGPH { static constexpr ::std::uintptr_t rva = 0xD3DBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEGLGAFLGPH"; using Fn = Fn_LEGLGAFLGPH; };
    ::System::Void LEGLGAFLGPH(::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJODAICACC_LEGLGAFLGPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJODAICACC_LEGLGAFLGPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAPPFDFLBLO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*);
    struct Hook_AAPPFDFLBLO { static constexpr ::std::uintptr_t rva = 0xD3DBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAPPFDFLBLO"; using Fn = Fn_AAPPFDFLBLO; };
    ::System::Void AAPPFDFLBLO(::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJODAICACC_AAPPFDFLBLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJODAICACC_AAPPFDFLBLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFIPNLPHHBN = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFIPNLPHHBN { static constexpr ::std::uintptr_t rva = 0xD3DC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFIPNLPHHBN"; using Fn = Fn_GFIPNLPHHBN; };
    ::System::Void GFIPNLPHHBN(::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJODAICACC_GFIPNLPHHBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJODAICACC_GFIPNLPHHBN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFJDGOAOOL = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertIceMachineView*, const ::MethodInfo*);
    struct Hook_MGFJDGOAOOL { static constexpr ::std::uintptr_t rva = 0xD3DC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGFJDGOAOOL"; using Fn = Fn_MGFJDGOAOOL; };
    ::System::Void MGFJDGOAOOL(::RPG::Client::LittleGame::ComicDessert::ComicDessertIceMachineView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJODAICACC_MGFJDGOAOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertIceMachineView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJODAICACC_MGFJDGOAOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACNPHDNKJKP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertBasketView*, const ::MethodInfo*);
    struct Hook_ACNPHDNKJKP { static constexpr ::std::uintptr_t rva = 0xD3DCD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACNPHDNKJKP"; using Fn = Fn_ACNPHDNKJKP; };
    ::System::Void ACNPHDNKJKP(::RPG::Client::LittleGame::ComicDessert::ComicDessertBasketView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJODAICACC_ACNPHDNKJKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertBasketView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJODAICACC_ACNPHDNKJKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOGMKDKJKDN = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSlotBasketView*, const ::MethodInfo*);
    struct Hook_IOGMKDKJKDN { static constexpr ::std::uintptr_t rva = 0xD3DC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOGMKDKJKDN"; using Fn = Fn_IOGMKDKJKDN; };
    ::System::Void IOGMKDKJKDN(::RPG::Client::LittleGame::ComicDessert::ComicDessertSlotBasketView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJODAICACC_IOGMKDKJKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSlotBasketView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJODAICACC_IOGMKDKJKDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNFNNOMHAHB = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView*, const ::MethodInfo*);
    struct Hook_NNFNNOMHAHB { static constexpr ::std::uintptr_t rva = 0xD3DCE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNFNNOMHAHB"; using Fn = Fn_NNFNNOMHAHB; };
    ::System::Void NNFNNOMHAHB(::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJODAICACC_NNFNNOMHAHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJODAICACC_NNFNNOMHAHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFBGFLIBPCO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView*, const ::MethodInfo*);
    struct Hook_HFBGFLIBPCO { static constexpr ::std::uintptr_t rva = 0xD3DC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFBGFLIBPCO"; using Fn = Fn_HFBGFLIBPCO; };
    ::System::Void HFBGFLIBPCO(::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJODAICACC_HFBGFLIBPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJODAICACC_HFBGFLIBPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMIODGPINKG = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_FMIODGPINKG { static constexpr ::std::uintptr_t rva = 0xD3DD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMIODGPINKG"; using Fn = Fn_FMIODGPINKG; };
    ::System::Boolean FMIODGPINKG(::RPG::Client::LittleGame::ComicDessert::AnchorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJODAICACC_FMIODGPINKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJODAICACC_FMIODGPINKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJJODAICACC) == 0x10, "PJJODAICACC size mismatch");
UNITYSDK_DIAG_POP
