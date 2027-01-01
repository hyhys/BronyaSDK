#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJBOCLCFBEO_CTOR_OFFSET UNITYSDK_OFFSET(0xC5711A0)
#define BJBOCLCFBEO_GET_ISENDVERTEX_OFFSET UNITYSDK_OFFSET(0xC571170)
#define BJBOCLCFBEO_SET_ISENDVERTEX_OFFSET UNITYSDK_OFFSET(0xC571180)
#define BJBOCLCFBEO_GET_PREDECESSORS_OFFSET UNITYSDK_OFFSET(0xC571190)

namespace offsets {
struct BJBOCLCFBEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77932u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Predecessors_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsEndVertex_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5711A0u;
    static constexpr ::std::uintptr_t kRva_get_IsEndVertex = 0xC571170u;
    static constexpr int kSlot_get_IsEndVertex = 4;
    static constexpr ::std::uintptr_t kRva_set_IsEndVertex = 0xC571180u;
    static constexpr ::std::uintptr_t kRva_get_Predecessors = 0xC571190u;
    static constexpr int kSlot_get_Predecessors = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJBOCLCFBEO_TypeDefinitionIndex = 77932u;
#pragma pack(push, 1)
class BJBOCLCFBEO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_Predecessors_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsEndVertex_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5711A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBOCLCFBEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBOCLCFBEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEndVertex = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEndVertex { static constexpr ::std::uintptr_t rva = 0xC571170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsEndVertex"; using Fn = Fn_get_IsEndVertex; };
    ::Il2CppObject* get_IsEndVertex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBOCLCFBEO_GET_ISENDVERTEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBOCLCFBEO_GET_ISENDVERTEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsEndVertex() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsEndVertex = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsEndVertex { static constexpr ::std::uintptr_t rva = 0xC571180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEndVertex"; using Fn = Fn_set_IsEndVertex; };
    ::System::Void set_IsEndVertex(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBOCLCFBEO_SET_ISENDVERTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBOCLCFBEO_SET_ISENDVERTEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Predecessors = ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Predecessors { static constexpr ::std::uintptr_t rva = 0xC571190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Predecessors"; using Fn = Fn_get_Predecessors; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* get_Predecessors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBOCLCFBEO_GET_PREDECESSORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBOCLCFBEO_GET_PREDECESSORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* CallVirtual_get_Predecessors() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJBOCLCFBEO) == 0x20, "BJBOCLCFBEO size mismatch");
static_assert(offsetof(BJBOCLCFBEO, m_Predecessors_k_u_BackingField) == 0x10, "BJBOCLCFBEO.m_Predecessors_k_u_BackingField offset mismatch");
static_assert(offsetof(BJBOCLCFBEO, m_IsEndVertex_k_u_BackingField) == 0x18, "BJBOCLCFBEO.m_IsEndVertex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
