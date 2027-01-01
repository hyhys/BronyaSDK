#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEMV2SPACE_PROPERTYDATABASE_CTOR_OFFSET UNITYSDK_OFFSET(0x17044680)
#define ENVIROMENTSYSTEMV2SPACE_PROPERTYDATABASE_EIOEKCFAIMG_OFFSET UNITYSDK_OFFSET(0x170445F0)
#define ENVIROMENTSYSTEMV2SPACE_PROPERTYDATABASE_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x17044640)

namespace EnviromentSystemV2Space {
namespace offsets {
struct PropertyDataBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51315u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_serId = 0x10u;
    static constexpr ::std::size_t kField_internalName = 0x18u;
    static constexpr ::std::size_t kField_metaInfo = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17044680u;
    static constexpr ::std::uintptr_t kRva_EIOEKCFAIMG = 0x170445F0u;
    static constexpr int kSlot_EIOEKCFAIMG = 4;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x17044640u;
    static constexpr int kSlot_FCMDLFKMBMH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyDataBase_TypeDefinitionIndex = 51315u;
#pragma pack(push, 1)
class PropertyDataBase : public ::Il2CppObject {
public:
    ::System::Int32 serId; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* internalName; // 0x18
    ::System::Int32 metaInfo; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17044680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PROPERTYDATABASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PROPERTYDATABASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIOEKCFAIMG = ::System::Boolean (*)(void*, ::EnviromentSystemV2Space::PropertyDataBase*, const ::MethodInfo*);
    struct Hook_EIOEKCFAIMG { static constexpr ::std::uintptr_t rva = 0x170445F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EIOEKCFAIMG"; using Fn = Fn_EIOEKCFAIMG; };
    ::System::Boolean EIOEKCFAIMG(::EnviromentSystemV2Space::PropertyDataBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PROPERTYDATABASE_EIOEKCFAIMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EnviromentSystemV2Space::PropertyDataBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PROPERTYDATABASE_EIOEKCFAIMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EIOEKCFAIMG(::EnviromentSystemV2Space::PropertyDataBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FCMDLFKMBMH = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x17044640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    ::GGJFAFONDHN* FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_PROPERTYDATABASE_FCMDLFKMBMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_PROPERTYDATABASE_FCMDLFKMBMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_FCMDLFKMBMH() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyDataBase) == 0x28, "PropertyDataBase size mismatch");
static_assert(offsetof(PropertyDataBase, serId) == 0x10, "PropertyDataBase.serId offset mismatch");
static_assert(offsetof(PropertyDataBase, internalName) == 0x18, "PropertyDataBase.internalName offset mismatch");
static_assert(offsetof(PropertyDataBase, metaInfo) == 0x20, "PropertyDataBase.metaInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
