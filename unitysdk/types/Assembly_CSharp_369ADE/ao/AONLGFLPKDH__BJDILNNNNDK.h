#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AONLGFLPKDH_BJDILNNNNDK_CTOR_OFFSET UNITYSDK_OFFSET(0x173AC920)
#define AONLGFLPKDH_BJDILNNNNDK_DCJHPPPNFCC_OFFSET UNITYSDK_OFFSET(0x173ABFF0)
#define AONLGFLPKDH_BJDILNNNNDK_GET_HANDLERTYPE_OFFSET UNITYSDK_OFFSET(0x173ACB60)

namespace offsets {
struct AONLGFLPKDH__BJDILNNNNDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80942u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandlerType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_EMLNOINPICJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173AC920u;
    static constexpr ::std::uintptr_t kRva_DCJHPPPNFCC = 0x173ABFF0u;
    static constexpr ::std::uintptr_t kRva_get_HandlerType = 0x173ACB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AONLGFLPKDH__BJDILNNNNDK_TypeDefinitionIndex = 80942u;
#pragma pack(push, 1)
class AONLGFLPKDH__BJDILNNNNDK : public ::Il2CppObject {
public:
    ::System::Type* m_HandlerType_k_u_BackingField; // 0x10
    ::Il2CppObject* EMLNOINPICJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173AC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_BJDILNNNNDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_BJDILNNNNDK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DCJHPPPNFCC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DCJHPPPNFCC { static constexpr ::std::uintptr_t rva = 0x173ABFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCJHPPPNFCC"; using Fn = Fn_DCJHPPPNFCC; };
    ::Il2CppObject* DCJHPPPNFCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_BJDILNNNNDK_DCJHPPPNFCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_BJDILNNNNDK_DCJHPPPNFCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandlerType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandlerType { static constexpr ::std::uintptr_t rva = 0x173ACB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandlerType"; using Fn = Fn_get_HandlerType; };
    ::System::Type* get_HandlerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_BJDILNNNNDK_GET_HANDLERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_BJDILNNNNDK_GET_HANDLERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AONLGFLPKDH__BJDILNNNNDK) == 0x20, "AONLGFLPKDH__BJDILNNNNDK size mismatch");
static_assert(offsetof(AONLGFLPKDH__BJDILNNNNDK, m_HandlerType_k_u_BackingField) == 0x10, "AONLGFLPKDH__BJDILNNNNDK.m_HandlerType_k_u_BackingField offset mismatch");
static_assert(offsetof(AONLGFLPKDH__BJDILNNNNDK, EMLNOINPICJ) == 0x18, "AONLGFLPKDH__BJDILNNNNDK.EMLNOINPICJ offset mismatch");
UNITYSDK_DIAG_POP
