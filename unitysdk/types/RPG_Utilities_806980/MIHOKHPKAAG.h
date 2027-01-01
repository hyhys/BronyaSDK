#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/MIHOKHPKAAG__FPBLALLMMNJ.h"

#define MIHOKHPKAAG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DB7CD0)
#define MIHOKHPKAAG_FAJKOHBAPGN_OFFSET UNITYSDK_OFFSET(0x20DB78D0)
#define MIHOKHPKAAG_JOKOIOKLNHD_OFFSET_2 UNITYSDK_OFFSET(0x20DB7BD0)

namespace offsets {
struct MIHOKHPKAAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36933u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HILOJJAEGGF = 0x35BA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DB7CD0u;
    static constexpr ::std::uintptr_t kRva_FAJKOHBAPGN = 0x20DB78D0u;
    static constexpr ::std::uintptr_t kRva_JOKOIOKLNHD_2 = 0x20DB7BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIHOKHPKAAG_TypeDefinitionIndex = 36933u;
#pragma pack(push, 1)
class MIHOKHPKAAG : public ::Il2CppObject {
public:
    using FPBLALLMMNJ = ::MIHOKHPKAAG__FPBLALLMMNJ;
    using ListLayoutInfo_1 = ::MIHOKHPKAAG__ListLayoutInfo_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::MIHOKHPKAAG__FPBLALLMMNJ>** StaticGet_HILOJJAEGGF() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::MIHOKHPKAAG__FPBLALLMMNJ>**>(::Il2CppClass::GetStaticFieldFromIndex(MIHOKHPKAAG_TypeDefinitionIndex, 0x35BA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DB7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOKHPKAAG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOKHPKAAG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FAJKOHBAPGN = ::MIHOKHPKAAG__FPBLALLMMNJ (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_FAJKOHBAPGN { static constexpr ::std::uintptr_t rva = 0x20DB78D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAJKOHBAPGN"; using Fn = Fn_FAJKOHBAPGN; };
    static ::MIHOKHPKAAG__FPBLALLMMNJ FAJKOHBAPGN(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOKHPKAAG_FAJKOHBAPGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MIHOKHPKAAG__FPBLALLMMNJ (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOKHPKAAG_FAJKOHBAPGN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JOKOIOKLNHD_2 = ::System::Array* (*)(::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_JOKOIOKLNHD_2 { static constexpr ::std::uintptr_t rva = 0x20DB7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKOIOKLNHD"; using Fn = Fn_JOKOIOKLNHD_2; };
    static ::System::Array* JOKOIOKLNHD_2(::System::Collections::IList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOKHPKAAG_JOKOIOKLNHD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Array* (*)(::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOKHPKAAG_JOKOIOKLNHD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIHOKHPKAAG) == 0x10, "MIHOKHPKAAG size mismatch");
UNITYSDK_DIAG_POP
