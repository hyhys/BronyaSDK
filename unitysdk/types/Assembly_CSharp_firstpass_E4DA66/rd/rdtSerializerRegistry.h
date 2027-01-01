#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_RDTSERIALIZERREGISTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xB8C3170)
#define HDG_RDTSERIALIZERREGISTRY_NOTHANDLEDCONVERSION_OFFSET UNITYSDK_OFFSET(0xB8DE0E0)
#define HDG_RDTSERIALIZERREGISTRY_ADDUNKNOWNPRIMITIVE_OFFSET UNITYSDK_OFFSET(0xB8CAB50)
#define HDG_RDTSERIALIZERREGISTRY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xB8DA8B0)
#define HDG_RDTSERIALIZERREGISTRY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB8DB1F0)
#define HDG_RDTSERIALIZERREGISTRY_ADDFIELD_OFFSET UNITYSDK_OFFSET(0xB8DCAF0)
#define HDG_RDTSERIALIZERREGISTRY_CANADDMEMBER_OFFSET UNITYSDK_OFFSET(0xB8DFFB0)
#define HDG_RDTSERIALIZERREGISTRY_READALLFIELDS_OFFSET UNITYSDK_OFFSET(0xB8D6910)
#define HDG_RDTSERIALIZERREGISTRY_MAKENEWLIST_OFFSET UNITYSDK_OFFSET(0xB8E0470)
#define HDG_RDTSERIALIZERREGISTRY_SETARRAYSIZE_OFFSET UNITYSDK_OFFSET(0xB8D55A0)
#define HDG_RDTSERIALIZERREGISTRY_WRITEALLFIELDS_OFFSET UNITYSDK_OFFSET(0xB8D3EE0)
#define HDG_RDTSERIALIZERREGISTRY_INITSKIPPROPERTIES_OFFSET UNITYSDK_OFFSET(0xB8DE0F0)
#define HDG_RDTSERIALIZERREGISTRY_ADDDONTREADPROPERTIES_OFFSET UNITYSDK_OFFSET(0xB8E1830)
#define HDG_RDTSERIALIZERREGISTRY_ADDSKIPFORTYPE_OFFSET UNITYSDK_OFFSET(0xB8E1670)
#define HDG_RDTSERIALIZERREGISTRY_ADDINCLUDEFORTYPE_OFFSET UNITYSDK_OFFSET(0xB8E1880)
#define HDG_RDTSERIALIZERREGISTRY_HASINCLUDEPERTYPE_OFFSET UNITYSDK_OFFSET(0xB8E01D0)
#define HDG_RDTSERIALIZERREGISTRY_INCLUDEMEMBER_OFFSET UNITYSDK_OFFSET(0xB8E0250)
#define HDG_RDTSERIALIZERREGISTRY_SKIPMEMBER_OFFSET UNITYSDK_OFFSET(0xB8E02F0)

namespace Hdg {
namespace offsets {
struct rdtSerializerRegistry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48840u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_dontReadProperties = 0x10u;
    static constexpr ::std::size_t kField_m_failures = 0x18u;
    static constexpr ::std::size_t kField_m_skipTypes = 0x20u;
    static constexpr ::std::size_t kField_m_converters = 0x28u;
    static constexpr ::std::size_t kField_m_unknownPrimitives = 0x30u;
    static constexpr ::std::size_t kField_m_skipPropertiesPerType = 0x38u;
    static constexpr ::std::size_t kField_m_includePropertiesPerType = 0x40u;
    static constexpr ::std::size_t kField_m_skipProperties = 0x48u;
    static constexpr ::std::size_t kField_m_referenceFailures = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8C3170u;
    static constexpr ::std::uintptr_t kRva_NotHandledConversion = 0xB8DE0E0u;
    static constexpr ::std::uintptr_t kRva_AddUnknownPrimitive = 0xB8CAB50u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0xB8DA8B0u;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0xB8DB1F0u;
    static constexpr ::std::uintptr_t kRva_AddField = 0xB8DCAF0u;
    static constexpr ::std::uintptr_t kRva_CanAddMember = 0xB8DFFB0u;
    static constexpr ::std::uintptr_t kRva_ReadAllFields = 0xB8D6910u;
    static constexpr ::std::uintptr_t kRva_MakeNewList = 0xB8E0470u;
    static constexpr ::std::uintptr_t kRva_SetArraySize = 0xB8D55A0u;
    static constexpr ::std::uintptr_t kRva_WriteAllFields = 0xB8D3EE0u;
    static constexpr ::std::uintptr_t kRva_InitSkipProperties = 0xB8DE0F0u;
    static constexpr ::std::uintptr_t kRva_AddDontReadProperties = 0xB8E1830u;
    static constexpr ::std::uintptr_t kRva_AddSkipForType = 0xB8E1670u;
    static constexpr ::std::uintptr_t kRva_AddIncludeForType = 0xB8E1880u;
    static constexpr ::std::uintptr_t kRva_HasIncludePerType = 0xB8E01D0u;
    static constexpr ::std::uintptr_t kRva_IncludeMember = 0xB8E0250u;
    static constexpr ::std::uintptr_t kRva_SkipMember = 0xB8E02F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtSerializerRegistry_TypeDefinitionIndex = 48840u;
#pragma pack(push, 1)
class rdtSerializerRegistry : public ::Il2CppObject {
public:
    using ConvertObjectDelegate = ::Hdg::rdtSerializerRegistry__ConvertObjectDelegate;
    using u_u_O = ::Hdg::rdtSerializerRegistry__u_u_O;
    using u_u_c = ::Hdg::rdtSerializerRegistry__u_u_c;
    ::Il2CppObject* m_dontReadProperties; // 0x10
    ::Il2CppObject* m_failures; // 0x18
    ::Il2CppObject* m_skipTypes; // 0x20
    ::Il2CppDictionary<::System::Type*, ::Hdg::rdtSerializerRegistry__ConvertObjectDelegate*>* m_converters; // 0x28
    ::Il2CppObject* m_unknownPrimitives; // 0x30
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* m_skipPropertiesPerType; // 0x38
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* m_includePropertiesPerType; // 0x40
    ::Il2CppObject* m_skipProperties; // 0x48
    ::Il2CppObject* m_referenceFailures; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8C3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotHandledConversion = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*);
    struct Hook_NotHandledConversion { static constexpr ::std::uintptr_t rva = 0xB8DE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotHandledConversion"; using Fn = Fn_NotHandledConversion; };
    ::Il2CppObject* NotHandledConversion(::Il2CppObject* a1, ::Hdg::rdtSerializerRegistry* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_NOTHANDLEDCONVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_NOTHANDLEDCONVERSION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddUnknownPrimitive = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_AddUnknownPrimitive { static constexpr ::std::uintptr_t rva = 0xB8CAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUnknownPrimitive"; using Fn = Fn_AddUnknownPrimitive; };
    ::System::Void AddUnknownPrimitive(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_ADDUNKNOWNPRIMITIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_ADDUNKNOWNPRIMITIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Serialize = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0xB8DA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::Il2CppObject* Serialize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_SERIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Deserialize = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0xB8DB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::Il2CppObject* Deserialize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_DESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_DESERIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddField = ::System::Void (*)(void*, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>*, ::System::String*, ::Il2CppObject*, ::Hdg::rdtTcpMessageComponents__Property__Type, ::UnityEngine::RangeAttribute*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddField { static constexpr ::std::uintptr_t rva = 0xB8DCAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddField"; using Fn = Fn_AddField; };
    ::System::Void AddField(::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>* a1, ::System::String* a2, ::Il2CppObject* a3, ::Hdg::rdtTcpMessageComponents__Property__Type a4, ::UnityEngine::RangeAttribute* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_ADDFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>*, ::System::String*, ::Il2CppObject*, ::Hdg::rdtTcpMessageComponents__Property__Type, ::UnityEngine::RangeAttribute*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_ADDFIELD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CanAddMember = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Reflection::MemberInfo*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CanAddMember { static constexpr ::std::uintptr_t rva = 0xB8DFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanAddMember"; using Fn = Fn_CanAddMember; };
    ::System::Boolean CanAddMember(::Il2CppObject* a1, ::System::Reflection::MemberInfo* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_CANADDMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Reflection::MemberInfo*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_CANADDMEMBER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadAllFields = ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReadAllFields { static constexpr ::std::uintptr_t rva = 0xB8D6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAllFields"; using Fn = Fn_ReadAllFields; };
    ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>* ReadAllFields(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_READALLFIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_READALLFIELDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MakeNewList = ::Il2CppObject* (*)(void*, ::System::Collections::IList*, ::System::Type*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MakeNewList { static constexpr ::std::uintptr_t rva = 0xB8E0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeNewList"; using Fn = Fn_MakeNewList; };
    ::Il2CppObject* MakeNewList(::System::Collections::IList* a1, ::System::Type* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_MAKENEWLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Collections::IList*, ::System::Type*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_MAKENEWLIST_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetArraySize = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetArraySize { static constexpr ::std::uintptr_t rva = 0xB8D55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetArraySize"; using Fn = Fn_SetArraySize; };
    ::System::Void SetArraySize(::Il2CppObject* a1, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_SETARRAYSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_SETARRAYSIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteAllFields = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteAllFields { static constexpr ::std::uintptr_t rva = 0xB8D3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAllFields"; using Fn = Fn_WriteAllFields; };
    ::System::Void WriteAllFields(::Il2CppObject* a1, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_WRITEALLFIELDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_WRITEALLFIELDS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitSkipProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitSkipProperties { static constexpr ::std::uintptr_t rva = 0xB8DE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSkipProperties"; using Fn = Fn_InitSkipProperties; };
    ::System::Void InitSkipProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_INITSKIPPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_INITSKIPPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddDontReadProperties = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddDontReadProperties { static constexpr ::std::uintptr_t rva = 0xB8E1830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDontReadProperties"; using Fn = Fn_AddDontReadProperties; };
    ::System::Void AddDontReadProperties(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_ADDDONTREADPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_ADDDONTREADPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSkipForType = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_AddSkipForType { static constexpr ::std::uintptr_t rva = 0xB8E1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSkipForType"; using Fn = Fn_AddSkipForType; };
    ::System::Void AddSkipForType(::System::String* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_ADDSKIPFORTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_ADDSKIPFORTYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddIncludeForType = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_AddIncludeForType { static constexpr ::std::uintptr_t rva = 0xB8E1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddIncludeForType"; using Fn = Fn_AddIncludeForType; };
    ::System::Void AddIncludeForType(::System::String* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_ADDINCLUDEFORTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_ADDINCLUDEFORTYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasIncludePerType = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasIncludePerType { static constexpr ::std::uintptr_t rva = 0xB8E01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasIncludePerType"; using Fn = Fn_HasIncludePerType; };
    ::System::Boolean HasIncludePerType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_HASINCLUDEPERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_HASINCLUDEPERTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IncludeMember = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IncludeMember { static constexpr ::std::uintptr_t rva = 0xB8E0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncludeMember"; using Fn = Fn_IncludeMember; };
    ::System::Boolean IncludeMember(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_INCLUDEMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_INCLUDEMEMBER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SkipMember = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SkipMember { static constexpr ::std::uintptr_t rva = 0xB8E02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipMember"; using Fn = Fn_SkipMember; };
    ::System::Boolean SkipMember(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERREGISTRY_SKIPMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERREGISTRY_SKIPMEMBER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtSerializerRegistry) == 0x58, "rdtSerializerRegistry size mismatch");
static_assert(offsetof(rdtSerializerRegistry, m_dontReadProperties) == 0x10, "rdtSerializerRegistry.m_dontReadProperties offset mismatch");
static_assert(offsetof(rdtSerializerRegistry, m_failures) == 0x18, "rdtSerializerRegistry.m_failures offset mismatch");
static_assert(offsetof(rdtSerializerRegistry, m_skipTypes) == 0x20, "rdtSerializerRegistry.m_skipTypes offset mismatch");
static_assert(offsetof(rdtSerializerRegistry, m_converters) == 0x28, "rdtSerializerRegistry.m_converters offset mismatch");
static_assert(offsetof(rdtSerializerRegistry, m_unknownPrimitives) == 0x30, "rdtSerializerRegistry.m_unknownPrimitives offset mismatch");
static_assert(offsetof(rdtSerializerRegistry, m_skipPropertiesPerType) == 0x38, "rdtSerializerRegistry.m_skipPropertiesPerType offset mismatch");
static_assert(offsetof(rdtSerializerRegistry, m_includePropertiesPerType) == 0x40, "rdtSerializerRegistry.m_includePropertiesPerType offset mismatch");
static_assert(offsetof(rdtSerializerRegistry, m_skipProperties) == 0x48, "rdtSerializerRegistry.m_skipProperties offset mismatch");
static_assert(offsetof(rdtSerializerRegistry, m_referenceFailures) == 0x50, "rdtSerializerRegistry.m_referenceFailures offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
