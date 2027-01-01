#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_CTOR_OFFSET UNITYSDK_OFFSET(0xD11FBA0)
#define PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD120850)
#define PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD120860)
#define PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_VALUETUPLE_RPG_GAMECORE_RELICTYPE_RPG_AVATARSYSTEM_IRELICPROXY_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD120A20)
#define PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD120A30)
#define PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD120A80)
#define PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_VALUETUPLE_RPG_GAMECORE_RELICTYPE_RPG_AVATARSYSTEM_IRELICPROXY_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD120AD0)
#define PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD120B30)

namespace offsets {
struct PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65441u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_specialAvatarRelicRow = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_3_u_specialAvatarRelicRow = 0x28u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x30u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x3Cu;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD11FBA0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xD120850u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xD120860u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_ValueTuple_RPG_GameCore_RelicType_RPG_AvatarSystem_IRe_2A19F680 = 0xD120A20u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_ValueTuple_RPG_GameCore_RelicType_RPG_AvatarSystem_IRe_2A19F680 = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xD120A30u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xD120A80u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_ValueTuple_RPG_GameCore_RelicType_RPG_AvatarSystem_IRe_0F608C4C = 0xD120AD0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_ValueTuple_RPG_GameCore_RelicType_RPG_AvatarSystem_IRe_0F608C4C = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xD120B30u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5_TypeDefinitionIndex = 65441u;
#pragma pack(push, 1)
class PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5 : public ::Il2CppObject {
public:
    ::RPG::GameCore::SpecialAvatarRelicRow* specialAvatarRelicRow; // 0x10
    ::std::uint8_t u_u_2_u_current[0x10]; // 0x18 (opaque: System.ValueTuple<RPG.GameCore.RelicType, KGHMBCLFFLG>)
    ::RPG::GameCore::SpecialAvatarRelicRow* u_u_3_u_specialAvatarRelicRow; // 0x28
    ::Il2CppArray<::OKGJHHOHIIJ*>* u_u_7_u_wrap1; // 0x30
    ::System::Int32 u_u_l_u_initialThreadId; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x3C
    ::System::Int32 u_u_7_u_wrap2; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD11FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xD120850u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xD120860u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_ValueTuple_RPG_GameCore_RelicType_RPG_AvatarSystem_IRe_2A19F680 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_ValueTuple_RPG_GameCore_RelicType_RPG_AvatarSystem_IRe_2A19F680 { static constexpr ::std::uintptr_t rva = 0xD120A20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.ValueTuple<RPG.GameCore.RelicType,RPG.AvatarSystem.IRelicProxy>>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_ValueTuple_RPG_GameCore_RelicType_RPG_AvatarSystem_IRe_2A19F680; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_ValueTuple_RPG_GameCore_RelicType_RPG_AvatarSystem_IRe_2A19F680(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_VALUETUPLE_RPG_GAMECORE_RELICTYPE_RPG_AVATARSYSTEM_IRELICPROXY_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_VALUETUPLE_RPG_GAMECORE_RELICTYPE_RPG_AVATARSYSTEM_IRELICPROXY_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_ValueTuple_RPG_GameCore_RelicType_RPG_AvatarSystem_IRe_2A19F680() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xD120A30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xD120A80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_ValueTuple_RPG_GameCore_RelicType_RPG_AvatarSystem_IRe_0F608C4C = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_ValueTuple_RPG_GameCore_RelicType_RPG_AvatarSystem_IRe_0F608C4C { static constexpr ::std::uintptr_t rva = 0xD120AD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.ValueTuple<RPG.GameCore.RelicType,RPG.AvatarSystem.IRelicProxy>>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_ValueTuple_RPG_GameCore_RelicType_RPG_AvatarSystem_IRe_0F608C4C; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_ValueTuple_RPG_GameCore_RelicType_RPG_AvatarSystem_IRe_0F608C4C(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_VALUETUPLE_RPG_GAMECORE_RELICTYPE_RPG_AVATARSYSTEM_IRELICPROXY_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_VALUETUPLE_RPG_GAMECORE_RELICTYPE_RPG_AVATARSYSTEM_IRELICPROXY_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_ValueTuple_RPG_GameCore_RelicType_RPG_AvatarSystem_IRe_0F608C4C() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xD120B30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCNOHEGKHKM_U_U_TORELICSFROMROW_D_U_5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5) == 0x48, "PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5 size mismatch");
static_assert(offsetof(PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5, specialAvatarRelicRow) == 0x10, "PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5.specialAvatarRelicRow offset mismatch");
static_assert(offsetof(PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5, u_u_2_u_current) == 0x18, "PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5.u_u_2_u_current offset mismatch");
static_assert(offsetof(PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5, u_u_3_u_specialAvatarRelicRow) == 0x28, "PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5.u_u_3_u_specialAvatarRelicRow offset mismatch");
static_assert(offsetof(PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5, u_u_7_u_wrap1) == 0x30, "PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5, u_u_l_u_initialThreadId) == 0x38, "PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5, u_u_1_u_state) == 0x3C, "PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5.u_u_1_u_state offset mismatch");
static_assert(offsetof(PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5, u_u_7_u_wrap2) == 0x40, "PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5.u_u_7_u_wrap2 offset mismatch");
UNITYSDK_DIAG_POP
