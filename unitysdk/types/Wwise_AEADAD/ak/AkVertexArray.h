#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKVERTEXARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x217C1060)
#define AKVERTEXARRAY_GET_STRUCTURESIZE_OFFSET UNITYSDK_OFFSET(0x217C10A0)
#define AKVERTEXARRAY_CREATENEWREFERENCEFROMINTPTR_OFFSET UNITYSDK_OFFSET(0x217C1110)
#define AKVERTEXARRAY_CLONEINTOREFERENCEFROMINTPTR_OFFSET UNITYSDK_OFFSET(0x217C1160)

namespace offsets {
struct AkVertexArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46759u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217C1060u;
    static constexpr ::std::uintptr_t kRva_get_StructureSize = 0x217C10A0u;
    static constexpr int kSlot_get_StructureSize = 6;
    static constexpr ::std::uintptr_t kRva_CreateNewReferenceFromIntPtr = 0x217C1110u;
    static constexpr int kSlot_CreateNewReferenceFromIntPtr = 9;
    static constexpr ::std::uintptr_t kRva_CloneIntoReferenceFromIntPtr = 0x217C1160u;
    static constexpr int kSlot_CloneIntoReferenceFromIntPtr = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkVertexArray_TypeDefinitionIndex = 46759u;
#pragma pack(push, 1)
class AkVertexArray : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217C1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEXARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEXARRAY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StructureSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StructureSize { static constexpr ::std::uintptr_t rva = 0x217C10A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_StructureSize"; using Fn = Fn_get_StructureSize; };
    ::System::Int32 get_StructureSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEXARRAY_GET_STRUCTURESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEXARRAY_GET_STRUCTURESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_StructureSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CreateNewReferenceFromIntPtr = ::AkVertex* (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CreateNewReferenceFromIntPtr { static constexpr ::std::uintptr_t rva = 0x217C1110u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CreateNewReferenceFromIntPtr"; using Fn = Fn_CreateNewReferenceFromIntPtr; };
    ::AkVertex* CreateNewReferenceFromIntPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEXARRAY_CREATENEWREFERENCEFROMINTPTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkVertex* (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEXARRAY_CREATENEWREFERENCEFROMINTPTR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::AkVertex* CallVirtual_CreateNewReferenceFromIntPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::AkVertex*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CloneIntoReferenceFromIntPtr = ::System::Void (*)(void*, ::System::IntPtr, ::AkVertex*, const ::MethodInfo*);
    struct Hook_CloneIntoReferenceFromIntPtr { static constexpr ::std::uintptr_t rva = 0x217C1160u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CloneIntoReferenceFromIntPtr"; using Fn = Fn_CloneIntoReferenceFromIntPtr; };
    ::System::Void CloneIntoReferenceFromIntPtr(::System::IntPtr a1, ::AkVertex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEXARRAY_CLONEINTOREFERENCEFROMINTPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::AkVertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEXARRAY_CLONEINTOREFERENCEFROMINTPTR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CloneIntoReferenceFromIntPtr(::System::IntPtr a1, ::AkVertex* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
