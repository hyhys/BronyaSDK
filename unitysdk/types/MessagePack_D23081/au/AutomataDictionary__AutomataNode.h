#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB27BC0)
#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_GET_HASCHILDREN_OFFSET UNITYSDK_OFFSET(0x1DB29980)
#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_ADD_OFFSET UNITYSDK_OFFSET(0x1DB28040)
#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_ADD_OFFSET_2 UNITYSDK_OFFSET(0x1DB28010)
#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1DB29990)
#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_YIELDCHILDREN_OFFSET UNITYSDK_OFFSET(0x1DB283C0)
#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_EMITSEARCHNEXT_OFFSET UNITYSDK_OFFSET(0x1DB28C70)
#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_EMITSEARCHNEXTCORE_OFFSET UNITYSDK_OFFSET(0x1DB29D30)

namespace MessagePack::Internal {
namespace offsets {
struct AutomataDictionary__AutomataNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7306u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OriginalKey = 0x10u;
    static constexpr ::std::size_t kField_nextKeys = 0x18u;
    static constexpr ::std::size_t kField_nexts = 0x20u;
    static constexpr ::std::size_t kField_count = 0x28u;
    static constexpr ::std::size_t kField_Value = 0x2Cu;
    static constexpr ::std::size_t kField_Key = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB27BC0u;
    static constexpr ::std::uintptr_t kRva_get_HasChildren = 0x1DB29980u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1DB28040u;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x1DB28010u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x1DB29990u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_YieldChildren = 0x1DB283C0u;
    static constexpr ::std::uintptr_t kRva_EmitSearchNext = 0x1DB28C70u;
    static constexpr ::std::uintptr_t kRva_EmitSearchNextCore = 0x1DB29D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutomataDictionary__AutomataNode_TypeDefinitionIndex = 7306u;
#pragma pack(push, 1)
class AutomataDictionary__AutomataNode : public ::Il2CppObject {
public:
    using u_u_c = ::MessagePack::Internal::AutomataDictionary__AutomataNode__u_u_c;
    using u_u_c_u_DisplayClass16_0 = ::MessagePack::Internal::AutomataDictionary__AutomataNode__u_u_c_u_DisplayClass16_0;
    using m_YieldChildren_d_u_14 = ::MessagePack::Internal::AutomataDictionary__AutomataNode__m_YieldChildren_d_u_14;
    ::System::String* OriginalKey; // 0x10
    ::Il2CppArray<::System::UInt64>* nextKeys; // 0x18
    ::Il2CppArray<::MessagePack::Internal::AutomataDictionary__AutomataNode*>* nexts; // 0x20
    ::System::Int32 count; // 0x28
    ::System::Int32 Value; // 0x2C
    ::System::UInt64 Key; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB27BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasChildren = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasChildren { static constexpr ::std::uintptr_t rva = 0x1DB29980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasChildren"; using Fn = Fn_get_HasChildren; };
    ::System::Boolean get_HasChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_GET_HASCHILDREN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_GET_HASCHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::MessagePack::Internal::AutomataDictionary__AutomataNode* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1DB28040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::MessagePack::Internal::AutomataDictionary__AutomataNode* Add(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_ADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::Internal::AutomataDictionary__AutomataNode* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add_2 = ::MessagePack::Internal::AutomataDictionary__AutomataNode* (*)(void*, ::System::UInt64, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x1DB28010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::MessagePack::Internal::AutomataDictionary__AutomataNode* Add_2(::System::UInt64 a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_ADD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::Internal::AutomataDictionary__AutomataNode* (*)(void*, ::System::UInt64, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_ADD_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::MessagePack::Internal::AutomataDictionary__AutomataNode*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x1DB29990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::MessagePack::Internal::AutomataDictionary__AutomataNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MessagePack::Internal::AutomataDictionary__AutomataNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::MessagePack::Internal::AutomataDictionary__AutomataNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_YieldChildren = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_YieldChildren { static constexpr ::std::uintptr_t rva = 0x1DB283C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YieldChildren"; using Fn = Fn_YieldChildren; };
    ::Il2CppObject* YieldChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_YIELDCHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_YIELDCHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitSearchNext = ::System::Void (*)(void*, ::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_EmitSearchNext { static constexpr ::std::uintptr_t rva = 0x1DB28C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitSearchNext"; using Fn = Fn_EmitSearchNext; };
    ::System::Void EmitSearchNext(::System::Reflection::Emit::ILGenerator* a1, ::System::Reflection::Emit::LocalBuilder* a2, ::System::Reflection::Emit::LocalBuilder* a3, ::Il2CppObject* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_EMITSEARCHNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_EMITSEARCHNEXT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EmitSearchNextCore = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::Il2CppObject*, ::System::Action*, ::Il2CppArray<::MessagePack::Internal::AutomataDictionary__AutomataNode*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitSearchNextCore { static constexpr ::std::uintptr_t rva = 0x1DB29D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitSearchNextCore"; using Fn = Fn_EmitSearchNextCore; };
    static ::System::Void EmitSearchNextCore(::System::Reflection::Emit::ILGenerator* a1, ::System::Reflection::Emit::LocalBuilder* a2, ::System::Reflection::Emit::LocalBuilder* a3, ::Il2CppObject* a4, ::System::Action* a5, ::Il2CppArray<::MessagePack::Internal::AutomataDictionary__AutomataNode*>* a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_EMITSEARCHNEXTCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, ::System::Reflection::Emit::LocalBuilder*, ::Il2CppObject*, ::System::Action*, ::Il2CppArray<::MessagePack::Internal::AutomataDictionary__AutomataNode*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_EMITSEARCHNEXTCORE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutomataDictionary__AutomataNode) == 0x38, "AutomataDictionary__AutomataNode size mismatch");
static_assert(offsetof(AutomataDictionary__AutomataNode, OriginalKey) == 0x10, "AutomataDictionary__AutomataNode.OriginalKey offset mismatch");
static_assert(offsetof(AutomataDictionary__AutomataNode, nextKeys) == 0x18, "AutomataDictionary__AutomataNode.nextKeys offset mismatch");
static_assert(offsetof(AutomataDictionary__AutomataNode, nexts) == 0x20, "AutomataDictionary__AutomataNode.nexts offset mismatch");
static_assert(offsetof(AutomataDictionary__AutomataNode, count) == 0x28, "AutomataDictionary__AutomataNode.count offset mismatch");
static_assert(offsetof(AutomataDictionary__AutomataNode, Value) == 0x2C, "AutomataDictionary__AutomataNode.Value offset mismatch");
static_assert(offsetof(AutomataDictionary__AutomataNode, Key) == 0x30, "AutomataDictionary__AutomataNode.Key offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
