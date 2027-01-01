#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APCCFELCPKH_CKKPPDFKIAN_CTOR_OFFSET UNITYSDK_OFFSET(0x173C20A0)
#define APCCFELCPKH_CKKPPDFKIAN_CCTOR_OFFSET UNITYSDK_OFFSET(0x173C3E40)
#define APCCFELCPKH_CKKPPDFKIAN_IBDILDIDDCI_OFFSET UNITYSDK_OFFSET(0x173C2050)
#define APCCFELCPKH_CKKPPDFKIAN_GET_OVERLAYEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x173C2060)
#define APCCFELCPKH_CKKPPDFKIAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173C2110)
#define APCCFELCPKH_CKKPPDFKIAN_EDMMDOLNANO_OFFSET UNITYSDK_OFFSET(0x173C23C0)
#define APCCFELCPKH_CKKPPDFKIAN_EPHFABNKFGJ_OFFSET UNITYSDK_OFFSET(0x173BEDA0)
#define APCCFELCPKH_CKKPPDFKIAN_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x173BEEA0)
#define APCCFELCPKH_CKKPPDFKIAN_LNGDBLEKGHG_OFFSET UNITYSDK_OFFSET(0x173C33C0)
#define APCCFELCPKH_CKKPPDFKIAN_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x173C35A0)
#define APCCFELCPKH_CKKPPDFKIAN_IJEPAJIMDPA_OFFSET UNITYSDK_OFFSET(0x173C2410)
#define APCCFELCPKH_CKKPPDFKIAN_PICCDHDLDOG_OFFSET UNITYSDK_OFFSET(0x173C3B10)
#define APCCFELCPKH_CKKPPDFKIAN_OKMNIIMIEAI_OFFSET UNITYSDK_OFFSET(0x173C37E0)
#define APCCFELCPKH_CKKPPDFKIAN_OKMNIIMIEAI_OFFSET_2 UNITYSDK_OFFSET(0x173C3680)

namespace offsets {
struct APCCFELCPKH__CKKPPDFKIAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62679u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOECGMPCECP = 0x10u;
    static constexpr ::std::size_t kField_APPIAANONPF = 0x18u;
    static constexpr ::std::uint32_t kStatic_MDONPCCPPII = 0xEA60u;
    static constexpr ::std::uint32_t kStatic_INCFEIDEIBO = 0xEA64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173C20A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x173C3E40u;
    static constexpr ::std::uintptr_t kRva_IBDILDIDDCI = 0x173C2050u;
    static constexpr int kSlot_IBDILDIDDCI = 5;
    static constexpr ::std::uintptr_t kRva_get_OverlayEffectPath = 0x173C2060u;
    static constexpr int kSlot_get_OverlayEffectPath = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173C2110u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_EDMMDOLNANO = 0x173C23C0u;
    static constexpr int kSlot_EDMMDOLNANO = 8;
    static constexpr ::std::uintptr_t kRva_EPHFABNKFGJ = 0x173BEDA0u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0x173BEEA0u;
    static constexpr ::std::uintptr_t kRva_LNGDBLEKGHG = 0x173C33C0u;
    static constexpr int kSlot_LNGDBLEKGHG = 9;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0x173C35A0u;
    static constexpr ::std::uintptr_t kRva_IJEPAJIMDPA = 0x173C2410u;
    static constexpr ::std::uintptr_t kRva_PICCDHDLDOG = 0x173C3B10u;
    static constexpr ::std::uintptr_t kRva_OKMNIIMIEAI = 0x173C37E0u;
    static constexpr ::std::uintptr_t kRva_OKMNIIMIEAI_2 = 0x173C3680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APCCFELCPKH__CKKPPDFKIAN_TypeDefinitionIndex = 62679u;
#pragma pack(push, 1)
class APCCFELCPKH__CKKPPDFKIAN : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Renderer*>* MOECGMPCECP; // 0x10
    ::Il2CppArray<::Il2CppArray<::EAPGFKLGCDH>*>* APPIAANONPF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_MDONPCCPPII() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(APCCFELCPKH__CKKPPDFKIAN_TypeDefinitionIndex, 0xEA60u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_INCFEIDEIBO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(APCCFELCPKH__CKKPPDFKIAN_TypeDefinitionIndex, 0xEA64u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173C20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_CKKPPDFKIAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_CKKPPDFKIAN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x173C3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_CKKPPDFKIAN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_CKKPPDFKIAN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IBDILDIDDCI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IBDILDIDDCI { static constexpr ::std::uintptr_t rva = 0x173C2050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IBDILDIDDCI"; using Fn = Fn_IBDILDIDDCI; };
    ::System::Boolean IBDILDIDDCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_CKKPPDFKIAN_IBDILDIDDCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_CKKPPDFKIAN_IBDILDIDDCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IBDILDIDDCI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_OverlayEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverlayEffectPath { static constexpr ::std::uintptr_t rva = 0x173C2060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OverlayEffectPath"; using Fn = Fn_get_OverlayEffectPath; };
    ::System::String* get_OverlayEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_CKKPPDFKIAN_GET_OVERLAYEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_CKKPPDFKIAN_GET_OVERLAYEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_OverlayEffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173C2110u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_CKKPPDFKIAN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_CKKPPDFKIAN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EDMMDOLNANO = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EDMMDOLNANO { static constexpr ::std::uintptr_t rva = 0x173C23C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EDMMDOLNANO"; using Fn = Fn_EDMMDOLNANO; };
    ::UnityEngine::GameObject* EDMMDOLNANO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_CKKPPDFKIAN_EDMMDOLNANO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_CKKPPDFKIAN_EDMMDOLNANO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_EDMMDOLNANO(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EPHFABNKFGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPHFABNKFGJ { static constexpr ::std::uintptr_t rva = 0x173BEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHFABNKFGJ"; using Fn = Fn_EPHFABNKFGJ; };
    ::System::Void EPHFABNKFGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_CKKPPDFKIAN_EPHFABNKFGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_CKKPPDFKIAN_EPHFABNKFGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0x173BEEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_CKKPPDFKIAN_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_CKKPPDFKIAN_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGDBLEKGHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNGDBLEKGHG { static constexpr ::std::uintptr_t rva = 0x173C33C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LNGDBLEKGHG"; using Fn = Fn_LNGDBLEKGHG; };
    ::System::Void LNGDBLEKGHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_CKKPPDFKIAN_LNGDBLEKGHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_CKKPPDFKIAN_LNGDBLEKGHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNGDBLEKGHG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0x173C35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_CKKPPDFKIAN_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_CKKPPDFKIAN_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJEPAJIMDPA = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IJEPAJIMDPA { static constexpr ::std::uintptr_t rva = 0x173C2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEPAJIMDPA"; using Fn = Fn_IJEPAJIMDPA; };
    ::System::Void IJEPAJIMDPA(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_CKKPPDFKIAN_IJEPAJIMDPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_CKKPPDFKIAN_IJEPAJIMDPA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PICCDHDLDOG = ::System::Void (*)(void*, ::Code::MonoBehavior::Level::MonoTrainPartyBuildEffectSetting*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_PICCDHDLDOG { static constexpr ::std::uintptr_t rva = 0x173C3B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICCDHDLDOG"; using Fn = Fn_PICCDHDLDOG; };
    ::System::Void PICCDHDLDOG(::Code::MonoBehavior::Level::MonoTrainPartyBuildEffectSetting* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_CKKPPDFKIAN_PICCDHDLDOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Code::MonoBehavior::Level::MonoTrainPartyBuildEffectSetting*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_CKKPPDFKIAN_PICCDHDLDOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OKMNIIMIEAI = ::System::Boolean (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OKMNIIMIEAI { static constexpr ::std::uintptr_t rva = 0x173C37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKMNIIMIEAI"; using Fn = Fn_OKMNIIMIEAI; };
    ::System::Boolean OKMNIIMIEAI(::UnityEngine::Renderer* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_CKKPPDFKIAN_OKMNIIMIEAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_CKKPPDFKIAN_OKMNIIMIEAI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OKMNIIMIEAI_2 = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OKMNIIMIEAI_2 { static constexpr ::std::uintptr_t rva = 0x173C3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKMNIIMIEAI"; using Fn = Fn_OKMNIIMIEAI_2; };
    ::System::Boolean OKMNIIMIEAI_2(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_CKKPPDFKIAN_OKMNIIMIEAI_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_CKKPPDFKIAN_OKMNIIMIEAI_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APCCFELCPKH__CKKPPDFKIAN) == 0x20, "APCCFELCPKH__CKKPPDFKIAN size mismatch");
static_assert(offsetof(APCCFELCPKH__CKKPPDFKIAN, MOECGMPCECP) == 0x10, "APCCFELCPKH__CKKPPDFKIAN.MOECGMPCECP offset mismatch");
static_assert(offsetof(APCCFELCPKH__CKKPPDFKIAN, APPIAANONPF) == 0x18, "APCCFELCPKH__CKKPPDFKIAN.APPIAANONPF offset mismatch");
UNITYSDK_DIAG_POP
