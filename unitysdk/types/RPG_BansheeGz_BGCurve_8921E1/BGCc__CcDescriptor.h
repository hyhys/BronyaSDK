#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4C4E50)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E4C4DD0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_SET_NAME_OFFSET UNITYSDK_OFFSET(0x1E4C4DE0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x1E4C4DF0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x1E4C4E00)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0x1E4C4E10)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_SET_IMAGE_OFFSET UNITYSDK_OFFSET(0x1E4C4E20)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_GET_ICON_OFFSET UNITYSDK_OFFSET(0x1E4C4E30)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_SET_ICON_OFFSET UNITYSDK_OFFSET(0x1E4C4E40)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCc__CcDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37571u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Image_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Icon_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4C4E50u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E4C4DD0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x1E4C4DE0u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x1E4C4DF0u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0x1E4C4E00u;
    static constexpr ::std::uintptr_t kRva_get_Image = 0x1E4C4E10u;
    static constexpr ::std::uintptr_t kRva_set_Image = 0x1E4C4E20u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0x1E4C4E30u;
    static constexpr ::std::uintptr_t kRva_set_Icon = 0x1E4C4E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCc__CcDescriptor_TypeDefinitionIndex = 37571u;
#pragma pack(push, 1)
class BGCc__CcDescriptor : public ::System::Attribute {
public:
    ::System::String* m_Description_k_u_BackingField; // 0x10
    ::System::String* m_Image_k_u_BackingField; // 0x18
    ::System::String* m_Name_k_u_BackingField; // 0x20
    ::System::String* m_Icon_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4C4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E4C4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x1E4C4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x1E4C4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0x1E4C4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Image = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Image { static constexpr ::std::uintptr_t rva = 0x1E4C4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Image"; using Fn = Fn_get_Image; };
    ::System::String* get_Image(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_GET_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_GET_IMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Image = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Image { static constexpr ::std::uintptr_t rva = 0x1E4C4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Image"; using Fn = Fn_set_Image; };
    ::System::Void set_Image(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_SET_IMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_SET_IMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Icon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0x1E4C4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::System::String* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Icon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Icon { static constexpr ::std::uintptr_t rva = 0x1E4C4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Icon"; using Fn = Fn_set_Icon; };
    ::System::Void set_Icon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_SET_ICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCDESCRIPTOR_SET_ICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCc__CcDescriptor) == 0x30, "BGCc__CcDescriptor size mismatch");
static_assert(offsetof(BGCc__CcDescriptor, m_Description_k_u_BackingField) == 0x10, "BGCc__CcDescriptor.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(BGCc__CcDescriptor, m_Image_k_u_BackingField) == 0x18, "BGCc__CcDescriptor.m_Image_k_u_BackingField offset mismatch");
static_assert(offsetof(BGCc__CcDescriptor, m_Name_k_u_BackingField) == 0x20, "BGCc__CcDescriptor.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(BGCc__CcDescriptor, m_Icon_k_u_BackingField) == 0x28, "BGCc__CcDescriptor.m_Icon_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
