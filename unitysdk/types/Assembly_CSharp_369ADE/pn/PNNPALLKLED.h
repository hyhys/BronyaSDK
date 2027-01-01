#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNNPALLKLED_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4AF460)
#define PNNPALLKLED_EIMINJCDELC_OFFSET UNITYSDK_OFFSET(0xD4AF220)
#define PNNPALLKLED_CDMBJFLNNHD_OFFSET UNITYSDK_OFFSET(0xD4AF340)

namespace offsets {
struct PNNPALLKLED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54046u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JAIMAIPPDOJ = 0x10A00u;
    static constexpr ::std::uint32_t kStatic_LIGAMFDAPKG = 0x10A08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4AF460u;
    static constexpr ::std::uintptr_t kRva_EIMINJCDELC = 0xD4AF220u;
    static constexpr ::std::uintptr_t kRva_CDMBJFLNNHD = 0xD4AF340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNNPALLKLED_TypeDefinitionIndex = 54046u;
#pragma pack(push, 1)
class PNNPALLKLED : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int64>** StaticGet_JAIMAIPPDOJ() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int64>**>(::Il2CppClass::GetStaticFieldFromIndex(PNNPALLKLED_TypeDefinitionIndex, 0x10A00u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int64>** StaticGet_LIGAMFDAPKG() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int64>**>(::Il2CppClass::GetStaticFieldFromIndex(PNNPALLKLED_TypeDefinitionIndex, 0x10A08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4AF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPALLKLED_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPALLKLED_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EIMINJCDELC = ::System::Boolean (*)(::System::Int32, ::System::Int64*, const ::MethodInfo*);
    struct Hook_EIMINJCDELC { static constexpr ::std::uintptr_t rva = 0xD4AF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMINJCDELC"; using Fn = Fn_EIMINJCDELC; };
    static ::System::Boolean EIMINJCDELC(::System::Int32 a1, ::System::Int64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPALLKLED_EIMINJCDELC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPALLKLED_EIMINJCDELC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CDMBJFLNNHD = ::System::Boolean (*)(::System::Int32, ::System::Int64*, const ::MethodInfo*);
    struct Hook_CDMBJFLNNHD { static constexpr ::std::uintptr_t rva = 0xD4AF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDMBJFLNNHD"; using Fn = Fn_CDMBJFLNNHD; };
    static ::System::Boolean CDMBJFLNNHD(::System::Int32 a1, ::System::Int64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPALLKLED_CDMBJFLNNHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPALLKLED_CDMBJFLNNHD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNNPALLKLED) == 0x10, "PNNPALLKLED size mismatch");
UNITYSDK_DIAG_POP
