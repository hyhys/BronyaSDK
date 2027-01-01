#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlowContext.h"

#define NMHELBLGPEC_CTOR_OFFSET UNITYSDK_OFFSET(0xCD1F540)
#define NMHELBLGPEC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCD1F6D0)
#define NMHELBLGPEC_RECEIVEEVENT_OFFSET UNITYSDK_OFFSET(0xCD1F8D0)
#define NMHELBLGPEC_RECEIVEMESSAGE_OFFSET UNITYSDK_OFFSET(0xCD1F930)

namespace offsets {
struct NMHELBLGPEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79714u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEMMHLHDGBO = 0x20u;
    static constexpr ::std::size_t kField_KHKJHLDABDK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD1F540u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCD1F6D0u;
    static constexpr ::std::uintptr_t kRva_ReceiveEvent = 0xCD1F8D0u;
    static constexpr int kSlot_ReceiveEvent = 6;
    static constexpr ::std::uintptr_t kRva_ReceiveMessage = 0xCD1F930u;
    static constexpr int kSlot_ReceiveMessage = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMHELBLGPEC_TypeDefinitionIndex = 79714u;
#pragma pack(push, 1)
class NMHELBLGPEC : public ::RPG::Client::BaseGameFlowContext {
public:
    ::PLLPNJOEDHF* HEMMHLHDGBO; // 0x20
    ::JJGCEENBHPJ* KHKJHLDABDK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD1F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHELBLGPEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHELBLGPEC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NMHELBLGPEC* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCD1F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NMHELBLGPEC* BPLPBPMEODA(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHELBLGPEC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMHELBLGPEC* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHELBLGPEC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReceiveEvent = ::System::Void (*)(void*, ::KLJANPDNDBJ*, const ::MethodInfo*);
    struct Hook_ReceiveEvent { static constexpr ::std::uintptr_t rva = 0xCD1F8D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ReceiveEvent"; using Fn = Fn_ReceiveEvent; };
    ::System::Void ReceiveEvent(::KLJANPDNDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHELBLGPEC_RECEIVEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLJANPDNDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHELBLGPEC_RECEIVEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReceiveEvent(::KLJANPDNDBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ReceiveMessage = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReceiveMessage { static constexpr ::std::uintptr_t rva = 0xCD1F930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ReceiveMessage"; using Fn = Fn_ReceiveMessage; };
    ::System::Void ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHELBLGPEC_RECEIVEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHELBLGPEC_RECEIVEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMHELBLGPEC) == 0x30, "NMHELBLGPEC size mismatch");
static_assert(offsetof(NMHELBLGPEC, HEMMHLHDGBO) == 0x20, "NMHELBLGPEC.HEMMHLHDGBO offset mismatch");
static_assert(offsetof(NMHELBLGPEC, KHKJHLDABDK) == 0x28, "NMHELBLGPEC.KHKJHLDABDK offset mismatch");
UNITYSDK_DIAG_POP
