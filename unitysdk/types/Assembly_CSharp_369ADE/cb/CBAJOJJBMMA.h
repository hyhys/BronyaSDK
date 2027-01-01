#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBAJOJJBMMA_CTOR_OFFSET UNITYSDK_OFFSET(0xD7A2F20)
#define CBAJOJJBMMA_GET_CONNECTEDPATH_OFFSET UNITYSDK_OFFSET(0xD7A2EE0)
#define CBAJOJJBMMA_SET_CONNECTEDPATH_OFFSET UNITYSDK_OFFSET(0xD7A2EF0)
#define CBAJOJJBMMA_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xD7A2F00)
#define CBAJOJJBMMA_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xD7A2F10)

namespace offsets {
struct CBAJOJJBMMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50850u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConnectedPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_LocalPos = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_Id = 0x28u;
    static constexpr ::std::size_t kField_Description = 0x30u;
    static constexpr ::std::size_t kField_Direction = 0x38u;
    static constexpr ::std::size_t kField_Height = 0x40u;
    static constexpr ::std::size_t kField_m_Radius_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_Width = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7A2F20u;
    static constexpr ::std::uintptr_t kRva_get_ConnectedPath = 0xD7A2EE0u;
    static constexpr ::std::uintptr_t kRva_set_ConnectedPath = 0xD7A2EF0u;
    static constexpr ::std::uintptr_t kRva_get_Radius = 0xD7A2F00u;
    static constexpr ::std::uintptr_t kRva_set_Radius = 0xD7A2F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBAJOJJBMMA_TypeDefinitionIndex = 50850u;
#pragma pack(push, 1)
class CBAJOJJBMMA : public ::Il2CppObject {
public:
    ::System::String* m_ConnectedPath_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::Single>* LocalPos; // 0x18
    ::System::String* Name; // 0x20
    ::System::String* Id; // 0x28
    ::System::String* Description; // 0x30
    ::Il2CppArray<::System::Single>* Direction; // 0x38
    ::std::uint8_t Height[0x8]; // 0x40 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t m_Radius_k_u_BackingField[0x8]; // 0x48 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t Width[0x8]; // 0x50 (opaque: System.Nullable<System.Single>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7A2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBAJOJJBMMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBAJOJJBMMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConnectedPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConnectedPath { static constexpr ::std::uintptr_t rva = 0xD7A2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConnectedPath"; using Fn = Fn_get_ConnectedPath; };
    ::System::String* get_ConnectedPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBAJOJJBMMA_GET_CONNECTEDPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBAJOJJBMMA_GET_CONNECTEDPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConnectedPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ConnectedPath { static constexpr ::std::uintptr_t rva = 0xD7A2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConnectedPath"; using Fn = Fn_set_ConnectedPath; };
    ::System::Void set_ConnectedPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBAJOJJBMMA_SET_CONNECTEDPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBAJOJJBMMA_SET_CONNECTEDPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Radius = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Radius { static constexpr ::std::uintptr_t rva = 0xD7A2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Radius"; using Fn = Fn_get_Radius; };
    ::Il2CppObject* get_Radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBAJOJJBMMA_GET_RADIUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBAJOJJBMMA_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Radius = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Radius { static constexpr ::std::uintptr_t rva = 0xD7A2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Radius"; using Fn = Fn_set_Radius; };
    ::System::Void set_Radius(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBAJOJJBMMA_SET_RADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBAJOJJBMMA_SET_RADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBAJOJJBMMA) == 0x58, "CBAJOJJBMMA size mismatch");
static_assert(offsetof(CBAJOJJBMMA, m_ConnectedPath_k_u_BackingField) == 0x10, "CBAJOJJBMMA.m_ConnectedPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CBAJOJJBMMA, LocalPos) == 0x18, "CBAJOJJBMMA.LocalPos offset mismatch");
static_assert(offsetof(CBAJOJJBMMA, Name) == 0x20, "CBAJOJJBMMA.Name offset mismatch");
static_assert(offsetof(CBAJOJJBMMA, Id) == 0x28, "CBAJOJJBMMA.Id offset mismatch");
static_assert(offsetof(CBAJOJJBMMA, Description) == 0x30, "CBAJOJJBMMA.Description offset mismatch");
static_assert(offsetof(CBAJOJJBMMA, Direction) == 0x38, "CBAJOJJBMMA.Direction offset mismatch");
static_assert(offsetof(CBAJOJJBMMA, Height) == 0x40, "CBAJOJJBMMA.Height offset mismatch");
static_assert(offsetof(CBAJOJJBMMA, m_Radius_k_u_BackingField) == 0x48, "CBAJOJJBMMA.m_Radius_k_u_BackingField offset mismatch");
static_assert(offsetof(CBAJOJJBMMA, Width) == 0x50, "CBAJOJJBMMA.Width offset mismatch");
UNITYSDK_DIAG_POP
