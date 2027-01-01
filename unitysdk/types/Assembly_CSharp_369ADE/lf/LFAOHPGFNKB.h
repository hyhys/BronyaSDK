#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFCMMMMMIIO.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define LFAOHPGFNKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC644920)
#define LFAOHPGFNKB_BOEFIBKPEDC_OFFSET UNITYSDK_OFFSET(0xC644110)
#define LFAOHPGFNKB_NIBJNBCAAIA_OFFSET UNITYSDK_OFFSET(0xC644190)
#define LFAOHPGFNKB_NJEPOLNAFGF_OFFSET UNITYSDK_OFFSET(0xC644210)
#define LFAOHPGFNKB_MBOCAJADFOO_OFFSET UNITYSDK_OFFSET(0xC644520)
#define LFAOHPGFNKB_PAHEIGLPKJE_OFFSET UNITYSDK_OFFSET(0xC644890)

namespace offsets {
struct LFAOHPGFNKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79143u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDOMBPFNPGB = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC644920u;
    static constexpr ::std::uintptr_t kRva_BOEFIBKPEDC = 0xC644110u;
    static constexpr int kSlot_BOEFIBKPEDC = 13;
    static constexpr ::std::uintptr_t kRva_NIBJNBCAAIA = 0xC644190u;
    static constexpr int kSlot_NIBJNBCAAIA = 15;
    static constexpr ::std::uintptr_t kRva_NJEPOLNAFGF = 0xC644210u;
    static constexpr int kSlot_NJEPOLNAFGF = 6;
    static constexpr ::std::uintptr_t kRva_MBOCAJADFOO = 0xC644520u;
    static constexpr int kSlot_MBOCAJADFOO = 4;
    static constexpr ::std::uintptr_t kRva_PAHEIGLPKJE = 0xC644890u;
    static constexpr int kSlot_PAHEIGLPKJE = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFAOHPGFNKB_TypeDefinitionIndex = 79143u;
#pragma pack(push, 1)
class LFAOHPGFNKB : public ::KFCMMMMMIIO {
public:
    ::RPG::Client::AttachPointMapping* MDOMBPFNPGB; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC644920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAOHPGFNKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAOHPGFNKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOEFIBKPEDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEFIBKPEDC { static constexpr ::std::uintptr_t rva = 0xC644110u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BOEFIBKPEDC"; using Fn = Fn_BOEFIBKPEDC; };
    ::System::Void BOEFIBKPEDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAOHPGFNKB_BOEFIBKPEDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAOHPGFNKB_BOEFIBKPEDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEFIBKPEDC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NIBJNBCAAIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIBJNBCAAIA { static constexpr ::std::uintptr_t rva = 0xC644190u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NIBJNBCAAIA"; using Fn = Fn_NIBJNBCAAIA; };
    ::System::Void NIBJNBCAAIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAOHPGFNKB_NIBJNBCAAIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAOHPGFNKB_NIBJNBCAAIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NIBJNBCAAIA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_NJEPOLNAFGF = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::RaycastHit*, const ::MethodInfo*);
    struct Hook_NJEPOLNAFGF { static constexpr ::std::uintptr_t rva = 0xC644210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NJEPOLNAFGF"; using Fn = Fn_NJEPOLNAFGF; };
    ::System::Boolean NJEPOLNAFGF(::UnityEngine::Vector2 a1, ::UnityEngine::RaycastHit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAOHPGFNKB_NJEPOLNAFGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::RaycastHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAOHPGFNKB_NJEPOLNAFGF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NJEPOLNAFGF(::UnityEngine::Vector2 a1, ::UnityEngine::RaycastHit* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_MBOCAJADFOO = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MBOCAJADFOO { static constexpr ::std::uintptr_t rva = 0xC644520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MBOCAJADFOO"; using Fn = Fn_MBOCAJADFOO; };
    ::UnityEngine::GameObject* MBOCAJADFOO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAOHPGFNKB_MBOCAJADFOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAOHPGFNKB_MBOCAJADFOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_MBOCAJADFOO(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PAHEIGLPKJE = ::RPG::GameCore::ActivityHipplenInteractInfoRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PAHEIGLPKJE { static constexpr ::std::uintptr_t rva = 0xC644890u; static constexpr int slot = 20; static constexpr ::std::string_view name = "PAHEIGLPKJE"; using Fn = Fn_PAHEIGLPKJE; };
    ::RPG::GameCore::ActivityHipplenInteractInfoRow* PAHEIGLPKJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAOHPGFNKB_PAHEIGLPKJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHipplenInteractInfoRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAOHPGFNKB_PAHEIGLPKJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ActivityHipplenInteractInfoRow* CallVirtual_PAHEIGLPKJE() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ActivityHipplenInteractInfoRow*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFAOHPGFNKB) == 0x50, "LFAOHPGFNKB size mismatch");
static_assert(offsetof(LFAOHPGFNKB, MDOMBPFNPGB) == 0x48, "LFAOHPGFNKB.MDOMBPFNPGB offset mismatch");
UNITYSDK_DIAG_POP
