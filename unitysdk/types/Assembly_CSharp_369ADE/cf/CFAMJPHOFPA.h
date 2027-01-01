#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFAMJPHOFPA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD708D0)
#define CFAMJPHOFPA_GET_STATE_OFFSET UNITYSDK_OFFSET(0xDD70700)
#define CFAMJPHOFPA_SET_STATE_OFFSET UNITYSDK_OFFSET(0xDD70710)
#define CFAMJPHOFPA_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xDD70720)
#define CFAMJPHOFPA_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xDD70730)
#define CFAMJPHOFPA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDD70740)
#define CFAMJPHOFPA_LLLAEGFHOBN_OFFSET UNITYSDK_OFFSET(0xDD708E0)
#define CFAMJPHOFPA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD709A0)

namespace offsets {
struct CFAMJPHOFPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86619u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD708D0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xDD70700u;
    static constexpr int kSlot_get_State = 4;
    static constexpr ::std::uintptr_t kRva_set_State = 0xDD70710u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xDD70720u;
    static constexpr int kSlot_get_LevelID = 5;
    static constexpr ::std::uintptr_t kRva_set_LevelID = 0xDD70730u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDD70740u;
    static constexpr ::std::uintptr_t kRva_LLLAEGFHOBN = 0xDD708E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD709A0u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFAMJPHOFPA_TypeDefinitionIndex = 86619u;
#pragma pack(push, 1)
class CFAMJPHOFPA : public ::Il2CppObject {
public:
    using u_u_O = ::CFAMJPHOFPA__u_u_O;
    ::Il2CppObject* m_State_k_u_BackingField; // 0x10
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x18
    ::System::Boolean GFAMGLFOMGI; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD708D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFAMJPHOFPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFAMJPHOFPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xDD70700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::Il2CppObject* get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFAMJPHOFPA_GET_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFAMJPHOFPA_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xDD70710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFAMJPHOFPA_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFAMJPHOFPA_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xDD70720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFAMJPHOFPA_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFAMJPHOFPA_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LevelID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_LevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelID { static constexpr ::std::uintptr_t rva = 0xDD70730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelID"; using Fn = Fn_set_LevelID; };
    ::System::Void set_LevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFAMJPHOFPA_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFAMJPHOFPA_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CFAMJPHOFPA* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDD70740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CFAMJPHOFPA* BPLPBPMEODA(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFAMJPHOFPA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFAMJPHOFPA* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFAMJPHOFPA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LLLAEGFHOBN = ::KMLEEEFFDAB__StateType (*)(::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress, const ::MethodInfo*);
    struct Hook_LLLAEGFHOBN { static constexpr ::std::uintptr_t rva = 0xDD708E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLLAEGFHOBN"; using Fn = Fn_LLLAEGFHOBN; };
    static ::KMLEEEFFDAB__StateType LLLAEGFHOBN(::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFAMJPHOFPA_LLLAEGFHOBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KMLEEEFFDAB__StateType (*)(::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFAMJPHOFPA_LLLAEGFHOBN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD709A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFAMJPHOFPA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFAMJPHOFPA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFAMJPHOFPA) == 0x20, "CFAMJPHOFPA size mismatch");
static_assert(offsetof(CFAMJPHOFPA, m_State_k_u_BackingField) == 0x10, "CFAMJPHOFPA.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(CFAMJPHOFPA, m_LevelID_k_u_BackingField) == 0x18, "CFAMJPHOFPA.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(CFAMJPHOFPA, GFAMGLFOMGI) == 0x1C, "CFAMJPHOFPA.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
