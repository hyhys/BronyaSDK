#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xDC626F0)
#define RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC63300)
#define RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDC62770)
#define RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC62A10)
#define RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xDC62880)
#define RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_APKHHLFHDND_OFFSET UNITYSDK_OFFSET(0xDC62B00)
#define RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_FODDEDIAFEG_OFFSET UNITYSDK_OFFSET(0xDC62BA0)
#define RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xDC62C60)
#define RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_LEFCFGBELDD_OFFSET UNITYSDK_OFFSET(0xDC62E70)
#define RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_LMHKMNCPOHC_OFFSET UNITYSDK_OFFSET(0xDC62D00)
#define RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_FODDEDIAFEG_OFFSET_2 UNITYSDK_OFFSET(0xDC63190)
#define RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_GET_OWNERMONO_OFFSET UNITYSDK_OFFSET(0xDC62CB0)

namespace RPG::Client {
namespace offsets {
struct CharacterAtlasFaceBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73437u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MatCache = 0x18u;
    static constexpr ::std::size_t kField_m_AtlasDivisionVec = 0x20u;
    static constexpr ::std::size_t kField_m_LastEmotionIndex = 0x30u;
    static constexpr ::std::uint32_t kStatic_PROPERTY_USING_ATLAS_FACE = 0x800u;
    static constexpr ::std::uint32_t kStatic_PROPERTY_ATLAS_DIVISION = 0x804u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC626F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC63300u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDC62770u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC62A10u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xDC62880u;
    static constexpr ::std::uintptr_t kRva_APKHHLFHDND = 0xDC62B00u;
    static constexpr ::std::uintptr_t kRva_FODDEDIAFEG = 0xDC62BA0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xDC62C60u;
    static constexpr ::std::uintptr_t kRva_LEFCFGBELDD = 0xDC62E70u;
    static constexpr ::std::uintptr_t kRva_LMHKMNCPOHC = 0xDC62D00u;
    static constexpr ::std::uintptr_t kRva_FODDEDIAFEG_2 = 0xDC63190u;
    static constexpr ::std::uintptr_t kRva_get_OwnerMono = 0xDC62CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterAtlasFaceBehaviour_TypeDefinitionIndex = 73437u;
#pragma pack(push, 1)
class CharacterAtlasFaceBehaviour : public ::RPG::Client::BehaviorBase {
public:
    ::RPG::Client::RendererMaterialCache* m_MatCache; // 0x18
    ::UnityEngine::Vector4 m_AtlasDivisionVec; // 0x20
    ::System::Int32 m_LastEmotionIndex; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_PROPERTY_USING_ATLAS_FACE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterAtlasFaceBehaviour_TypeDefinitionIndex, 0x800u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PROPERTY_ATLAS_DIVISION() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterAtlasFaceBehaviour_TypeDefinitionIndex, 0x804u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC626F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC63300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDC62770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC62A10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xDC62880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APKHHLFHDND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APKHHLFHDND { static constexpr ::std::uintptr_t rva = 0xDC62B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APKHHLFHDND"; using Fn = Fn_APKHHLFHDND; };
    ::System::Void APKHHLFHDND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_APKHHLFHDND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_APKHHLFHDND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FODDEDIAFEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FODDEDIAFEG { static constexpr ::std::uintptr_t rva = 0xDC62BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FODDEDIAFEG"; using Fn = Fn_FODDEDIAFEG; };
    ::System::Void FODDEDIAFEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_FODDEDIAFEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_FODDEDIAFEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xDC62C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEFCFGBELDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEFCFGBELDD { static constexpr ::std::uintptr_t rva = 0xDC62E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEFCFGBELDD"; using Fn = Fn_LEFCFGBELDD; };
    ::System::Void LEFCFGBELDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_LEFCFGBELDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_LEFCFGBELDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMHKMNCPOHC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LMHKMNCPOHC { static constexpr ::std::uintptr_t rva = 0xDC62D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMHKMNCPOHC"; using Fn = Fn_LMHKMNCPOHC; };
    ::System::Void LMHKMNCPOHC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_LMHKMNCPOHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_LMHKMNCPOHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FODDEDIAFEG_2 = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FODDEDIAFEG_2 { static constexpr ::std::uintptr_t rva = 0xDC63190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FODDEDIAFEG"; using Fn = Fn_FODDEDIAFEG_2; };
    static ::System::Void FODDEDIAFEG_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_FODDEDIAFEG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_FODDEDIAFEG_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_OwnerMono = ::RPG::Client::CharacterAtlasFace* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerMono { static constexpr ::std::uintptr_t rva = 0xDC62CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerMono"; using Fn = Fn_get_OwnerMono; };
    ::RPG::Client::CharacterAtlasFace* get_OwnerMono(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_GET_OWNERMONO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CharacterAtlasFace* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACEBEHAVIOUR_GET_OWNERMONO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterAtlasFaceBehaviour) == 0x38, "CharacterAtlasFaceBehaviour size mismatch");
static_assert(offsetof(CharacterAtlasFaceBehaviour, m_MatCache) == 0x18, "CharacterAtlasFaceBehaviour.m_MatCache offset mismatch");
static_assert(offsetof(CharacterAtlasFaceBehaviour, m_AtlasDivisionVec) == 0x20, "CharacterAtlasFaceBehaviour.m_AtlasDivisionVec offset mismatch");
static_assert(offsetof(CharacterAtlasFaceBehaviour, m_LastEmotionIndex) == 0x30, "CharacterAtlasFaceBehaviour.m_LastEmotionIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
