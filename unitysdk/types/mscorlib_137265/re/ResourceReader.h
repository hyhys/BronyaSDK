#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RESOURCES_RESOURCEREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E282CD0)
#define SYSTEM_RESOURCES_RESOURCEREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E282ED0)
#define SYSTEM_RESOURCES_RESOURCEREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E283050)
#define SYSTEM_RESOURCES_RESOURCEREADER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E282F90)
#define SYSTEM_RESOURCES_RESOURCEREADER_READUNALIGNEDI4_OFFSET UNITYSDK_OFFSET(0x1E283110)
#define SYSTEM_RESOURCES_RESOURCEREADER_SKIPSTRING_OFFSET UNITYSDK_OFFSET(0x1E283120)
#define SYSTEM_RESOURCES_RESOURCEREADER_GETNAMEHASH_OFFSET UNITYSDK_OFFSET(0x1E2832B0)
#define SYSTEM_RESOURCES_RESOURCEREADER_GETNAMEPOSITION_OFFSET UNITYSDK_OFFSET(0x1E2832F0)
#define SYSTEM_RESOURCES_RESOURCEREADER_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E283400)
#define SYSTEM_RESOURCES_RESOURCEREADER_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E283490)
#define SYSTEM_RESOURCES_RESOURCEREADER_GETENUMERATORINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E283540)
#define SYSTEM_RESOURCES_RESOURCEREADER_FINDPOSFORRESOURCE_OFFSET UNITYSDK_OFFSET(0x1E283590)
#define SYSTEM_RESOURCES_RESOURCEREADER_COMPARESTRINGEQUALSNAME_OFFSET UNITYSDK_OFFSET(0x1E283E50)
#define SYSTEM_RESOURCES_RESOURCEREADER_ALLOCATESTRINGFORNAMEINDEX_OFFSET UNITYSDK_OFFSET(0x1E284200)
#define SYSTEM_RESOURCES_RESOURCEREADER_GETVALUEFORNAMEINDEX_OFFSET UNITYSDK_OFFSET(0x1E2852E0)
#define SYSTEM_RESOURCES_RESOURCEREADER_LOADSTRING_OFFSET UNITYSDK_OFFSET(0x1E285A90)
#define SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECT_OFFSET UNITYSDK_OFFSET(0x1E286550)
#define SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x1E286580)
#define SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECTV1_OFFSET UNITYSDK_OFFSET(0x1E285840)
#define SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECTV1_OFFSET_2 UNITYSDK_OFFSET(0x1E2865D0)
#define SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECTV2_OFFSET UNITYSDK_OFFSET(0x1E285960)
#define SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECTV2_OFFSET_2 UNITYSDK_OFFSET(0x1E286FE0)
#define SYSTEM_RESOURCES_RESOURCEREADER_DESERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E286E10)
#define SYSTEM_RESOURCES_RESOURCEREADER_READRESOURCES_OFFSET UNITYSDK_OFFSET(0x1E282D80)
#define SYSTEM_RESOURCES_RESOURCEREADER_READRESOURCES_OFFSET_2 UNITYSDK_OFFSET(0x1E2882F0)
#define SYSTEM_RESOURCES_RESOURCEREADER_FINDTYPE_OFFSET UNITYSDK_OFFSET(0x1E285E70)

namespace System::Resources {
namespace offsets {
struct ResourceReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 530u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__resCache = 0x10u;
    static constexpr ::std::size_t kField__namePositions = 0x18u;
    static constexpr ::std::size_t kField__typeNamePositions = 0x20u;
    static constexpr ::std::size_t kField__typeTable = 0x28u;
    static constexpr ::std::size_t kField__nameHashes = 0x30u;
    static constexpr ::std::size_t kField__ums = 0x38u;
    static constexpr ::std::size_t kField__store = 0x40u;
    static constexpr ::std::size_t kField__objFormatter = 0x48u;
    static constexpr ::std::size_t kField__nameSectionOffset = 0x50u;
    static constexpr ::std::size_t kField__nameHashesPtr = 0x58u;
    static constexpr ::std::size_t kField__dataSectionOffset = 0x60u;
    static constexpr ::std::size_t kField__namePositionsPtr = 0x68u;
    static constexpr ::std::size_t kField__version = 0x70u;
    static constexpr ::std::size_t kField__numResources = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E282CD0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E282ED0u;
    static constexpr int kSlot_Close = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E283050u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E282F90u;
    static constexpr ::std::uintptr_t kRva_ReadUnalignedI4 = 0x1E283110u;
    static constexpr ::std::uintptr_t kRva_SkipString = 0x1E283120u;
    static constexpr ::std::uintptr_t kRva_GetNameHash = 0x1E2832B0u;
    static constexpr ::std::uintptr_t kRva_GetNamePosition = 0x1E2832F0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E283400u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 6;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E283490u;
    static constexpr int kSlot_GetEnumerator = 5;
    static constexpr ::std::uintptr_t kRva_GetEnumeratorInternal = 0x1E283540u;
    static constexpr ::std::uintptr_t kRva_FindPosForResource = 0x1E283590u;
    static constexpr ::std::uintptr_t kRva_CompareStringEqualsName = 0x1E283E50u;
    static constexpr ::std::uintptr_t kRva_AllocateStringForNameIndex = 0x1E284200u;
    static constexpr ::std::uintptr_t kRva_GetValueForNameIndex = 0x1E2852E0u;
    static constexpr ::std::uintptr_t kRva_LoadString = 0x1E285A90u;
    static constexpr ::std::uintptr_t kRva_LoadObject = 0x1E286550u;
    static constexpr ::std::uintptr_t kRva_LoadObject_2 = 0x1E286580u;
    static constexpr ::std::uintptr_t kRva_LoadObjectV1 = 0x1E285840u;
    static constexpr ::std::uintptr_t kRva_m_LoadObjectV1 = 0x1E2865D0u;
    static constexpr ::std::uintptr_t kRva_LoadObjectV2 = 0x1E285960u;
    static constexpr ::std::uintptr_t kRva_m_LoadObjectV2 = 0x1E286FE0u;
    static constexpr ::std::uintptr_t kRva_DeserializeObject = 0x1E286E10u;
    static constexpr ::std::uintptr_t kRva_ReadResources = 0x1E282D80u;
    static constexpr ::std::uintptr_t kRva_m_ReadResources = 0x1E2882F0u;
    static constexpr ::std::uintptr_t kRva_FindType = 0x1E285E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResourceReader_TypeDefinitionIndex = 530u;
#pragma pack(push, 1)
class ResourceReader : public ::Il2CppObject {
public:
    using ResourceEnumerator = ::System::Resources::ResourceReader__ResourceEnumerator;
    ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceLocator>* _resCache; // 0x10
    ::Il2CppArray<::System::Int32>* _namePositions; // 0x18
    ::Il2CppArray<::System::Int32>* _typeNamePositions; // 0x20
    ::Il2CppArray<::System::RuntimeType*>* _typeTable; // 0x28
    ::Il2CppArray<::System::Int32>* _nameHashes; // 0x30
    ::System::IO::UnmanagedMemoryStream* _ums; // 0x38
    ::System::IO::BinaryReader* _store; // 0x40
    ::System::Runtime::Serialization::Formatters::Binary::BinaryFormatter* _objFormatter; // 0x48
    ::System::Int64 _nameSectionOffset; // 0x50
    ::System::Int32* _nameHashesPtr; // 0x58
    ::System::Int64 _dataSectionOffset; // 0x60
    ::System::Int32* _namePositionsPtr; // 0x68
    ::System::Int32 _version; // 0x70
    ::System::Int32 _numResources; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceLocator>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E282CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceLocator>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceLocator>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E282ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E283050u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E282F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadUnalignedI4 = ::System::Int32 (*)(::System::Int32*, const ::MethodInfo*);
    struct Hook_ReadUnalignedI4 { static constexpr ::std::uintptr_t rva = 0x1E283110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadUnalignedI4"; using Fn = Fn_ReadUnalignedI4; };
    static ::System::Int32 ReadUnalignedI4(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_READUNALIGNEDI4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_READUNALIGNEDI4_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SkipString = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipString { static constexpr ::std::uintptr_t rva = 0x1E283120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipString"; using Fn = Fn_SkipString; };
    ::System::Void SkipString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_SKIPSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_SKIPSTRING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNameHash = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNameHash { static constexpr ::std::uintptr_t rva = 0x1E2832B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameHash"; using Fn = Fn_GetNameHash; };
    ::System::Int32 GetNameHash(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_GETNAMEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_GETNAMEHASH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNamePosition = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNamePosition { static constexpr ::std::uintptr_t rva = 0x1E2832F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNamePosition"; using Fn = Fn_GetNamePosition; };
    ::System::Int32 GetNamePosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_GETNAMEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_GETNAMEPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E283400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEnumerator = ::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E283490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IDictionaryEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IDictionaryEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionaryEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetEnumeratorInternal = ::System::Resources::ResourceReader__ResourceEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumeratorInternal { static constexpr ::std::uintptr_t rva = 0x1E283540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumeratorInternal"; using Fn = Fn_GetEnumeratorInternal; };
    ::System::Resources::ResourceReader__ResourceEnumerator* GetEnumeratorInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_GETENUMERATORINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceReader__ResourceEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_GETENUMERATORINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindPosForResource = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindPosForResource { static constexpr ::std::uintptr_t rva = 0x1E283590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPosForResource"; using Fn = Fn_FindPosForResource; };
    ::System::Int32 FindPosForResource(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_FINDPOSFORRESOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_FINDPOSFORRESOURCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareStringEqualsName = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CompareStringEqualsName { static constexpr ::std::uintptr_t rva = 0x1E283E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareStringEqualsName"; using Fn = Fn_CompareStringEqualsName; };
    ::System::Boolean CompareStringEqualsName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_COMPARESTRINGEQUALSNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_COMPARESTRINGEQUALSNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AllocateStringForNameIndex = ::System::String* (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AllocateStringForNameIndex { static constexpr ::std::uintptr_t rva = 0x1E284200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocateStringForNameIndex"; using Fn = Fn_AllocateStringForNameIndex; };
    ::System::String* AllocateStringForNameIndex(::System::Int32 a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_ALLOCATESTRINGFORNAMEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_ALLOCATESTRINGFORNAMEINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetValueForNameIndex = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetValueForNameIndex { static constexpr ::std::uintptr_t rva = 0x1E2852E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueForNameIndex"; using Fn = Fn_GetValueForNameIndex; };
    ::Il2CppObject* GetValueForNameIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_GETVALUEFORNAMEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_GETVALUEFORNAMEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadString = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadString { static constexpr ::std::uintptr_t rva = 0x1E285A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadString"; using Fn = Fn_LoadString; };
    ::System::String* LoadString(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_LOADSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_LOADSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadObject = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadObject { static constexpr ::std::uintptr_t rva = 0x1E286550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadObject"; using Fn = Fn_LoadObject; };
    ::Il2CppObject* LoadObject(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadObject_2 = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Resources::ResourceTypeCode*, const ::MethodInfo*);
    struct Hook_LoadObject_2 { static constexpr ::std::uintptr_t rva = 0x1E286580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadObject"; using Fn = Fn_LoadObject_2; };
    ::Il2CppObject* LoadObject_2(::System::Int32 a1, ::System::Resources::ResourceTypeCode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Resources::ResourceTypeCode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadObjectV1 = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadObjectV1 { static constexpr ::std::uintptr_t rva = 0x1E285840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadObjectV1"; using Fn = Fn_LoadObjectV1; };
    ::Il2CppObject* LoadObjectV1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECTV1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECTV1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadObjectV1 = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_LoadObjectV1 { static constexpr ::std::uintptr_t rva = 0x1E2865D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadObjectV1"; using Fn = Fn_m_LoadObjectV1; };
    ::Il2CppObject* m_LoadObjectV1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECTV1_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECTV1_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadObjectV2 = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Resources::ResourceTypeCode*, const ::MethodInfo*);
    struct Hook_LoadObjectV2 { static constexpr ::std::uintptr_t rva = 0x1E285960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadObjectV2"; using Fn = Fn_LoadObjectV2; };
    ::Il2CppObject* LoadObjectV2(::System::Int32 a1, ::System::Resources::ResourceTypeCode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECTV2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Resources::ResourceTypeCode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECTV2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadObjectV2 = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Resources::ResourceTypeCode*, const ::MethodInfo*);
    struct Hook_m_LoadObjectV2 { static constexpr ::std::uintptr_t rva = 0x1E286FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadObjectV2"; using Fn = Fn_m_LoadObjectV2; };
    ::Il2CppObject* m_LoadObjectV2(::System::Int32 a1, ::System::Resources::ResourceTypeCode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECTV2_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Resources::ResourceTypeCode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_LOADOBJECTV2_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeserializeObject = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DeserializeObject { static constexpr ::std::uintptr_t rva = 0x1E286E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeObject"; using Fn = Fn_DeserializeObject; };
    ::Il2CppObject* DeserializeObject(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_DESERIALIZEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_DESERIALIZEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadResources { static constexpr ::std::uintptr_t rva = 0x1E282D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadResources"; using Fn = Fn_ReadResources; };
    ::System::Void ReadResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_READRESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_READRESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReadResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReadResources { static constexpr ::std::uintptr_t rva = 0x1E2882F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReadResources"; using Fn = Fn_m_ReadResources; };
    ::System::Void m_ReadResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_READRESOURCES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_READRESOURCES_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindType = ::System::RuntimeType* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindType { static constexpr ::std::uintptr_t rva = 0x1E285E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindType"; using Fn = Fn_FindType; };
    ::System::RuntimeType* FindType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEREADER_FINDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeType* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEREADER_FINDTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResourceReader) == 0x78, "ResourceReader size mismatch");
static_assert(offsetof(ResourceReader, _resCache) == 0x10, "ResourceReader._resCache offset mismatch");
static_assert(offsetof(ResourceReader, _namePositions) == 0x18, "ResourceReader._namePositions offset mismatch");
static_assert(offsetof(ResourceReader, _typeNamePositions) == 0x20, "ResourceReader._typeNamePositions offset mismatch");
static_assert(offsetof(ResourceReader, _typeTable) == 0x28, "ResourceReader._typeTable offset mismatch");
static_assert(offsetof(ResourceReader, _nameHashes) == 0x30, "ResourceReader._nameHashes offset mismatch");
static_assert(offsetof(ResourceReader, _ums) == 0x38, "ResourceReader._ums offset mismatch");
static_assert(offsetof(ResourceReader, _store) == 0x40, "ResourceReader._store offset mismatch");
static_assert(offsetof(ResourceReader, _objFormatter) == 0x48, "ResourceReader._objFormatter offset mismatch");
static_assert(offsetof(ResourceReader, _nameSectionOffset) == 0x50, "ResourceReader._nameSectionOffset offset mismatch");
static_assert(offsetof(ResourceReader, _nameHashesPtr) == 0x58, "ResourceReader._nameHashesPtr offset mismatch");
static_assert(offsetof(ResourceReader, _dataSectionOffset) == 0x60, "ResourceReader._dataSectionOffset offset mismatch");
static_assert(offsetof(ResourceReader, _namePositionsPtr) == 0x68, "ResourceReader._namePositionsPtr offset mismatch");
static_assert(offsetof(ResourceReader, _version) == 0x70, "ResourceReader._version offset mismatch");
static_assert(offsetof(ResourceReader, _numResources) == 0x74, "ResourceReader._numResources offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
