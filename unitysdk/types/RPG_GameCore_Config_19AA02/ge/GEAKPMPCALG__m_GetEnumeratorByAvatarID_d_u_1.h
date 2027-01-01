#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE8EA90)
#define GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EE8EBF0)
#define GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1EE8EC10)
#define GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_STORYATLASROW_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1EE8ED30)
#define GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1EE8ED40)
#define GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1EE8ED90)

namespace offsets {
struct GEAKPMPCALG__m_GetEnumeratorByAvatarID_d_u_17_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13121u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField__iter_5_u_2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x58u;
    static constexpr ::std::size_t kField_avatarID = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE8EA90u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1EE8EBF0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1EE8EC10u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_GameCore_StoryAtlasRow_u_get_Current = 0x1EE8ED30u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_GameCore_StoryAtlasRow_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1EE8ED40u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1EE8ED90u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEAKPMPCALG__m_GetEnumeratorByAvatarID_d_u_17_TypeDefinitionIndex = 13121u;
#pragma pack(push, 1)
class GEAKPMPCALG__m_GetEnumeratorByAvatarID_d_u_17 : public ::Il2CppObject {
public:
    ::RPG::GameCore::StoryAtlasRow* u_u_2_u_current; // 0x10
    ::std::uint8_t _iter_5_u_2[0x40]; // 0x18 (opaque: RPG.GameCore.FixEnumerator<RPG.GameCore.CommonIndexKey, RPG.GameCore.StoryAtlasRow>)
    ::System::Int32 u_u_1_u_state; // 0x58
    ::System::UInt32 avatarID; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE8EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1EE8EBF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1EE8EC10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_GameCore_StoryAtlasRow_u_get_Current = ::RPG::GameCore::StoryAtlasRow* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_GameCore_StoryAtlasRow_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1EE8ED30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.GameCore.StoryAtlasRow>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_GameCore_StoryAtlasRow_u_get_Current; };
    ::RPG::GameCore::StoryAtlasRow* System_Collections_Generic_IEnumerator_RPG_GameCore_StoryAtlasRow_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_STORYATLASROW_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StoryAtlasRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_STORYATLASROW_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::StoryAtlasRow* CallVirtual_System_Collections_Generic_IEnumerator_RPG_GameCore_StoryAtlasRow_u_get_Current() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::StoryAtlasRow*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1EE8ED40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1EE8ED90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEAKPMPCALG_M_GETENUMERATORBYAVATARID_D_U_17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEAKPMPCALG__m_GetEnumeratorByAvatarID_d_u_17) == 0x60, "GEAKPMPCALG__m_GetEnumeratorByAvatarID_d_u_17 size mismatch");
static_assert(offsetof(GEAKPMPCALG__m_GetEnumeratorByAvatarID_d_u_17, u_u_2_u_current) == 0x10, "GEAKPMPCALG__m_GetEnumeratorByAvatarID_d_u_17.u_u_2_u_current offset mismatch");
static_assert(offsetof(GEAKPMPCALG__m_GetEnumeratorByAvatarID_d_u_17, _iter_5_u_2) == 0x18, "GEAKPMPCALG__m_GetEnumeratorByAvatarID_d_u_17._iter_5_u_2 offset mismatch");
static_assert(offsetof(GEAKPMPCALG__m_GetEnumeratorByAvatarID_d_u_17, u_u_1_u_state) == 0x58, "GEAKPMPCALG__m_GetEnumeratorByAvatarID_d_u_17.u_u_1_u_state offset mismatch");
static_assert(offsetof(GEAKPMPCALG__m_GetEnumeratorByAvatarID_d_u_17, avatarID) == 0x5C, "GEAKPMPCALG__m_GetEnumeratorByAvatarID_d_u_17.avatarID offset mismatch");
UNITYSDK_DIAG_POP
