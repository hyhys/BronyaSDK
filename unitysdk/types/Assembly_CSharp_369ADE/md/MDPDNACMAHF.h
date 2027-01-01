#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDPDNACMAHF_CTOR_OFFSET UNITYSDK_OFFSET(0xC8E8A50)
#define MDPDNACMAHF_GET_UNIQUEDIALOGUEID_OFFSET UNITYSDK_OFFSET(0xC8E8A40)
#define MDPDNACMAHF_GETROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xC8E8A70)
#define MDPDNACMAHF_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xC8E8AB0)
#define MDPDNACMAHF_GCCALFDJDNM_OFFSET UNITYSDK_OFFSET(0xC8D5B40)

namespace offsets {
struct MDPDNACMAHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70132u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UniqueDialogueID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_JAMLPLHNDCN = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8E8A50u;
    static constexpr ::std::uintptr_t kRva_get_UniqueDialogueID = 0xC8E8A40u;
    static constexpr ::std::uintptr_t kRva_GetRogueActionID = 0xC8E8A70u;
    static constexpr int kSlot_GetRogueActionID = 4;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xC8E8AB0u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_GCCALFDJDNM = 0xC8D5B40u;
    static constexpr int kSlot_GCCALFDJDNM = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDPDNACMAHF_TypeDefinitionIndex = 70132u;
#pragma pack(push, 1)
class MDPDNACMAHF : public ::Il2CppObject {
public:
    ::System::UInt32 m_UniqueDialogueID_k_u_BackingField; // 0x10
    ::System::UInt32 JAMLPLHNDCN; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::FDICOMLMBME*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8E8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::FDICOMLMBME* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDPDNACMAHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::FDICOMLMBME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDPDNACMAHF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_UniqueDialogueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueDialogueID { static constexpr ::std::uintptr_t rva = 0xC8E8A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueDialogueID"; using Fn = Fn_get_UniqueDialogueID; };
    ::System::UInt32 get_UniqueDialogueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDPDNACMAHF_GET_UNIQUEDIALOGUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDPDNACMAHF_GET_UNIQUEDIALOGUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueActionID { static constexpr ::std::uintptr_t rva = 0xC8E8A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRogueActionID"; using Fn = Fn_GetRogueActionID; };
    ::System::UInt32 GetRogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDPDNACMAHF_GETROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDPDNACMAHF_GETROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xC8E8AB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDPDNACMAHF_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDPDNACMAHF_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GCCALFDJDNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCCALFDJDNM { static constexpr ::std::uintptr_t rva = 0xC8D5B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GCCALFDJDNM"; using Fn = Fn_GCCALFDJDNM; };
    ::System::Void GCCALFDJDNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDPDNACMAHF_GCCALFDJDNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDPDNACMAHF_GCCALFDJDNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GCCALFDJDNM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDPDNACMAHF) == 0x18, "MDPDNACMAHF size mismatch");
static_assert(offsetof(MDPDNACMAHF, m_UniqueDialogueID_k_u_BackingField) == 0x10, "MDPDNACMAHF.m_UniqueDialogueID_k_u_BackingField offset mismatch");
static_assert(offsetof(MDPDNACMAHF, JAMLPLHNDCN) == 0x14, "MDPDNACMAHF.JAMLPLHNDCN offset mismatch");
UNITYSDK_DIAG_POP
