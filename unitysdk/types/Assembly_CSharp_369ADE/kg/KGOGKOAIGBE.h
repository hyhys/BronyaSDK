#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGOGKOAIGBE_CTOR_OFFSET UNITYSDK_OFFSET(0xC37D8D0)
#define KGOGKOAIGBE_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xC37D880)
#define KGOGKOAIGBE_GET_SOURCELANEINDEX_OFFSET UNITYSDK_OFFSET(0xC37D890)
#define KGOGKOAIGBE_GET_SOURCELANEPOSITION_OFFSET UNITYSDK_OFFSET(0xC37D8A0)
#define KGOGKOAIGBE_GET_WASRELOCATED_OFFSET UNITYSDK_OFFSET(0xC37D8B0)
#define KGOGKOAIGBE_GET_CELLSNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xC37D8C0)

namespace offsets {
struct KGOGKOAIGBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82585u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CellSnapshots_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SourceLaneIndex_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_WasRelocated_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_SourceLanePosition_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC37D8D0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xC37D880u;
    static constexpr ::std::uintptr_t kRva_get_SourceLaneIndex = 0xC37D890u;
    static constexpr ::std::uintptr_t kRva_get_SourceLanePosition = 0xC37D8A0u;
    static constexpr ::std::uintptr_t kRva_get_WasRelocated = 0xC37D8B0u;
    static constexpr ::std::uintptr_t kRva_get_CellSnapshots = 0xC37D8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGOGKOAIGBE_TypeDefinitionIndex = 82585u;
#pragma pack(push, 1)
class KGOGKOAIGBE : public ::Il2CppObject {
public:
    ::AOPFJGOELGI* m_Entity_k_u_BackingField; // 0x10
    ::Il2CppObject* m_CellSnapshots_k_u_BackingField; // 0x18
    ::System::Int32 m_SourceLaneIndex_k_u_BackingField; // 0x20
    ::System::Boolean m_WasRelocated_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single m_SourceLanePosition_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Single, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC37D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOPFJGOELGI* a1, ::System::Int32 a2, ::System::Single a3, ::System::Boolean a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGOGKOAIGBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Single, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGOGKOAIGBE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Entity = ::AOPFJGOELGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xC37D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::AOPFJGOELGI* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGOGKOAIGBE_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGOGKOAIGBE_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceLaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceLaneIndex { static constexpr ::std::uintptr_t rva = 0xC37D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceLaneIndex"; using Fn = Fn_get_SourceLaneIndex; };
    ::System::Int32 get_SourceLaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGOGKOAIGBE_GET_SOURCELANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGOGKOAIGBE_GET_SOURCELANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceLanePosition = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceLanePosition { static constexpr ::std::uintptr_t rva = 0xC37D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceLanePosition"; using Fn = Fn_get_SourceLanePosition; };
    ::System::Single get_SourceLanePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGOGKOAIGBE_GET_SOURCELANEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGOGKOAIGBE_GET_SOURCELANEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WasRelocated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WasRelocated { static constexpr ::std::uintptr_t rva = 0xC37D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WasRelocated"; using Fn = Fn_get_WasRelocated; };
    ::System::Boolean get_WasRelocated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGOGKOAIGBE_GET_WASRELOCATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGOGKOAIGBE_GET_WASRELOCATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CellSnapshots = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellSnapshots { static constexpr ::std::uintptr_t rva = 0xC37D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellSnapshots"; using Fn = Fn_get_CellSnapshots; };
    ::Il2CppObject* get_CellSnapshots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGOGKOAIGBE_GET_CELLSNAPSHOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGOGKOAIGBE_GET_CELLSNAPSHOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGOGKOAIGBE) == 0x30, "KGOGKOAIGBE size mismatch");
static_assert(offsetof(KGOGKOAIGBE, m_Entity_k_u_BackingField) == 0x10, "KGOGKOAIGBE.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(KGOGKOAIGBE, m_CellSnapshots_k_u_BackingField) == 0x18, "KGOGKOAIGBE.m_CellSnapshots_k_u_BackingField offset mismatch");
static_assert(offsetof(KGOGKOAIGBE, m_SourceLaneIndex_k_u_BackingField) == 0x20, "KGOGKOAIGBE.m_SourceLaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(KGOGKOAIGBE, m_WasRelocated_k_u_BackingField) == 0x24, "KGOGKOAIGBE.m_WasRelocated_k_u_BackingField offset mismatch");
static_assert(offsetof(KGOGKOAIGBE, m_SourceLanePosition_k_u_BackingField) == 0x28, "KGOGKOAIGBE.m_SourceLanePosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
