#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFHCIFFJNIA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0DE90)
#define BFHCIFFJNIA_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0xBF0DB70)
#define BFHCIFFJNIA_GHDIJCNKKOM_OFFSET UNITYSDK_OFFSET(0xBF0DB80)
#define BFHCIFFJNIA_GET_VIEWROOT_OFFSET UNITYSDK_OFFSET(0xBF0DC00)
#define BFHCIFFJNIA_SET_VIEWROOT_OFFSET UNITYSDK_OFFSET(0xBF0DC10)
#define BFHCIFFJNIA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF0DC20)
#define BFHCIFFJNIA_OIHFKHNHEKG_OFFSET UNITYSDK_OFFSET(0xBF0DD60)
#define BFHCIFFJNIA_MOAIMJCKGHP_OFFSET UNITYSDK_OFFSET(0xBF0DF40)
#define BFHCIFFJNIA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF0E040)
#define BFHCIFFJNIA_FPHMPAEDFIP_OFFSET UNITYSDK_OFFSET(0xBF0E0F0)
#define BFHCIFFJNIA_BLFCAGFHONK_OFFSET UNITYSDK_OFFSET(0xBF0E310)
#define BFHCIFFJNIA_DFFHBJHPNJM_OFFSET UNITYSDK_OFFSET(0xBF0E660)

namespace offsets {
struct BFHCIFFJNIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82327u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ViewRoot_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0x38u;
    static constexpr ::std::uint32_t kStatic_OFMGGMEFGEH = 0x4EE80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0DE90u;
    static constexpr ::std::uintptr_t kRva_get_Services = 0xBF0DB70u;
    static constexpr ::std::uintptr_t kRva_GHDIJCNKKOM = 0xBF0DB80u;
    static constexpr ::std::uintptr_t kRva_get_ViewRoot = 0xBF0DC00u;
    static constexpr ::std::uintptr_t kRva_set_ViewRoot = 0xBF0DC10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBF0DC20u;
    static constexpr ::std::uintptr_t kRva_OIHFKHNHEKG = 0xBF0DD60u;
    static constexpr ::std::uintptr_t kRva_MOAIMJCKGHP = 0xBF0DF40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF0E040u;
    static constexpr int kSlot_Dispose = 19;
    static constexpr ::std::uintptr_t kRva_FPHMPAEDFIP = 0xBF0E0F0u;
    static constexpr ::std::uintptr_t kRva_BLFCAGFHONK = 0xBF0E310u;
    static constexpr ::std::uintptr_t kRva_DFFHBJHPNJM = 0xBF0E660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFHCIFFJNIA_TypeDefinitionIndex = 82327u;
#pragma pack(push, 1)
class BFHCIFFJNIA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Transform* m_ViewRoot_k_u_BackingField; // 0x30
    ::JBACCAGFHON* m_Services_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_OFMGGMEFGEH() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(BFHCIFFJNIA_TypeDefinitionIndex, 0x4EE80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHCIFFJNIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHCIFFJNIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Services = ::JBACCAGFHON* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0xBF0DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::JBACCAGFHON* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHCIFFJNIA_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBACCAGFHON* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHCIFFJNIA_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHDIJCNKKOM = ::LGHPKEAODPH* (*)(void*, const ::MethodInfo*);
    struct Hook_GHDIJCNKKOM { static constexpr ::std::uintptr_t rva = 0xBF0DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDIJCNKKOM"; using Fn = Fn_GHDIJCNKKOM; };
    ::LGHPKEAODPH* GHDIJCNKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHCIFFJNIA_GHDIJCNKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGHPKEAODPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHCIFFJNIA_GHDIJCNKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewRoot { static constexpr ::std::uintptr_t rva = 0xBF0DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewRoot"; using Fn = Fn_get_ViewRoot; };
    ::UnityEngine::Transform* get_ViewRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHCIFFJNIA_GET_VIEWROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHCIFFJNIA_GET_VIEWROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ViewRoot = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_ViewRoot { static constexpr ::std::uintptr_t rva = 0xBF0DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ViewRoot"; using Fn = Fn_set_ViewRoot; };
    ::System::Void set_ViewRoot(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHCIFFJNIA_SET_VIEWROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHCIFFJNIA_SET_VIEWROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BFHCIFFJNIA* (*)(::JBACCAGFHON*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBF0DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BFHCIFFJNIA* BPLPBPMEODA(::JBACCAGFHON* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHCIFFJNIA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BFHCIFFJNIA* (*)(::JBACCAGFHON*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHCIFFJNIA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OIHFKHNHEKG = ::UnityEngine::Transform* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OIHFKHNHEKG { static constexpr ::std::uintptr_t rva = 0xBF0DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIHFKHNHEKG"; using Fn = Fn_OIHFKHNHEKG; };
    static ::UnityEngine::Transform* OIHFKHNHEKG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHCIFFJNIA_OIHFKHNHEKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHCIFFJNIA_OIHFKHNHEKG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MOAIMJCKGHP = ::UnityEngine::Transform* (*)(const ::MethodInfo*);
    struct Hook_MOAIMJCKGHP { static constexpr ::std::uintptr_t rva = 0xBF0DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOAIMJCKGHP"; using Fn = Fn_MOAIMJCKGHP; };
    static ::UnityEngine::Transform* MOAIMJCKGHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHCIFFJNIA_MOAIMJCKGHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHCIFFJNIA_MOAIMJCKGHP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF0E040u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHCIFFJNIA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHCIFFJNIA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_FPHMPAEDFIP = ::UnityEngine::GameObject* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_FPHMPAEDFIP { static constexpr ::std::uintptr_t rva = 0xBF0E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHMPAEDFIP"; using Fn = Fn_FPHMPAEDFIP; };
    ::UnityEngine::GameObject* FPHMPAEDFIP(::RPG::GameCore::LittleGameEntityConfig* a1, ::AGCPAMNLCGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHCIFFJNIA_FPHMPAEDFIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHCIFFJNIA_FPHMPAEDFIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BLFCAGFHONK = ::RPG::Client::LittleGame::CakeRace::CakeRaceCellWrapperMonoView* (*)(void*, ::RPG::GameCore::CakeRaceCellConfig*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_BLFCAGFHONK { static constexpr ::std::uintptr_t rva = 0xBF0E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLFCAGFHONK"; using Fn = Fn_BLFCAGFHONK; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCellWrapperMonoView* BLFCAGFHONK(::RPG::GameCore::CakeRaceCellConfig* a1, ::AGCPAMNLCGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHCIFFJNIA_BLFCAGFHONK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceCellWrapperMonoView* (*)(void*, ::RPG::GameCore::CakeRaceCellConfig*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHCIFFJNIA_BLFCAGFHONK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DFFHBJHPNJM = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_DFFHBJHPNJM { static constexpr ::std::uintptr_t rva = 0xBF0E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFHBJHPNJM"; using Fn = Fn_DFFHBJHPNJM; };
    ::UnityEngine::Transform* DFFHBJHPNJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHCIFFJNIA_DFFHBJHPNJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHCIFFJNIA_DFFHBJHPNJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFHCIFFJNIA) == 0x40, "BFHCIFFJNIA size mismatch");
static_assert(offsetof(BFHCIFFJNIA, m_ViewRoot_k_u_BackingField) == 0x30, "BFHCIFFJNIA.m_ViewRoot_k_u_BackingField offset mismatch");
static_assert(offsetof(BFHCIFFJNIA, m_Services_k_u_BackingField) == 0x38, "BFHCIFFJNIA.m_Services_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
