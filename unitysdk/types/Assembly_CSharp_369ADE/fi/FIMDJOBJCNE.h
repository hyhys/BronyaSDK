#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FIMDJOBJCNE_CTOR_OFFSET UNITYSDK_OFFSET(0x172006D0)
#define FIMDJOBJCNE_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x17200450)
#define FIMDJOBJCNE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172004C0)
#define FIMDJOBJCNE_PPJPCGIMICH_OFFSET UNITYSDK_OFFSET(0x17200510)
#define FIMDJOBJCNE_OPPKPPIPFFO_OFFSET UNITYSDK_OFFSET(0x17200560)
#define FIMDJOBJCNE_NGIDAKDKANM_OFFSET UNITYSDK_OFFSET(0x17200570)
#define FIMDJOBJCNE_MILDAIHIGAI_OFFSET UNITYSDK_OFFSET(0x17200580)
#define FIMDJOBJCNE_LJBBOGFFKNG_OFFSET UNITYSDK_OFFSET(0x17200590)
#define FIMDJOBJCNE_OBOCFAJELAI_OFFSET UNITYSDK_OFFSET(0x17200640)

namespace offsets {
struct FIMDJOBJCNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62736u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJMMJIALPON = 0x10u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x18u;
    static constexpr ::std::size_t kField_KNBJLAPEIFJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172006D0u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x17200450u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172004C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_PPJPCGIMICH = 0x17200510u;
    static constexpr int kSlot_PPJPCGIMICH = 6;
    static constexpr ::std::uintptr_t kRva_OPPKPPIPFFO = 0x17200560u;
    static constexpr int kSlot_OPPKPPIPFFO = 12;
    static constexpr ::std::uintptr_t kRva_NGIDAKDKANM = 0x17200570u;
    static constexpr int kSlot_NGIDAKDKANM = 13;
    static constexpr ::std::uintptr_t kRva_MILDAIHIGAI = 0x17200580u;
    static constexpr int kSlot_MILDAIHIGAI = 14;
    static constexpr ::std::uintptr_t kRva_LJBBOGFFKNG = 0x17200590u;
    static constexpr int kSlot_LJBBOGFFKNG = 15;
    static constexpr ::std::uintptr_t kRva_OBOCFAJELAI = 0x17200640u;
    static constexpr int kSlot_OBOCFAJELAI = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIMDJOBJCNE_TypeDefinitionIndex = 62736u;
#pragma pack(push, 1)
class FIMDJOBJCNE : public ::Il2CppObject {
public:
    ::CCJJEJFDBIF* OJMMJIALPON; // 0x10
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x18
    ::RPG::Client::MonoControllableHand* KNBJLAPEIFJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172006D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDJOBJCNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDJOBJCNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::CCJJEJFDBIF*, ::RPG::GameCore::AdventureCharacterController*, ::RPG::Client::MonoControllableHand*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x17200450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::CCJJEJFDBIF* a1, ::RPG::GameCore::AdventureCharacterController* a2, ::RPG::Client::MonoControllableHand* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDJOBJCNE_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCJJEJFDBIF*, ::RPG::GameCore::AdventureCharacterController*, ::RPG::Client::MonoControllableHand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDJOBJCNE_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172004C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDJOBJCNE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDJOBJCNE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PPJPCGIMICH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PPJPCGIMICH { static constexpr ::std::uintptr_t rva = 0x17200510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PPJPCGIMICH"; using Fn = Fn_PPJPCGIMICH; };
    ::System::Void PPJPCGIMICH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDJOBJCNE_PPJPCGIMICH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDJOBJCNE_PPJPCGIMICH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPJPCGIMICH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OPPKPPIPFFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPPKPPIPFFO { static constexpr ::std::uintptr_t rva = 0x17200560u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OPPKPPIPFFO"; using Fn = Fn_OPPKPPIPFFO; };
    ::System::Boolean OPPKPPIPFFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDJOBJCNE_OPPKPPIPFFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDJOBJCNE_OPPKPPIPFFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OPPKPPIPFFO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NGIDAKDKANM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NGIDAKDKANM { static constexpr ::std::uintptr_t rva = 0x17200570u; static constexpr int slot = 13; static constexpr ::std::string_view name = "NGIDAKDKANM"; using Fn = Fn_NGIDAKDKANM; };
    ::System::Boolean NGIDAKDKANM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDJOBJCNE_NGIDAKDKANM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDJOBJCNE_NGIDAKDKANM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NGIDAKDKANM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MILDAIHIGAI = ::JCBMNCANHAP* (*)(void*, const ::MethodInfo*);
    struct Hook_MILDAIHIGAI { static constexpr ::std::uintptr_t rva = 0x17200580u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MILDAIHIGAI"; using Fn = Fn_MILDAIHIGAI; };
    ::JCBMNCANHAP* MILDAIHIGAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDJOBJCNE_MILDAIHIGAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCBMNCANHAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDJOBJCNE_MILDAIHIGAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JCBMNCANHAP* CallVirtual_MILDAIHIGAI() {
        return ::unitysdk::invoke_virtual<::JCBMNCANHAP*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_LJBBOGFFKNG = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_LJBBOGFFKNG { static constexpr ::std::uintptr_t rva = 0x17200590u; static constexpr int slot = 15; static constexpr ::std::string_view name = "LJBBOGFFKNG"; using Fn = Fn_LJBBOGFFKNG; };
    ::UnityEngine::Vector3 LJBBOGFFKNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDJOBJCNE_LJBBOGFFKNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDJOBJCNE_LJBBOGFFKNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_LJBBOGFFKNG() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OBOCFAJELAI = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_OBOCFAJELAI { static constexpr ::std::uintptr_t rva = 0x17200640u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OBOCFAJELAI"; using Fn = Fn_OBOCFAJELAI; };
    ::UnityEngine::Quaternion OBOCFAJELAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDJOBJCNE_OBOCFAJELAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDJOBJCNE_OBOCFAJELAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Quaternion CallVirtual_OBOCFAJELAI() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Quaternion>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIMDJOBJCNE) == 0x28, "FIMDJOBJCNE size mismatch");
static_assert(offsetof(FIMDJOBJCNE, OJMMJIALPON) == 0x10, "FIMDJOBJCNE.OJMMJIALPON offset mismatch");
static_assert(offsetof(FIMDJOBJCNE, CPIIOIPAAKK) == 0x18, "FIMDJOBJCNE.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(FIMDJOBJCNE, KNBJLAPEIFJ) == 0x20, "FIMDJOBJCNE.KNBJLAPEIFJ offset mismatch");
UNITYSDK_DIAG_POP
