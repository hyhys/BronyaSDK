#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_CREATEASSETMENUATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21585C30)
#define UNITYENGINE_CREATEASSETMENUATTRIBUTE_SET_MENUNAME_OFFSET UNITYSDK_OFFSET(0x21585C00)
#define UNITYENGINE_CREATEASSETMENUATTRIBUTE_SET_FILENAME_OFFSET UNITYSDK_OFFSET(0x21585C10)
#define UNITYENGINE_CREATEASSETMENUATTRIBUTE_SET_ORDER_OFFSET UNITYSDK_OFFSET(0x21585C20)

namespace UnityEngine {
namespace offsets {
struct CreateAssetMenuAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4305u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__menuName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__fileName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__order_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21585C30u;
    static constexpr ::std::uintptr_t kRva_set_menuName = 0x21585C00u;
    static constexpr ::std::uintptr_t kRva_set_fileName = 0x21585C10u;
    static constexpr ::std::uintptr_t kRva_set_order = 0x21585C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateAssetMenuAttribute_TypeDefinitionIndex = 4305u;
#pragma pack(push, 1)
class CreateAssetMenuAttribute : public ::System::Attribute {
public:
    ::System::String* _menuName_k_u_BackingField; // 0x10
    ::System::String* _fileName_k_u_BackingField; // 0x18
    ::System::Int32 _order_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21585C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CREATEASSETMENUATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CREATEASSETMENUATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_menuName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_menuName { static constexpr ::std::uintptr_t rva = 0x21585C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_menuName"; using Fn = Fn_set_menuName; };
    ::System::Void set_menuName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CREATEASSETMENUATTRIBUTE_SET_MENUNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CREATEASSETMENUATTRIBUTE_SET_MENUNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_fileName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_fileName { static constexpr ::std::uintptr_t rva = 0x21585C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fileName"; using Fn = Fn_set_fileName; };
    ::System::Void set_fileName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CREATEASSETMENUATTRIBUTE_SET_FILENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CREATEASSETMENUATTRIBUTE_SET_FILENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_order = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_order { static constexpr ::std::uintptr_t rva = 0x21585C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_order"; using Fn = Fn_set_order; };
    ::System::Void set_order(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CREATEASSETMENUATTRIBUTE_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CREATEASSETMENUATTRIBUTE_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateAssetMenuAttribute) == 0x28, "CreateAssetMenuAttribute size mismatch");
static_assert(offsetof(CreateAssetMenuAttribute, _menuName_k_u_BackingField) == 0x10, "CreateAssetMenuAttribute._menuName_k_u_BackingField offset mismatch");
static_assert(offsetof(CreateAssetMenuAttribute, _fileName_k_u_BackingField) == 0x18, "CreateAssetMenuAttribute._fileName_k_u_BackingField offset mismatch");
static_assert(offsetof(CreateAssetMenuAttribute, _order_k_u_BackingField) == 0x20, "CreateAssetMenuAttribute._order_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
