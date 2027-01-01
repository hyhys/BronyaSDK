#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNIOFIKKCOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E635060)
#define HNIOFIKKCOI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E635100)
#define HNIOFIKKCOI_DDINCEKADGP_OFFSET UNITYSDK_OFFSET(0x1E635150)
#define HNIOFIKKCOI_ABDBICIAHJK_OFFSET UNITYSDK_OFFSET(0x1E635800)
#define HNIOFIKKCOI_DEOGLBDPAME_OFFSET UNITYSDK_OFFSET(0x1E635750)
#define HNIOFIKKCOI_AFAEECCCOLM_OFFSET UNITYSDK_OFFSET(0x1E635AB0)
#define HNIOFIKKCOI_AMCOHOCDKDB_OFFSET UNITYSDK_OFFSET(0x1E635EA0)
#define HNIOFIKKCOI_ICLNMLMEHDO_OFFSET UNITYSDK_OFFSET(0x1E636320)
#define HNIOFIKKCOI_LMINEIDKPJK_OFFSET UNITYSDK_OFFSET(0x1E635970)
#define HNIOFIKKCOI_DGIGJNBKOCJ_OFFSET UNITYSDK_OFFSET(0x1E638440)
#define HNIOFIKKCOI_JFELDCADJGA_OFFSET UNITYSDK_OFFSET(0x1E638810)
#define HNIOFIKKCOI_FIIFIIFEJAH_OFFSET UNITYSDK_OFFSET(0x1E6365C0)
#define HNIOFIKKCOI_DAICFPGPLNG_OFFSET UNITYSDK_OFFSET(0x1E636990)
#define HNIOFIKKCOI_DMGIIOPBMEP_OFFSET UNITYSDK_OFFSET(0x1E637060)
#define HNIOFIKKCOI_MOFDOEKNKDC_OFFSET UNITYSDK_OFFSET(0x1E636B30)
#define HNIOFIKKCOI_HMGCEBHCCLG_OFFSET UNITYSDK_OFFSET(0x1E6378C0)
#define HNIOFIKKCOI_JHBGCMBACJL_OFFSET UNITYSDK_OFFSET(0x1E637CA0)
#define HNIOFIKKCOI_IAEKDNGGBEN_OFFSET UNITYSDK_OFFSET(0x1E638A90)

namespace offsets {
struct HNIOFIKKCOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38926u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_PNMCGBIKDMA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E635060u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E635100u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DDINCEKADGP = 0x1E635150u;
    static constexpr ::std::uintptr_t kRva_ABDBICIAHJK = 0x1E635800u;
    static constexpr ::std::uintptr_t kRva_DEOGLBDPAME = 0x1E635750u;
    static constexpr ::std::uintptr_t kRva_AFAEECCCOLM = 0x1E635AB0u;
    static constexpr ::std::uintptr_t kRva_AMCOHOCDKDB = 0x1E635EA0u;
    static constexpr ::std::uintptr_t kRva_ICLNMLMEHDO = 0x1E636320u;
    static constexpr ::std::uintptr_t kRva_LMINEIDKPJK = 0x1E635970u;
    static constexpr ::std::uintptr_t kRva_DGIGJNBKOCJ = 0x1E638440u;
    static constexpr ::std::uintptr_t kRva_JFELDCADJGA = 0x1E638810u;
    static constexpr ::std::uintptr_t kRva_FIIFIIFEJAH = 0x1E6365C0u;
    static constexpr ::std::uintptr_t kRva_DAICFPGPLNG = 0x1E636990u;
    static constexpr ::std::uintptr_t kRva_DMGIIOPBMEP = 0x1E637060u;
    static constexpr ::std::uintptr_t kRva_MOFDOEKNKDC = 0x1E636B30u;
    static constexpr ::std::uintptr_t kRva_HMGCEBHCCLG = 0x1E6378C0u;
    static constexpr ::std::uintptr_t kRva_JHBGCMBACJL = 0x1E637CA0u;
    static constexpr ::std::uintptr_t kRva_IAEKDNGGBEN = 0x1E638A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNIOFIKKCOI_TypeDefinitionIndex = 38926u;
#pragma pack(push, 1)
class HNIOFIKKCOI : public ::Il2CppObject {
public:
    using u_u_c = ::HNIOFIKKCOI__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::HNIOFIKKCOI__u_u_c_u_DisplayClass5_0;
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::NOLCFJNOKPC*>* PNMCGBIKDMA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E635060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E635100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DDINCEKADGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDINCEKADGP { static constexpr ::std::uintptr_t rva = 0x1E635150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDINCEKADGP"; using Fn = Fn_DDINCEKADGP; };
    ::System::Void DDINCEKADGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_DDINCEKADGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_DDINCEKADGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABDBICIAHJK = ::System::String* (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>**, const ::MethodInfo*);
    struct Hook_ABDBICIAHJK { static constexpr ::std::uintptr_t rva = 0x1E635800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABDBICIAHJK"; using Fn = Fn_ABDBICIAHJK; };
    ::System::String* ABDBICIAHJK(::Il2CppDictionary<::System::UInt32, ::System::UInt32>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_ABDBICIAHJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_ABDBICIAHJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEOGLBDPAME = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::RPG::GameCore::CakeRaceTitleRow**, const ::MethodInfo*);
    struct Hook_DEOGLBDPAME { static constexpr ::std::uintptr_t rva = 0x1E635750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEOGLBDPAME"; using Fn = Fn_DEOGLBDPAME; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DEOGLBDPAME(::RPG::GameCore::CakeRaceTitleRow** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_DEOGLBDPAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::RPG::GameCore::CakeRaceTitleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_DEOGLBDPAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFAEECCCOLM = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::RPG::GameCore::CakeRaceTitleExtremType, const ::MethodInfo*);
    struct Hook_AFAEECCCOLM { static constexpr ::std::uintptr_t rva = 0x1E635AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFAEECCCOLM"; using Fn = Fn_AFAEECCCOLM; };
    ::System::Void AFAEECCCOLM(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, ::RPG::GameCore::CakeRaceTitleExtremType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_AFAEECCCOLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::RPG::GameCore::CakeRaceTitleExtremType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_AFAEECCCOLM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AMCOHOCDKDB = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::RPG::GameCore::CakeRaceTitleConditionType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AMCOHOCDKDB { static constexpr ::std::uintptr_t rva = 0x1E635EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMCOHOCDKDB"; using Fn = Fn_AMCOHOCDKDB; };
    ::System::Void AMCOHOCDKDB(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, ::RPG::GameCore::CakeRaceTitleConditionType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_AMCOHOCDKDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::RPG::GameCore::CakeRaceTitleConditionType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_AMCOHOCDKDB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLNMLMEHDO = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::CakeRaceTitleConditionType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ICLNMLMEHDO { static constexpr ::std::uintptr_t rva = 0x1E636320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLNMLMEHDO"; using Fn = Fn_ICLNMLMEHDO; };
    ::System::Boolean ICLNMLMEHDO(::System::UInt32 a1, ::RPG::GameCore::CakeRaceTitleConditionType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_ICLNMLMEHDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::CakeRaceTitleConditionType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_ICLNMLMEHDO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LMINEIDKPJK = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::RPG::GameCore::CakeRaceTitleParamType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LMINEIDKPJK { static constexpr ::std::uintptr_t rva = 0x1E635970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMINEIDKPJK"; using Fn = Fn_LMINEIDKPJK; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* LMINEIDKPJK(::RPG::GameCore::CakeRaceTitleParamType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_LMINEIDKPJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::RPG::GameCore::CakeRaceTitleParamType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_LMINEIDKPJK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DGIGJNBKOCJ = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_DGIGJNBKOCJ { static constexpr ::std::uintptr_t rva = 0x1E638440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGIGJNBKOCJ"; using Fn = Fn_DGIGJNBKOCJ; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DGIGJNBKOCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_DGIGJNBKOCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_DGIGJNBKOCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFELDCADJGA = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JFELDCADJGA { static constexpr ::std::uintptr_t rva = 0x1E638810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFELDCADJGA"; using Fn = Fn_JFELDCADJGA; };
    ::System::Void JFELDCADJGA(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_JFELDCADJGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_JFELDCADJGA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FIIFIIFEJAH = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FIIFIIFEJAH { static constexpr ::std::uintptr_t rva = 0x1E6365C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIIFIIFEJAH"; using Fn = Fn_FIIFIIFEJAH; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* FIIFIIFEJAH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_FIIFIIFEJAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_FIIFIIFEJAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAICFPGPLNG = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::GOOPPKCFNLM__CatStatType, const ::MethodInfo*);
    struct Hook_DAICFPGPLNG { static constexpr ::std::uintptr_t rva = 0x1E636990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAICFPGPLNG"; using Fn = Fn_DAICFPGPLNG; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DAICFPGPLNG(::GOOPPKCFNLM__CatStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_DAICFPGPLNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::GOOPPKCFNLM__CatStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_DAICFPGPLNG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMGIIOPBMEP = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DMGIIOPBMEP { static constexpr ::std::uintptr_t rva = 0x1E637060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMGIIOPBMEP"; using Fn = Fn_DMGIIOPBMEP; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DMGIIOPBMEP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_DMGIIOPBMEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_DMGIIOPBMEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOFDOEKNKDC = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_MOFDOEKNKDC { static constexpr ::std::uintptr_t rva = 0x1E636B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFDOEKNKDC"; using Fn = Fn_MOFDOEKNKDC; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* MOFDOEKNKDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_MOFDOEKNKDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_MOFDOEKNKDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMGCEBHCCLG = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMGCEBHCCLG { static constexpr ::std::uintptr_t rva = 0x1E6378C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGCEBHCCLG"; using Fn = Fn_HMGCEBHCCLG; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* HMGCEBHCCLG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_HMGCEBHCCLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_HMGCEBHCCLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHBGCMBACJL = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JHBGCMBACJL { static constexpr ::std::uintptr_t rva = 0x1E637CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHBGCMBACJL"; using Fn = Fn_JHBGCMBACJL; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* JHBGCMBACJL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_JHBGCMBACJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_JHBGCMBACJL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAEKDNGGBEN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IAEKDNGGBEN { static constexpr ::std::uintptr_t rva = 0x1E638A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAEKDNGGBEN"; using Fn = Fn_IAEKDNGGBEN; };
    ::System::Void IAEKDNGGBEN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_IAEKDNGGBEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_IAEKDNGGBEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNIOFIKKCOI) == 0x20, "HNIOFIKKCOI size mismatch");
static_assert(offsetof(HNIOFIKKCOI, PDENFEFCAGN) == 0x10, "HNIOFIKKCOI.PDENFEFCAGN offset mismatch");
static_assert(offsetof(HNIOFIKKCOI, PNMCGBIKDMA) == 0x18, "HNIOFIKKCOI.PNMCGBIKDMA offset mismatch");
UNITYSDK_DIAG_POP
