#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIPMDOLDENM_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE7D20)
#define IIPMDOLDENM_GMFKAFLHKPG_OFFSET UNITYSDK_OFFSET(0xBDE7BB0)
#define IIPMDOLDENM_CLEAR_OFFSET UNITYSDK_OFFSET(0xBDE7CB0)
#define IIPMDOLDENM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBDE7C60)
#define IIPMDOLDENM_GET_MODEL_OFFSET UNITYSDK_OFFSET(0xBDE7D00)
#define IIPMDOLDENM_SET_MODEL_OFFSET UNITYSDK_OFFSET(0xBDE7D10)

namespace offsets {
struct IIPMDOLDENM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85253u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Model_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDE7D20u;
    static constexpr ::std::uintptr_t kRva_GMFKAFLHKPG = 0xBDE7BB0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBDE7CB0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBDE7C60u;
    static constexpr ::std::uintptr_t kRva_get_Model = 0xBDE7D00u;
    static constexpr ::std::uintptr_t kRva_set_Model = 0xBDE7D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIPMDOLDENM_TypeDefinitionIndex = 85253u;
#pragma pack(push, 1)
class IIPMDOLDENM : public ::Il2CppObject {
public:
    ::COOONBGCCCM* m_Model_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDE7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPMDOLDENM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPMDOLDENM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMFKAFLHKPG = ::IIPMDOLDENM* (*)(::COOONBGCCCM*, const ::MethodInfo*);
    struct Hook_GMFKAFLHKPG { static constexpr ::std::uintptr_t rva = 0xBDE7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFKAFLHKPG"; using Fn = Fn_GMFKAFLHKPG; };
    static ::IIPMDOLDENM* GMFKAFLHKPG(::COOONBGCCCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPMDOLDENM_GMFKAFLHKPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIPMDOLDENM* (*)(::COOONBGCCCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPMDOLDENM_GMFKAFLHKPG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBDE7CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPMDOLDENM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPMDOLDENM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBDE7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::COOONBGCCCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPMDOLDENM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPMDOLDENM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Model = ::COOONBGCCCM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Model { static constexpr ::std::uintptr_t rva = 0xBDE7D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Model"; using Fn = Fn_get_Model; };
    ::COOONBGCCCM* get_Model(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPMDOLDENM_GET_MODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COOONBGCCCM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPMDOLDENM_GET_MODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Model = ::System::Void (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*);
    struct Hook_set_Model { static constexpr ::std::uintptr_t rva = 0xBDE7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Model"; using Fn = Fn_set_Model; };
    ::System::Void set_Model(::COOONBGCCCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPMDOLDENM_SET_MODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPMDOLDENM_SET_MODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIPMDOLDENM) == 0x18, "IIPMDOLDENM size mismatch");
static_assert(offsetof(IIPMDOLDENM, m_Model_k_u_BackingField) == 0x10, "IIPMDOLDENM.m_Model_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
