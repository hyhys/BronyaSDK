#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvCallbackCurveType.h"

#define ENVIROMENTSYSTEMV2SPACE_ENVRESOURCECURVEPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1702C1B0)
#define ENVIROMENTSYSTEMV2SPACE_ENVRESOURCECURVEPROPERTYDATA_EIOEKCFAIMG_OFFSET UNITYSDK_OFFSET(0x1702BF80)
#define ENVIROMENTSYSTEMV2SPACE_ENVRESOURCECURVEPROPERTYDATA_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1702C090)

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvResourceCurvePropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51323u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_valueTypeInfo = 0x30u;
    static constexpr ::std::size_t kField_callbackCurveType = 0x38u;
    static constexpr ::std::size_t kField_usrData = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1702C1B0u;
    static constexpr ::std::uintptr_t kRva_EIOEKCFAIMG = 0x1702BF80u;
    static constexpr int kSlot_EIOEKCFAIMG = 4;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1702C090u;
    static constexpr int kSlot_FCMDLFKMBMH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvResourceCurvePropertyData_TypeDefinitionIndex = 51323u;
#pragma pack(push, 1)
class EnvResourceCurvePropertyData : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::String* valueTypeInfo; // 0x30
    ::EnviromentSystemV2Space::EnvCallbackCurveType callbackCurveType; // 0x38
    ::System::Int32 usrData; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1702C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVRESOURCECURVEPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVRESOURCECURVEPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIOEKCFAIMG = ::System::Boolean (*)(void*, ::EnviromentSystemV2Space::PropertyDataBase*, const ::MethodInfo*);
    struct Hook_EIOEKCFAIMG { static constexpr ::std::uintptr_t rva = 0x1702BF80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EIOEKCFAIMG"; using Fn = Fn_EIOEKCFAIMG; };
    ::System::Boolean EIOEKCFAIMG(::EnviromentSystemV2Space::PropertyDataBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVRESOURCECURVEPROPERTYDATA_EIOEKCFAIMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EnviromentSystemV2Space::PropertyDataBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVRESOURCECURVEPROPERTYDATA_EIOEKCFAIMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EIOEKCFAIMG(::EnviromentSystemV2Space::PropertyDataBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FCMDLFKMBMH = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1702C090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    ::GGJFAFONDHN* FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVRESOURCECURVEPROPERTYDATA_FCMDLFKMBMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVRESOURCECURVEPROPERTYDATA_FCMDLFKMBMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_FCMDLFKMBMH() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvResourceCurvePropertyData) == 0x40, "EnvResourceCurvePropertyData size mismatch");
static_assert(offsetof(EnvResourceCurvePropertyData, valueTypeInfo) == 0x30, "EnvResourceCurvePropertyData.valueTypeInfo offset mismatch");
static_assert(offsetof(EnvResourceCurvePropertyData, callbackCurveType) == 0x38, "EnvResourceCurvePropertyData.callbackCurveType offset mismatch");
static_assert(offsetof(EnvResourceCurvePropertyData, usrData) == 0x3C, "EnvResourceCurvePropertyData.usrData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
