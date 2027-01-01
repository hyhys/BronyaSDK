#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectParamsRef.h"

#define FENKJJHACMA_CTOR_OFFSET UNITYSDK_OFFSET(0x1716F480)
#define FENKJJHACMA_ODEDLGMDAKG_OFFSET UNITYSDK_OFFSET(0x1716EB60)
#define FENKJJHACMA_HFHCBPECGBH_OFFSET UNITYSDK_OFFSET(0x1716EBD0)
#define FENKJJHACMA_BGEBEKMJIPD_OFFSET UNITYSDK_OFFSET(0x1716EC60)
#define FENKJJHACMA_GMLGNCFNHCA_OFFSET UNITYSDK_OFFSET(0x1716ED20)
#define FENKJJHACMA_AAIBMNHOOFP_OFFSET UNITYSDK_OFFSET(0x1716EE40)
#define FENKJJHACMA_AJFMBBLLIHM_OFFSET UNITYSDK_OFFSET(0x1716EF80)
#define FENKJJHACMA_CNGFJBMBIID_OFFSET UNITYSDK_OFFSET(0x1716F080)
#define FENKJJHACMA_NGICNEMJFAG_OFFSET UNITYSDK_OFFSET(0x1716F1A0)

namespace offsets {
struct FENKJJHACMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84856u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1716F480u;
    static constexpr ::std::uintptr_t kRva_ODEDLGMDAKG = 0x1716EB60u;
    static constexpr int kSlot_ODEDLGMDAKG = 4;
    static constexpr ::std::uintptr_t kRva_HFHCBPECGBH = 0x1716EBD0u;
    static constexpr int kSlot_HFHCBPECGBH = 5;
    static constexpr ::std::uintptr_t kRva_BGEBEKMJIPD = 0x1716EC60u;
    static constexpr int kSlot_BGEBEKMJIPD = 6;
    static constexpr ::std::uintptr_t kRva_GMLGNCFNHCA = 0x1716ED20u;
    static constexpr int kSlot_GMLGNCFNHCA = 7;
    static constexpr ::std::uintptr_t kRva_AAIBMNHOOFP = 0x1716EE40u;
    static constexpr int kSlot_AAIBMNHOOFP = 8;
    static constexpr ::std::uintptr_t kRva_AJFMBBLLIHM = 0x1716EF80u;
    static constexpr int kSlot_AJFMBBLLIHM = 9;
    static constexpr ::std::uintptr_t kRva_CNGFJBMBIID = 0x1716F080u;
    static constexpr int kSlot_CNGFJBMBIID = 10;
    static constexpr ::std::uintptr_t kRva_NGICNEMJFAG = 0x1716F1A0u;
    static constexpr int kSlot_NGICNEMJFAG = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FENKJJHACMA_TypeDefinitionIndex = 84856u;
#pragma pack(push, 1)
class FENKJJHACMA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1716F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENKJJHACMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENKJJHACMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODEDLGMDAKG = ::RPG::Client::MonoEffectManager* (*)(void*, const ::MethodInfo*);
    struct Hook_ODEDLGMDAKG { static constexpr ::std::uintptr_t rva = 0x1716EB60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ODEDLGMDAKG"; using Fn = Fn_ODEDLGMDAKG; };
    ::RPG::Client::MonoEffectManager* ODEDLGMDAKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENKJJHACMA_ODEDLGMDAKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENKJJHACMA_ODEDLGMDAKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MonoEffectManager* CallVirtual_ODEDLGMDAKG() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MonoEffectManager*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HFHCBPECGBH = ::RPG::Client::TriggerEffectParamsRef (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HFHCBPECGBH { static constexpr ::std::uintptr_t rva = 0x1716EBD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HFHCBPECGBH"; using Fn = Fn_HFHCBPECGBH; };
    ::RPG::Client::TriggerEffectParamsRef HFHCBPECGBH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENKJJHACMA_HFHCBPECGBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParamsRef (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENKJJHACMA_HFHCBPECGBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::TriggerEffectParamsRef CallVirtual_HFHCBPECGBH(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::TriggerEffectParamsRef>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_BGEBEKMJIPD = ::RPG::Client::MonoEffect* (*)(void*, ::RPG::Client::TriggerEffectParamsRef, const ::MethodInfo*);
    struct Hook_BGEBEKMJIPD { static constexpr ::std::uintptr_t rva = 0x1716EC60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BGEBEKMJIPD"; using Fn = Fn_BGEBEKMJIPD; };
    ::RPG::Client::MonoEffect* BGEBEKMJIPD(::RPG::Client::TriggerEffectParamsRef a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENKJJHACMA_BGEBEKMJIPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::RPG::Client::TriggerEffectParamsRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENKJJHACMA_BGEBEKMJIPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::MonoEffect* CallVirtual_BGEBEKMJIPD(::RPG::Client::TriggerEffectParamsRef a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::MonoEffect*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GMLGNCFNHCA = ::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_GMLGNCFNHCA { static constexpr ::std::uintptr_t rva = 0x1716ED20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GMLGNCFNHCA"; using Fn = Fn_GMLGNCFNHCA; };
    ::RPG::Client::MonoEffect* GMLGNCFNHCA(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENKJJHACMA_GMLGNCFNHCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENKJJHACMA_GMLGNCFNHCA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::Client::MonoEffect* CallVirtual_GMLGNCFNHCA(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::RPG::Client::MonoEffect*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_AAIBMNHOOFP = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AAIBMNHOOFP { static constexpr ::std::uintptr_t rva = 0x1716EE40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AAIBMNHOOFP"; using Fn = Fn_AAIBMNHOOFP; };
    ::System::Void AAIBMNHOOFP(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENKJJHACMA_AAIBMNHOOFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENKJJHACMA_AAIBMNHOOFP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_AAIBMNHOOFP(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_AJFMBBLLIHM = ::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AJFMBBLLIHM { static constexpr ::std::uintptr_t rva = 0x1716EF80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AJFMBBLLIHM"; using Fn = Fn_AJFMBBLLIHM; };
    ::RPG::Client::MonoEffect* AJFMBBLLIHM(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENKJJHACMA_AJFMBBLLIHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENKJJHACMA_AJFMBBLLIHM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::MonoEffect* CallVirtual_AJFMBBLLIHM(::System::String* a1, ::UnityEngine::Transform* a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::MonoEffect*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_CNGFJBMBIID = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CNGFJBMBIID { static constexpr ::std::uintptr_t rva = 0x1716F080u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CNGFJBMBIID"; using Fn = Fn_CNGFJBMBIID; };
    ::System::Void CNGFJBMBIID(::System::String* a1, ::UnityEngine::Transform* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENKJJHACMA_CNGFJBMBIID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENKJJHACMA_CNGFJBMBIID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_CNGFJBMBIID(::System::String* a1, ::UnityEngine::Transform* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_NGICNEMJFAG = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NGICNEMJFAG { static constexpr ::std::uintptr_t rva = 0x1716F1A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NGICNEMJFAG"; using Fn = Fn_NGICNEMJFAG; };
    ::System::String* NGICNEMJFAG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENKJJHACMA_NGICNEMJFAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENKJJHACMA_NGICNEMJFAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_NGICNEMJFAG(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FENKJJHACMA) == 0x10, "FENKJJHACMA size mismatch");
UNITYSDK_DIAG_POP
