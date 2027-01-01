#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/pa/PAKNAELLIDA__BindingSide.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define PAKNAELLIDA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E30CE0)
#define PAKNAELLIDA_GET_OWNERTYPE_OFFSET UNITYSDK_OFFSET(0x20E30DE0)
#define PAKNAELLIDA_GET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x20E30DF0)
#define PAKNAELLIDA_GET_SIDE_OFFSET UNITYSDK_OFFSET(0x20E30E00)

namespace offsets {
struct PAKNAELLIDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45860u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyName_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_OwnerType_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_Side_k_u_BackingField = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E30CE0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerType = 0x20E30DE0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyName = 0x20E30DF0u;
    static constexpr ::std::uintptr_t kRva_get_Side = 0x20E30E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAKNAELLIDA_TypeDefinitionIndex = 45860u;
#pragma pack(push, 1)
class PAKNAELLIDA : public ::System::Exception {
public:
    using BindingSide = ::PAKNAELLIDA__BindingSide;
    ::System::String* m_PropertyName_k_u_BackingField; // 0x88
    ::System::Type* m_OwnerType_k_u_BackingField; // 0x90
    ::PAKNAELLIDA__BindingSide m_Side_k_u_BackingField; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::String*, ::PAKNAELLIDA__BindingSide, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E30CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::String* a2, ::PAKNAELLIDA__BindingSide a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAKNAELLIDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, ::PAKNAELLIDA__BindingSide, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAKNAELLIDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_OwnerType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerType { static constexpr ::std::uintptr_t rva = 0x20E30DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerType"; using Fn = Fn_get_OwnerType; };
    ::System::Type* get_OwnerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAKNAELLIDA_GET_OWNERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAKNAELLIDA_GET_OWNERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyName { static constexpr ::std::uintptr_t rva = 0x20E30DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyName"; using Fn = Fn_get_PropertyName; };
    ::System::String* get_PropertyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAKNAELLIDA_GET_PROPERTYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAKNAELLIDA_GET_PROPERTYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Side = ::PAKNAELLIDA__BindingSide (*)(void*, const ::MethodInfo*);
    struct Hook_get_Side { static constexpr ::std::uintptr_t rva = 0x20E30E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Side"; using Fn = Fn_get_Side; };
    ::PAKNAELLIDA__BindingSide get_Side(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAKNAELLIDA_GET_SIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PAKNAELLIDA__BindingSide (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAKNAELLIDA_GET_SIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAKNAELLIDA) == 0xA0, "PAKNAELLIDA size mismatch");
static_assert(offsetof(PAKNAELLIDA, m_PropertyName_k_u_BackingField) == 0x88, "PAKNAELLIDA.m_PropertyName_k_u_BackingField offset mismatch");
static_assert(offsetof(PAKNAELLIDA, m_OwnerType_k_u_BackingField) == 0x90, "PAKNAELLIDA.m_OwnerType_k_u_BackingField offset mismatch");
static_assert(offsetof(PAKNAELLIDA, m_Side_k_u_BackingField) == 0x98, "PAKNAELLIDA.m_Side_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
