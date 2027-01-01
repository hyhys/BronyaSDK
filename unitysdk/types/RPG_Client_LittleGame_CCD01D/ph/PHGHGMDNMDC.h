#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHGHGMDNMDC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA06940)
#define PHGHGMDNMDC_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EA06900)
#define PHGHGMDNMDC_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EA06910)
#define PHGHGMDNMDC_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EA06920)
#define PHGHGMDNMDC_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EA06930)

namespace offsets {
struct PHGHGMDNMDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45299u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerEntityRuntimeID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_OIPDPPKHEDP = 0x1Cu;
    static constexpr ::std::size_t kField_LCABMOBBNAM = 0x20u;
    static constexpr ::std::size_t kField_LCICLLCOMNN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA06940u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntityRuntimeID = 0x1EA06900u;
    static constexpr int kSlot_get_OwnerEntityRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_set_OwnerEntityRuntimeID = 0x1EA06910u;
    static constexpr int kSlot_set_OwnerEntityRuntimeID = 5;
    static constexpr ::std::uintptr_t kRva_get_Context = 0x1EA06920u;
    static constexpr int kSlot_get_Context = 6;
    static constexpr ::std::uintptr_t kRva_set_Context = 0x1EA06930u;
    static constexpr int kSlot_set_Context = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHGHGMDNMDC_TypeDefinitionIndex = 45299u;
#pragma pack(push, 1)
class PHGHGMDNMDC : public ::Il2CppObject {
public:
    ::Entitas::IContext* m_Context_k_u_BackingField; // 0x10
    ::System::Int32 m_OwnerEntityRuntimeID_k_u_BackingField; // 0x18
    ::System::Boolean OIPDPPKHEDP; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 LCABMOBBNAM; // 0x20
    ::System::Int32 LCICLLCOMNN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA06940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGHGMDNMDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGHGMDNMDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerEntityRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntityRuntimeID { static constexpr ::std::uintptr_t rva = 0x1EA06900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OwnerEntityRuntimeID"; using Fn = Fn_get_OwnerEntityRuntimeID; };
    ::System::Int32 get_OwnerEntityRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGHGMDNMDC_GET_OWNERENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGHGMDNMDC_GET_OWNERENTITYRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OwnerEntityRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OwnerEntityRuntimeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OwnerEntityRuntimeID { static constexpr ::std::uintptr_t rva = 0x1EA06910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OwnerEntityRuntimeID"; using Fn = Fn_set_OwnerEntityRuntimeID; };
    ::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGHGMDNMDC_SET_OWNERENTITYRUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGHGMDNMDC_SET_OWNERENTITYRUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerEntityRuntimeID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Context = ::Entitas::IContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0x1EA06920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::Entitas::IContext* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGHGMDNMDC_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGHGMDNMDC_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IContext* CallVirtual_get_Context() {
        return ::unitysdk::invoke_virtual<::Entitas::IContext*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0x1EA06930u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::Entitas::IContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGHGMDNMDC_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGHGMDNMDC_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Context(::Entitas::IContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHGHGMDNMDC) == 0x28, "PHGHGMDNMDC size mismatch");
static_assert(offsetof(PHGHGMDNMDC, m_Context_k_u_BackingField) == 0x10, "PHGHGMDNMDC.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(PHGHGMDNMDC, m_OwnerEntityRuntimeID_k_u_BackingField) == 0x18, "PHGHGMDNMDC.m_OwnerEntityRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(PHGHGMDNMDC, OIPDPPKHEDP) == 0x1C, "PHGHGMDNMDC.OIPDPPKHEDP offset mismatch");
static_assert(offsetof(PHGHGMDNMDC, LCABMOBBNAM) == 0x20, "PHGHGMDNMDC.LCABMOBBNAM offset mismatch");
static_assert(offsetof(PHGHGMDNMDC, LCICLLCOMNN) == 0x24, "PHGHGMDNMDC.LCICLLCOMNN offset mismatch");
UNITYSDK_DIAG_POP
