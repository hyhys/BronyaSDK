#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEMV2SPACE_FLOATPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x17040930)
#define ENVIROMENTSYSTEMV2SPACE_FLOATPROPERTYDATA_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x170408A0)

namespace EnviromentSystemV2Space {
namespace offsets {
struct FloatPropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51318u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17040930u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x170408A0u;
    static constexpr int kSlot_FCMDLFKMBMH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloatPropertyData_TypeDefinitionIndex = 51318u;
#pragma pack(push, 1)
class FloatPropertyData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17040930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_FLOATPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_FLOATPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x170408A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    ::GGJFAFONDHN* FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_FLOATPROPERTYDATA_FCMDLFKMBMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_FLOATPROPERTYDATA_FCMDLFKMBMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_FCMDLFKMBMH() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace EnviromentSystemV2Space
