#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CILLDIMPAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA38C90)
#define CILLDIMPAIN_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA38D60)
#define CILLDIMPAIN_GET_BANGBOOVSCHENLINGCONTEXT_OFFSET UNITYSDK_OFFSET(0x1EA38E40)
#define CILLDIMPAIN_GET_ALLCONTEXTS_OFFSET UNITYSDK_OFFSET(0x1EA38E50)

namespace offsets {
struct CILLDIMPAIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43546u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BangbooVsChenlingContext_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__allContexts_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA38C90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA38D60u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_get_BangbooVsChenlingContext = 0x1EA38E40u;
    static constexpr ::std::uintptr_t kRva_get_allContexts = 0x1EA38E50u;
    static constexpr int kSlot_get_allContexts = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CILLDIMPAIN_TypeDefinitionIndex = 43546u;
#pragma pack(push, 1)
class CILLDIMPAIN : public ::Il2CppObject {
public:
    ::BCEJIEJPDFN* m_BangbooVsChenlingContext_k_u_BackingField; // 0x10
    ::Il2CppArray<::Entitas::IContext*>* _allContexts_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA38C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CILLDIMPAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CILLDIMPAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA38D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CILLDIMPAIN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CILLDIMPAIN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_BangbooVsChenlingContext = ::BCEJIEJPDFN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooVsChenlingContext { static constexpr ::std::uintptr_t rva = 0x1EA38E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooVsChenlingContext"; using Fn = Fn_get_BangbooVsChenlingContext; };
    ::BCEJIEJPDFN* get_BangbooVsChenlingContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CILLDIMPAIN_GET_BANGBOOVSCHENLINGCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCEJIEJPDFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CILLDIMPAIN_GET_BANGBOOVSCHENLINGCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_allContexts = ::Il2CppArray<::Entitas::IContext*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_allContexts { static constexpr ::std::uintptr_t rva = 0x1EA38E50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_allContexts"; using Fn = Fn_get_allContexts; };
    ::Il2CppArray<::Entitas::IContext*>* get_allContexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CILLDIMPAIN_GET_ALLCONTEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Entitas::IContext*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CILLDIMPAIN_GET_ALLCONTEXTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Entitas::IContext*>* CallVirtual_get_allContexts() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Entitas::IContext*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CILLDIMPAIN) == 0x20, "CILLDIMPAIN size mismatch");
static_assert(offsetof(CILLDIMPAIN, m_BangbooVsChenlingContext_k_u_BackingField) == 0x10, "CILLDIMPAIN.m_BangbooVsChenlingContext_k_u_BackingField offset mismatch");
static_assert(offsetof(CILLDIMPAIN, _allContexts_k_u_BackingField) == 0x18, "CILLDIMPAIN._allContexts_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
