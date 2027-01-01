#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEMGDPFONMP_CTOR_OFFSET UNITYSDK_OFFSET(0x17167F10)
#define FEMGDPFONMP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17167E90)
#define FEMGDPFONMP_NFBOEEFMOON_OFFSET UNITYSDK_OFFSET(0x17167F20)
#define FEMGDPFONMP_GET_NODEID_OFFSET UNITYSDK_OFFSET(0x17167FB0)
#define FEMGDPFONMP_SET_NODEID_OFFSET UNITYSDK_OFFSET(0x17167FC0)
#define FEMGDPFONMP_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17167FD0)
#define FEMGDPFONMP_JMCDPBLNMLO_OFFSET UNITYSDK_OFFSET(0x17168050)
#define FEMGDPFONMP_GET_DUMMYINVERSEDINDEX_OFFSET UNITYSDK_OFFSET(0x171680A0)
#define FEMGDPFONMP_SET_DUMMYINVERSEDINDEX_OFFSET UNITYSDK_OFFSET(0x171680B0)

namespace offsets {
struct FEMGDPFONMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75437u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEHODNKAAMH = 0x10u;
    static constexpr ::std::size_t kField_m_DummyInversedIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NodeID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17167F10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17167E90u;
    static constexpr ::std::uintptr_t kRva_NFBOEEFMOON = 0x17167F20u;
    static constexpr ::std::uintptr_t kRva_get_NodeID = 0x17167FB0u;
    static constexpr int kSlot_get_NodeID = 4;
    static constexpr ::std::uintptr_t kRva_set_NodeID = 0x17167FC0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x17167FD0u;
    static constexpr int kSlot_get_IconPath = 5;
    static constexpr ::std::uintptr_t kRva_JMCDPBLNMLO = 0x17168050u;
    static constexpr int kSlot_JMCDPBLNMLO = 6;
    static constexpr ::std::uintptr_t kRva_get_DummyInversedIndex = 0x171680A0u;
    static constexpr int kSlot_get_DummyInversedIndex = 7;
    static constexpr ::std::uintptr_t kRva_set_DummyInversedIndex = 0x171680B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEMGDPFONMP_TypeDefinitionIndex = 75437u;
#pragma pack(push, 1)
class FEMGDPFONMP : public ::Il2CppObject {
public:
    ::DLCPHCINDJF* EEHODNKAAMH; // 0x10
    ::std::uint8_t m_DummyInversedIndex_k_u_BackingField[0x8]; // 0x18 (opaque: System.Nullable<System.Int32>)
    ::System::UInt32 m_NodeID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17167F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMGDPFONMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMGDPFONMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FEMGDPFONMP* (*)(::GEDMHFPPBHN*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17167E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FEMGDPFONMP* BPLPBPMEODA(::GEDMHFPPBHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMGDPFONMP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FEMGDPFONMP* (*)(::GEDMHFPPBHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMGDPFONMP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NFBOEEFMOON = ::FEMGDPFONMP* (*)(::PHKFMKDHNBO*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NFBOEEFMOON { static constexpr ::std::uintptr_t rva = 0x17167F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFBOEEFMOON"; using Fn = Fn_NFBOEEFMOON; };
    static ::FEMGDPFONMP* NFBOEEFMOON(::PHKFMKDHNBO* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMGDPFONMP_NFBOEEFMOON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FEMGDPFONMP* (*)(::PHKFMKDHNBO*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMGDPFONMP_NFBOEEFMOON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_NodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeID { static constexpr ::std::uintptr_t rva = 0x17167FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NodeID"; using Fn = Fn_get_NodeID; };
    ::System::UInt32 get_NodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMGDPFONMP_GET_NODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMGDPFONMP_GET_NODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_NodeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_NodeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NodeID { static constexpr ::std::uintptr_t rva = 0x17167FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeID"; using Fn = Fn_set_NodeID; };
    ::System::Void set_NodeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMGDPFONMP_SET_NODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMGDPFONMP_SET_NODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x17167FD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMGDPFONMP_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMGDPFONMP_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JMCDPBLNMLO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JMCDPBLNMLO { static constexpr ::std::uintptr_t rva = 0x17168050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JMCDPBLNMLO"; using Fn = Fn_JMCDPBLNMLO; };
    ::System::Boolean JMCDPBLNMLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMGDPFONMP_JMCDPBLNMLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMGDPFONMP_JMCDPBLNMLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JMCDPBLNMLO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_DummyInversedIndex = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DummyInversedIndex { static constexpr ::std::uintptr_t rva = 0x171680A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_DummyInversedIndex"; using Fn = Fn_get_DummyInversedIndex; };
    ::Il2CppObject* get_DummyInversedIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMGDPFONMP_GET_DUMMYINVERSEDINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMGDPFONMP_GET_DUMMYINVERSEDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DummyInversedIndex() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_DummyInversedIndex = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DummyInversedIndex { static constexpr ::std::uintptr_t rva = 0x171680B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DummyInversedIndex"; using Fn = Fn_set_DummyInversedIndex; };
    ::System::Void set_DummyInversedIndex(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMGDPFONMP_SET_DUMMYINVERSEDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMGDPFONMP_SET_DUMMYINVERSEDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEMGDPFONMP) == 0x28, "FEMGDPFONMP size mismatch");
static_assert(offsetof(FEMGDPFONMP, EEHODNKAAMH) == 0x10, "FEMGDPFONMP.EEHODNKAAMH offset mismatch");
static_assert(offsetof(FEMGDPFONMP, m_DummyInversedIndex_k_u_BackingField) == 0x18, "FEMGDPFONMP.m_DummyInversedIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(FEMGDPFONMP, m_NodeID_k_u_BackingField) == 0x20, "FEMGDPFONMP.m_NodeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
