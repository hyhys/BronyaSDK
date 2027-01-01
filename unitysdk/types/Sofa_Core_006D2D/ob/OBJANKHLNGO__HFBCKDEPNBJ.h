#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/OBJANKHLNGO__MNCCGLGNPDE.h"

#define OBJANKHLNGO_HFBCKDEPNBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2B8F0)
#define OBJANKHLNGO_HFBCKDEPNBJ_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x20E2B880)
#define OBJANKHLNGO_HFBCKDEPNBJ_GET_IDTYPE_OFFSET UNITYSDK_OFFSET(0x20E2B890)
#define OBJANKHLNGO_HFBCKDEPNBJ_HCLODOEGKGI_OFFSET UNITYSDK_OFFSET(0x20E2B960)

namespace offsets {
struct OBJANKHLNGO__HFBCKDEPNBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46166u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MessageType_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E2B8F0u;
    static constexpr ::std::uintptr_t kRva_get_MessageType = 0x20E2B880u;
    static constexpr int kSlot_get_MessageType = 46;
    static constexpr ::std::uintptr_t kRva_get_IdType = 0x20E2B890u;
    static constexpr int kSlot_get_IdType = 47;
    static constexpr ::std::uintptr_t kRva_HCLODOEGKGI = 0x20E2B960u;
    static constexpr int kSlot_HCLODOEGKGI = 48;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBJANKHLNGO__HFBCKDEPNBJ_TypeDefinitionIndex = 46166u;
#pragma pack(push, 1)
class OBJANKHLNGO__HFBCKDEPNBJ : public ::Il2CppDictionary<::OBJANKHLNGO__MNCCGLGNPDE, ::BPEKEIDBJFD*> {
public:
    ::System::Type* m_MessageType_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E2B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJANKHLNGO_HFBCKDEPNBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJANKHLNGO_HFBCKDEPNBJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MessageType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageType { static constexpr ::std::uintptr_t rva = 0x20E2B880u; static constexpr int slot = 46; static constexpr ::std::string_view name = "get_MessageType"; using Fn = Fn_get_MessageType; };
    ::System::Type* get_MessageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJANKHLNGO_HFBCKDEPNBJ_GET_MESSAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJANKHLNGO_HFBCKDEPNBJ_GET_MESSAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_MessageType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_get_IdType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdType { static constexpr ::std::uintptr_t rva = 0x20E2B890u; static constexpr int slot = 47; static constexpr ::std::string_view name = "get_IdType"; using Fn = Fn_get_IdType; };
    ::System::Type* get_IdType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJANKHLNGO_HFBCKDEPNBJ_GET_IDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJANKHLNGO_HFBCKDEPNBJ_GET_IDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_IdType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_HCLODOEGKGI = ::System::Boolean (*)(void*, ::OBJANKHLNGO__MNCCGLGNPDE, const ::MethodInfo*);
    struct Hook_HCLODOEGKGI { static constexpr ::std::uintptr_t rva = 0x20E2B960u; static constexpr int slot = 48; static constexpr ::std::string_view name = "HCLODOEGKGI"; using Fn = Fn_HCLODOEGKGI; };
    ::System::Boolean HCLODOEGKGI(::OBJANKHLNGO__MNCCGLGNPDE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJANKHLNGO_HFBCKDEPNBJ_HCLODOEGKGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OBJANKHLNGO__MNCCGLGNPDE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJANKHLNGO_HFBCKDEPNBJ_HCLODOEGKGI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCLODOEGKGI(::OBJANKHLNGO__MNCCGLGNPDE a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 48, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBJANKHLNGO__HFBCKDEPNBJ) == 0x50, "OBJANKHLNGO__HFBCKDEPNBJ size mismatch");
static_assert(offsetof(OBJANKHLNGO__HFBCKDEPNBJ, m_MessageType_k_u_BackingField) == 0x48, "OBJANKHLNGO__HFBCKDEPNBJ.m_MessageType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
