#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPDGBMGOPHM_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBA000)
#define EPDGBMGOPHM_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0x16FB9590)
#define EPDGBMGOPHM_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0x16FB95E0)
#define EPDGBMGOPHM_OMIIBKAFCPJ_OFFSET UNITYSDK_OFFSET(0x16FB9680)
#define EPDGBMGOPHM_DAEPMLPPBND_OFFSET UNITYSDK_OFFSET(0x16FB98B0)
#define EPDGBMGOPHM_IAEAJCHBEHE_OFFSET UNITYSDK_OFFSET(0x16FB9A20)
#define EPDGBMGOPHM_FMMLDJKGGIL_OFFSET UNITYSDK_OFFSET(0x16FB9C60)
#define EPDGBMGOPHM_AALCCPJCBME_OFFSET UNITYSDK_OFFSET(0x16FB9E90)

namespace offsets {
struct EPDGBMGOPHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60191u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIFMMBFPHIH = 0x10u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBA000u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0x16FB9590u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0x16FB95E0u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_OMIIBKAFCPJ = 0x16FB9680u;
    static constexpr ::std::uintptr_t kRva_DAEPMLPPBND = 0x16FB98B0u;
    static constexpr ::std::uintptr_t kRva_IAEAJCHBEHE = 0x16FB9A20u;
    static constexpr ::std::uintptr_t kRva_FMMLDJKGGIL = 0x16FB9C60u;
    static constexpr ::std::uintptr_t kRva_AALCCPJCBME = 0x16FB9E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPDGBMGOPHM_TypeDefinitionIndex = 60191u;
#pragma pack(push, 1)
class EPDGBMGOPHM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::JPBMIDPNFMP*>* BIFMMBFPHIH; // 0x10
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDGBMGOPHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDGBMGOPHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0x16FB9590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDGBMGOPHM_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDGBMGOPHM_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0x16FB95E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDGBMGOPHM_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDGBMGOPHM_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OMIIBKAFCPJ = ::System::Void (*)(void*, ::System::String*, ::JDOPEFMMILF*, const ::MethodInfo*);
    struct Hook_OMIIBKAFCPJ { static constexpr ::std::uintptr_t rva = 0x16FB9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMIIBKAFCPJ"; using Fn = Fn_OMIIBKAFCPJ; };
    ::System::Void OMIIBKAFCPJ(::System::String* a1, ::JDOPEFMMILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDGBMGOPHM_OMIIBKAFCPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::JDOPEFMMILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDGBMGOPHM_OMIIBKAFCPJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DAEPMLPPBND = ::System::Void (*)(void*, ::System::String*, ::JDOPEFMMILF*, const ::MethodInfo*);
    struct Hook_DAEPMLPPBND { static constexpr ::std::uintptr_t rva = 0x16FB98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAEPMLPPBND"; using Fn = Fn_DAEPMLPPBND; };
    ::System::Void DAEPMLPPBND(::System::String* a1, ::JDOPEFMMILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDGBMGOPHM_DAEPMLPPBND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::JDOPEFMMILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDGBMGOPHM_DAEPMLPPBND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IAEAJCHBEHE = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IAEAJCHBEHE { static constexpr ::std::uintptr_t rva = 0x16FB9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAEAJCHBEHE"; using Fn = Fn_IAEAJCHBEHE; };
    ::System::Void IAEAJCHBEHE(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDGBMGOPHM_IAEAJCHBEHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDGBMGOPHM_IAEAJCHBEHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMMLDJKGGIL = ::JPBMIDPNFMP* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FMMLDJKGGIL { static constexpr ::std::uintptr_t rva = 0x16FB9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMMLDJKGGIL"; using Fn = Fn_FMMLDJKGGIL; };
    ::JPBMIDPNFMP* FMMLDJKGGIL(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDGBMGOPHM_FMMLDJKGGIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPBMIDPNFMP* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDGBMGOPHM_FMMLDJKGGIL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AALCCPJCBME = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AALCCPJCBME { static constexpr ::std::uintptr_t rva = 0x16FB9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCCPJCBME"; using Fn = Fn_AALCCPJCBME; };
    ::System::Boolean AALCCPJCBME(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDGBMGOPHM_AALCCPJCBME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDGBMGOPHM_AALCCPJCBME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPDGBMGOPHM) == 0x20, "EPDGBMGOPHM size mismatch");
static_assert(offsetof(EPDGBMGOPHM, BIFMMBFPHIH) == 0x10, "EPDGBMGOPHM.BIFMMBFPHIH offset mismatch");
static_assert(offsetof(EPDGBMGOPHM, IMMBMILPPFB) == 0x18, "EPDGBMGOPHM.IMMBMILPPFB offset mismatch");
UNITYSDK_DIAG_POP
