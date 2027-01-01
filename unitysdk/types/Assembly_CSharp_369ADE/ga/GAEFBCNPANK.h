#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cb/CBIKMJHGEDE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define GAEFBCNPANK_CTOR_OFFSET UNITYSDK_OFFSET(0x1736C550)
#define GAEFBCNPANK_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0x1736A9E0)
#define GAEFBCNPANK_HBJBCBJAHOJ_OFFSET UNITYSDK_OFFSET(0x1736AA90)
#define GAEFBCNPANK_LFIFIEGFMOM_OFFSET UNITYSDK_OFFSET(0x1736AB60)
#define GAEFBCNPANK_GBCHFFLMIIC_OFFSET UNITYSDK_OFFSET(0x1736AEA0)
#define GAEFBCNPANK_CEIGHKFGAKL_OFFSET UNITYSDK_OFFSET(0x1736B2B0)
#define GAEFBCNPANK_MNMPLEEMKKN_OFFSET UNITYSDK_OFFSET(0x1736B2F0)
#define GAEFBCNPANK_ODDFFNPOLJO_OFFSET UNITYSDK_OFFSET(0x1736BBA0)
#define GAEFBCNPANK_FBFACIDDINI_OFFSET UNITYSDK_OFFSET(0x1736AF70)
#define GAEFBCNPANK_JAKLFCAONLA_OFFSET UNITYSDK_OFFSET(0x1736B620)
#define GAEFBCNPANK_FJHEIEFJGGM_OFFSET UNITYSDK_OFFSET(0x1736BDE0)

namespace offsets {
struct GAEFBCNPANK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80600u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1736C550u;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0x1736A9E0u;
    static constexpr int kSlot_AHEEAFKFALM = 9;
    static constexpr ::std::uintptr_t kRva_HBJBCBJAHOJ = 0x1736AA90u;
    static constexpr int kSlot_HBJBCBJAHOJ = 13;
    static constexpr ::std::uintptr_t kRva_LFIFIEGFMOM = 0x1736AB60u;
    static constexpr int kSlot_LFIFIEGFMOM = 10;
    static constexpr ::std::uintptr_t kRva_GBCHFFLMIIC = 0x1736AEA0u;
    static constexpr int kSlot_GBCHFFLMIIC = 29;
    static constexpr ::std::uintptr_t kRva_CEIGHKFGAKL = 0x1736B2B0u;
    static constexpr int kSlot_CEIGHKFGAKL = 34;
    static constexpr ::std::uintptr_t kRva_MNMPLEEMKKN = 0x1736B2F0u;
    static constexpr ::std::uintptr_t kRva_ODDFFNPOLJO = 0x1736BBA0u;
    static constexpr int kSlot_ODDFFNPOLJO = 26;
    static constexpr ::std::uintptr_t kRva_FBFACIDDINI = 0x1736AF70u;
    static constexpr ::std::uintptr_t kRva_JAKLFCAONLA = 0x1736B620u;
    static constexpr ::std::uintptr_t kRva_FJHEIEFJGGM = 0x1736BDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAEFBCNPANK_TypeDefinitionIndex = 80600u;
#pragma pack(push, 1)
class GAEFBCNPANK : public ::CBIKMJHGEDE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1736C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFBCNPANK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFBCNPANK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0x1736A9E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFBCNPANK_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFBCNPANK_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HBJBCBJAHOJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HBJBCBJAHOJ { static constexpr ::std::uintptr_t rva = 0x1736AA90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "HBJBCBJAHOJ"; using Fn = Fn_HBJBCBJAHOJ; };
    ::System::Void HBJBCBJAHOJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFBCNPANK_HBJBCBJAHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFBCNPANK_HBJBCBJAHOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HBJBCBJAHOJ(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_LFIFIEGFMOM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LFIFIEGFMOM { static constexpr ::std::uintptr_t rva = 0x1736AB60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LFIFIEGFMOM"; using Fn = Fn_LFIFIEGFMOM; };
    ::System::Void LFIFIEGFMOM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFBCNPANK_LFIFIEGFMOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFBCNPANK_LFIFIEGFMOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LFIFIEGFMOM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GBCHFFLMIIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBCHFFLMIIC { static constexpr ::std::uintptr_t rva = 0x1736AEA0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GBCHFFLMIIC"; using Fn = Fn_GBCHFFLMIIC; };
    ::System::Void GBCHFFLMIIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFBCNPANK_GBCHFFLMIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFBCNPANK_GBCHFFLMIIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GBCHFFLMIIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_CEIGHKFGAKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEIGHKFGAKL { static constexpr ::std::uintptr_t rva = 0x1736B2B0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "CEIGHKFGAKL"; using Fn = Fn_CEIGHKFGAKL; };
    ::System::Void CEIGHKFGAKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFBCNPANK_CEIGHKFGAKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFBCNPANK_CEIGHKFGAKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CEIGHKFGAKL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_MNMPLEEMKKN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MNMPLEEMKKN { static constexpr ::std::uintptr_t rva = 0x1736B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMPLEEMKKN"; using Fn = Fn_MNMPLEEMKKN; };
    ::System::Void MNMPLEEMKKN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFBCNPANK_MNMPLEEMKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFBCNPANK_MNMPLEEMKKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODDFFNPOLJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODDFFNPOLJO { static constexpr ::std::uintptr_t rva = 0x1736BBA0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "ODDFFNPOLJO"; using Fn = Fn_ODDFFNPOLJO; };
    ::System::Void ODDFFNPOLJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFBCNPANK_ODDFFNPOLJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFBCNPANK_ODDFFNPOLJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ODDFFNPOLJO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_FBFACIDDINI = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FBFACIDDINI { static constexpr ::std::uintptr_t rva = 0x1736AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBFACIDDINI"; using Fn = Fn_FBFACIDDINI; };
    ::System::Boolean FBFACIDDINI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFBCNPANK_FBFACIDDINI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFBCNPANK_FBFACIDDINI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAKLFCAONLA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JAKLFCAONLA { static constexpr ::std::uintptr_t rva = 0x1736B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAKLFCAONLA"; using Fn = Fn_JAKLFCAONLA; };
    ::System::Void JAKLFCAONLA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFBCNPANK_JAKLFCAONLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFBCNPANK_JAKLFCAONLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJHEIEFJGGM = ::UnityEngine::Quaternion (*)(void*, ::System::Boolean, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_FJHEIEFJGGM { static constexpr ::std::uintptr_t rva = 0x1736BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJHEIEFJGGM"; using Fn = Fn_FJHEIEFJGGM; };
    ::UnityEngine::Quaternion FJHEIEFJGGM(::System::Boolean a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Quaternion a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFBCNPANK_FJHEIEFJGGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Boolean, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFBCNPANK_FJHEIEFJGGM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAEFBCNPANK) == 0x18, "GAEFBCNPANK size mismatch");
UNITYSDK_DIAG_POP
