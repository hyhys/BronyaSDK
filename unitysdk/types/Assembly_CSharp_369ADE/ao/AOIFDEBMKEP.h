#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFCMMMMMIIO.h"

#define AOIFDEBMKEP_CTOR_OFFSET UNITYSDK_OFFSET(0x17394E90)
#define AOIFDEBMKEP_BOEFIBKPEDC_OFFSET UNITYSDK_OFFSET(0x17394BB0)
#define AOIFDEBMKEP_NIBJNBCAAIA_OFFSET UNITYSDK_OFFSET(0x17394C30)
#define AOIFDEBMKEP_MEHIALBHLEJ_OFFSET UNITYSDK_OFFSET(0x17394CB0)
#define AOIFDEBMKEP_MBOCAJADFOO_OFFSET UNITYSDK_OFFSET(0x17394D00)
#define AOIFDEBMKEP_PAHEIGLPKJE_OFFSET UNITYSDK_OFFSET(0x17394E00)

namespace offsets {
struct AOIFDEBMKEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79142u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJJMJLCIFNC = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17394E90u;
    static constexpr ::std::uintptr_t kRva_BOEFIBKPEDC = 0x17394BB0u;
    static constexpr int kSlot_BOEFIBKPEDC = 13;
    static constexpr ::std::uintptr_t kRva_NIBJNBCAAIA = 0x17394C30u;
    static constexpr int kSlot_NIBJNBCAAIA = 15;
    static constexpr ::std::uintptr_t kRva_MEHIALBHLEJ = 0x17394CB0u;
    static constexpr int kSlot_MEHIALBHLEJ = 17;
    static constexpr ::std::uintptr_t kRva_MBOCAJADFOO = 0x17394D00u;
    static constexpr int kSlot_MBOCAJADFOO = 4;
    static constexpr ::std::uintptr_t kRva_PAHEIGLPKJE = 0x17394E00u;
    static constexpr int kSlot_PAHEIGLPKJE = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOIFDEBMKEP_TypeDefinitionIndex = 79142u;
#pragma pack(push, 1)
class AOIFDEBMKEP : public ::KFCMMMMMIIO {
public:
    ::RPG::Client::GameObjectAudio* HJJMJLCIFNC; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17394E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIFDEBMKEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIFDEBMKEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOEFIBKPEDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEFIBKPEDC { static constexpr ::std::uintptr_t rva = 0x17394BB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BOEFIBKPEDC"; using Fn = Fn_BOEFIBKPEDC; };
    ::System::Void BOEFIBKPEDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIFDEBMKEP_BOEFIBKPEDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIFDEBMKEP_BOEFIBKPEDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEFIBKPEDC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NIBJNBCAAIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIBJNBCAAIA { static constexpr ::std::uintptr_t rva = 0x17394C30u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NIBJNBCAAIA"; using Fn = Fn_NIBJNBCAAIA; };
    ::System::Void NIBJNBCAAIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIFDEBMKEP_NIBJNBCAAIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIFDEBMKEP_NIBJNBCAAIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NIBJNBCAAIA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_MEHIALBHLEJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MEHIALBHLEJ { static constexpr ::std::uintptr_t rva = 0x17394CB0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "MEHIALBHLEJ"; using Fn = Fn_MEHIALBHLEJ; };
    ::System::Void MEHIALBHLEJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIFDEBMKEP_MEHIALBHLEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIFDEBMKEP_MEHIALBHLEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MEHIALBHLEJ(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_MBOCAJADFOO = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MBOCAJADFOO { static constexpr ::std::uintptr_t rva = 0x17394D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MBOCAJADFOO"; using Fn = Fn_MBOCAJADFOO; };
    ::UnityEngine::GameObject* MBOCAJADFOO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIFDEBMKEP_MBOCAJADFOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIFDEBMKEP_MBOCAJADFOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_MBOCAJADFOO(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PAHEIGLPKJE = ::RPG::GameCore::ActivityHipplenInteractInfoRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PAHEIGLPKJE { static constexpr ::std::uintptr_t rva = 0x17394E00u; static constexpr int slot = 20; static constexpr ::std::string_view name = "PAHEIGLPKJE"; using Fn = Fn_PAHEIGLPKJE; };
    ::RPG::GameCore::ActivityHipplenInteractInfoRow* PAHEIGLPKJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIFDEBMKEP_PAHEIGLPKJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHipplenInteractInfoRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIFDEBMKEP_PAHEIGLPKJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ActivityHipplenInteractInfoRow* CallVirtual_PAHEIGLPKJE() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ActivityHipplenInteractInfoRow*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOIFDEBMKEP) == 0x50, "AOIFDEBMKEP size mismatch");
static_assert(offsetof(AOIFDEBMKEP, HJJMJLCIFNC) == 0x48, "AOIFDEBMKEP.HJJMJLCIFNC offset mismatch");
UNITYSDK_DIAG_POP
