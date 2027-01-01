#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICCCNAJCCLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1793B570)
#define ICCCNAJCCLE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1793B4C0)
#define ICCCNAJCCLE_MCAMMPHKDBG_OFFSET UNITYSDK_OFFSET(0x1793B580)
#define ICCCNAJCCLE_GET_NODEID_OFFSET UNITYSDK_OFFSET(0x1793B5E0)
#define ICCCNAJCCLE_SET_NODEID_OFFSET UNITYSDK_OFFSET(0x1793B5F0)
#define ICCCNAJCCLE_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x1793B600)
#define ICCCNAJCCLE_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x1793B610)
#define ICCCNAJCCLE_JMCDPBLNMLO_OFFSET UNITYSDK_OFFSET(0x1793B620)
#define ICCCNAJCCLE_GET_DUMMYINVERSEDINDEX_OFFSET UNITYSDK_OFFSET(0x1793B660)

namespace offsets {
struct ICCCNAJCCLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75438u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NodeID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1793B570u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1793B4C0u;
    static constexpr ::std::uintptr_t kRva_MCAMMPHKDBG = 0x1793B580u;
    static constexpr ::std::uintptr_t kRva_get_NodeID = 0x1793B5E0u;
    static constexpr int kSlot_get_NodeID = 4;
    static constexpr ::std::uintptr_t kRva_set_NodeID = 0x1793B5F0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x1793B600u;
    static constexpr int kSlot_get_IconPath = 5;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x1793B610u;
    static constexpr ::std::uintptr_t kRva_JMCDPBLNMLO = 0x1793B620u;
    static constexpr int kSlot_JMCDPBLNMLO = 6;
    static constexpr ::std::uintptr_t kRva_get_DummyInversedIndex = 0x1793B660u;
    static constexpr int kSlot_get_DummyInversedIndex = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICCCNAJCCLE_TypeDefinitionIndex = 75438u;
#pragma pack(push, 1)
class ICCCNAJCCLE : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_NodeID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1793B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCCNAJCCLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCCNAJCCLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ICCCNAJCCLE* (*)(::GEDMHFPPBHN*, ::RPG::Client::BattleAvatarNihiluxCustomUIData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1793B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ICCCNAJCCLE* BPLPBPMEODA(::GEDMHFPPBHN* a1, ::RPG::Client::BattleAvatarNihiluxCustomUIData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCCNAJCCLE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ICCCNAJCCLE* (*)(::GEDMHFPPBHN*, ::RPG::Client::BattleAvatarNihiluxCustomUIData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCCNAJCCLE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MCAMMPHKDBG = ::ICCCNAJCCLE* (*)(::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_MCAMMPHKDBG { static constexpr ::std::uintptr_t rva = 0x1793B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCAMMPHKDBG"; using Fn = Fn_MCAMMPHKDBG; };
    static ::ICCCNAJCCLE* MCAMMPHKDBG(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCCNAJCCLE_MCAMMPHKDBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ICCCNAJCCLE* (*)(::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCCNAJCCLE_MCAMMPHKDBG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_NodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeID { static constexpr ::std::uintptr_t rva = 0x1793B5E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NodeID"; using Fn = Fn_get_NodeID; };
    ::System::UInt32 get_NodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCCNAJCCLE_GET_NODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCCNAJCCLE_GET_NODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_NodeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_NodeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NodeID { static constexpr ::std::uintptr_t rva = 0x1793B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeID"; using Fn = Fn_set_NodeID; };
    ::System::Void set_NodeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCCNAJCCLE_SET_NODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCCNAJCCLE_SET_NODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x1793B600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCCNAJCCLE_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCCNAJCCLE_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x1793B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCCNAJCCLE_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCCNAJCCLE_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMCDPBLNMLO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JMCDPBLNMLO { static constexpr ::std::uintptr_t rva = 0x1793B620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JMCDPBLNMLO"; using Fn = Fn_JMCDPBLNMLO; };
    ::System::Boolean JMCDPBLNMLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCCNAJCCLE_JMCDPBLNMLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCCNAJCCLE_JMCDPBLNMLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JMCDPBLNMLO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_DummyInversedIndex = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DummyInversedIndex { static constexpr ::std::uintptr_t rva = 0x1793B660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_DummyInversedIndex"; using Fn = Fn_get_DummyInversedIndex; };
    ::Il2CppObject* get_DummyInversedIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCCNAJCCLE_GET_DUMMYINVERSEDINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCCNAJCCLE_GET_DUMMYINVERSEDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DummyInversedIndex() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICCCNAJCCLE) == 0x20, "ICCCNAJCCLE size mismatch");
static_assert(offsetof(ICCCNAJCCLE, m_IconPath_k_u_BackingField) == 0x10, "ICCCNAJCCLE.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ICCCNAJCCLE, m_NodeID_k_u_BackingField) == 0x18, "ICCCNAJCCLE.m_NodeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
