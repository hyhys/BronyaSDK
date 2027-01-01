#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFJKKBDDIGE_CTOR_OFFSET UNITYSDK_OFFSET(0x17A1A660)
#define IFJKKBDDIGE_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x17A1A5F0)
#define IFJKKBDDIGE_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x17A1A600)
#define IFJKKBDDIGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17A1A610)

namespace offsets {
struct IFJKKBDDIGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88046u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A1A660u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0x17A1A5F0u;
    static constexpr int kSlot_get_IsActive = 4;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0x17A1A600u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17A1A610u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFJKKBDDIGE_TypeDefinitionIndex = 88046u;
#pragma pack(push, 1)
class IFJKKBDDIGE : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsActive_k_u_BackingField; // 0x10
    ::System::Boolean GFAMGLFOMGI; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A1A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJKKBDDIGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJKKBDDIGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0x17A1A5F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::Il2CppObject* get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJKKBDDIGE_GET_ISACTIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJKKBDDIGE_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0x17A1A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJKKBDDIGE_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJKKBDDIGE_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17A1A610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJKKBDDIGE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJKKBDDIGE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFJKKBDDIGE) == 0x20, "IFJKKBDDIGE size mismatch");
static_assert(offsetof(IFJKKBDDIGE, m_IsActive_k_u_BackingField) == 0x10, "IFJKKBDDIGE.m_IsActive_k_u_BackingField offset mismatch");
static_assert(offsetof(IFJKKBDDIGE, GFAMGLFOMGI) == 0x18, "IFJKKBDDIGE.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
