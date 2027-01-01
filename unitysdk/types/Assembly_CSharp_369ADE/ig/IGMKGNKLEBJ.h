#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IGMKGNKLEBJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xBD75780)
#define IGMKGNKLEBJ_DAELJFFEDAD_OFFSET UNITYSDK_OFFSET(0xBD72C80)
#define IGMKGNKLEBJ_EJPFHOMDPLJ_OFFSET UNITYSDK_OFFSET(0xBD73320)
#define IGMKGNKLEBJ_NAMPHMJPHJP_OFFSET UNITYSDK_OFFSET(0xBD73D60)
#define IGMKGNKLEBJ_EDMCHJFGMNL_OFFSET UNITYSDK_OFFSET(0xBD747F0)
#define IGMKGNKLEBJ_BFGOLGGEKOD_OFFSET UNITYSDK_OFFSET(0xBD73210)
#define IGMKGNKLEBJ_HHKHFHDJLHM_OFFSET UNITYSDK_OFFSET(0xBD749D0)
#define IGMKGNKLEBJ_BADJIOCPFCN_OFFSET UNITYSDK_OFFSET(0xBD73260)
#define IGMKGNKLEBJ_OJPIMDMEHCI_OFFSET UNITYSDK_OFFSET(0xBD74B60)
#define IGMKGNKLEBJ_AOCKLBFENAE_OFFSET UNITYSDK_OFFSET(0xBD74BC0)
#define IGMKGNKLEBJ_CKGBDOLJMAE_OFFSET UNITYSDK_OFFSET(0xBD74FC0)
#define IGMKGNKLEBJ_KDGEKFILBGK_OFFSET UNITYSDK_OFFSET(0xBD75110)
#define IGMKGNKLEBJ_HIHNCNCPPIH_OFFSET UNITYSDK_OFFSET(0xBD75210)
#define IGMKGNKLEBJ_APLFGJABIJN_OFFSET UNITYSDK_OFFSET(0xBD75310)
#define IGMKGNKLEBJ_AJJGFDNGIMF_OFFSET UNITYSDK_OFFSET(0xBD753D0)

namespace offsets {
struct IGMKGNKLEBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80275u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LKGJEKKDLPL = 0x6CA20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBD75780u;
    static constexpr ::std::uintptr_t kRva_DAELJFFEDAD = 0xBD72C80u;
    static constexpr ::std::uintptr_t kRva_EJPFHOMDPLJ = 0xBD73320u;
    static constexpr ::std::uintptr_t kRva_NAMPHMJPHJP = 0xBD73D60u;
    static constexpr ::std::uintptr_t kRva_EDMCHJFGMNL = 0xBD747F0u;
    static constexpr ::std::uintptr_t kRva_BFGOLGGEKOD = 0xBD73210u;
    static constexpr ::std::uintptr_t kRva_HHKHFHDJLHM = 0xBD749D0u;
    static constexpr ::std::uintptr_t kRva_BADJIOCPFCN = 0xBD73260u;
    static constexpr ::std::uintptr_t kRva_OJPIMDMEHCI = 0xBD74B60u;
    static constexpr ::std::uintptr_t kRva_AOCKLBFENAE = 0xBD74BC0u;
    static constexpr ::std::uintptr_t kRva_CKGBDOLJMAE = 0xBD74FC0u;
    static constexpr ::std::uintptr_t kRva_KDGEKFILBGK = 0xBD75110u;
    static constexpr ::std::uintptr_t kRva_HIHNCNCPPIH = 0xBD75210u;
    static constexpr ::std::uintptr_t kRva_APLFGJABIJN = 0xBD75310u;
    static constexpr ::std::uintptr_t kRva_AJJGFDNGIMF = 0xBD753D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGMKGNKLEBJ_TypeDefinitionIndex = 80275u;
#pragma pack(push, 1)
class IGMKGNKLEBJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::System::Int32>** StaticGet_LKGJEKKDLPL() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(IGMKGNKLEBJ_TypeDefinitionIndex, 0x6CA20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBD75780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DAELJFFEDAD = ::System::Void (*)(::INMMPMDELKE*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DAELJFFEDAD { static constexpr ::std::uintptr_t rva = 0xBD72C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAELJFFEDAD"; using Fn = Fn_DAELJFFEDAD; };
    static ::System::Void DAELJFFEDAD(::INMMPMDELKE* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_DAELJFFEDAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::INMMPMDELKE*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_DAELJFFEDAD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EJPFHOMDPLJ = ::System::Void (*)(::INMMPMDELKE*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EJPFHOMDPLJ { static constexpr ::std::uintptr_t rva = 0xBD73320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJPFHOMDPLJ"; using Fn = Fn_EJPFHOMDPLJ; };
    static ::System::Void EJPFHOMDPLJ(::INMMPMDELKE* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_EJPFHOMDPLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::INMMPMDELKE*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_EJPFHOMDPLJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NAMPHMJPHJP = ::System::Void (*)(::INMMPMDELKE*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_NAMPHMJPHJP { static constexpr ::std::uintptr_t rva = 0xBD73D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAMPHMJPHJP"; using Fn = Fn_NAMPHMJPHJP; };
    static ::System::Void NAMPHMJPHJP(::INMMPMDELKE* a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_NAMPHMJPHJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::INMMPMDELKE*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_NAMPHMJPHJP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EDMCHJFGMNL = ::UnityEngine::GameObject* (*)(::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_EDMCHJFGMNL { static constexpr ::std::uintptr_t rva = 0xBD747F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDMCHJFGMNL"; using Fn = Fn_EDMCHJFGMNL; };
    static ::UnityEngine::GameObject* EDMCHJFGMNL(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_EDMCHJFGMNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_EDMCHJFGMNL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BFGOLGGEKOD = ::System::Int32 (*)(::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_BFGOLGGEKOD { static constexpr ::std::uintptr_t rva = 0xBD73210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFGOLGGEKOD"; using Fn = Fn_BFGOLGGEKOD; };
    static ::System::Int32 BFGOLGGEKOD(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_BFGOLGGEKOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_BFGOLGGEKOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HHKHFHDJLHM = ::System::Void (*)(::INMMPMDELKE*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_HHKHFHDJLHM { static constexpr ::std::uintptr_t rva = 0xBD749D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHKHFHDJLHM"; using Fn = Fn_HHKHFHDJLHM; };
    static ::System::Void HHKHFHDJLHM(::INMMPMDELKE* a1, ::INMMPMDELKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_HHKHFHDJLHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::INMMPMDELKE*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_HHKHFHDJLHM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BADJIOCPFCN = ::System::UInt32 (*)(::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_BADJIOCPFCN { static constexpr ::std::uintptr_t rva = 0xBD73260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BADJIOCPFCN"; using Fn = Fn_BADJIOCPFCN; };
    static ::System::UInt32 BADJIOCPFCN(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_BADJIOCPFCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_BADJIOCPFCN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OJPIMDMEHCI = ::System::Void (*)(::INMMPMDELKE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OJPIMDMEHCI { static constexpr ::std::uintptr_t rva = 0xBD74B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJPIMDMEHCI"; using Fn = Fn_OJPIMDMEHCI; };
    static ::System::Void OJPIMDMEHCI(::INMMPMDELKE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_OJPIMDMEHCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::INMMPMDELKE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_OJPIMDMEHCI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AOCKLBFENAE = ::System::Void (*)(::INMMPMDELKE*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_AOCKLBFENAE { static constexpr ::std::uintptr_t rva = 0xBD74BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCKLBFENAE"; using Fn = Fn_AOCKLBFENAE; };
    static ::System::Void AOCKLBFENAE(::INMMPMDELKE* a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_AOCKLBFENAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::INMMPMDELKE*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_AOCKLBFENAE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CKGBDOLJMAE = ::System::Boolean (*)(::INMMPMDELKE*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CKGBDOLJMAE { static constexpr ::std::uintptr_t rva = 0xBD74FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKGBDOLJMAE"; using Fn = Fn_CKGBDOLJMAE; };
    static ::System::Boolean CKGBDOLJMAE(::INMMPMDELKE* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_CKGBDOLJMAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::INMMPMDELKE*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_CKGBDOLJMAE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KDGEKFILBGK = ::System::Void (*)(::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_KDGEKFILBGK { static constexpr ::std::uintptr_t rva = 0xBD75110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDGEKFILBGK"; using Fn = Fn_KDGEKFILBGK; };
    static ::System::Void KDGEKFILBGK(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_KDGEKFILBGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_KDGEKFILBGK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HIHNCNCPPIH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HIHNCNCPPIH { static constexpr ::std::uintptr_t rva = 0xBD75210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIHNCNCPPIH"; using Fn = Fn_HIHNCNCPPIH; };
    static ::System::Void HIHNCNCPPIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_HIHNCNCPPIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_HIHNCNCPPIH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_APLFGJABIJN = ::System::Boolean (*)(::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_APLFGJABIJN { static constexpr ::std::uintptr_t rva = 0xBD75310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APLFGJABIJN"; using Fn = Fn_APLFGJABIJN; };
    static ::System::Boolean APLFGJABIJN(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_APLFGJABIJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_APLFGJABIJN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AJJGFDNGIMF = ::System::Void (*)(::INMMPMDELKE*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AJJGFDNGIMF { static constexpr ::std::uintptr_t rva = 0xBD753D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJJGFDNGIMF"; using Fn = Fn_AJJGFDNGIMF; };
    static ::System::Void AJJGFDNGIMF(::INMMPMDELKE* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMKGNKLEBJ_AJJGFDNGIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::INMMPMDELKE*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMKGNKLEBJ_AJJGFDNGIMF_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGMKGNKLEBJ) == 0x10, "IGMKGNKLEBJ size mismatch");
UNITYSDK_DIAG_POP
