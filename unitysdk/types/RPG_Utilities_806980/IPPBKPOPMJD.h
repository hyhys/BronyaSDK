#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPPBKPOPMJD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DB0DA0)
#define IPPBKPOPMJD_FGOIDMKPLGF_OFFSET UNITYSDK_OFFSET(0x20DB0B70)

namespace offsets {
struct IPPBKPOPMJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36996u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AAKLPOBKFGL = 0x354C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DB0DA0u;
    static constexpr ::std::uintptr_t kRva_FGOIDMKPLGF = 0x20DB0B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPPBKPOPMJD_TypeDefinitionIndex = 36996u;
#pragma pack(push, 1)
class IPPBKPOPMJD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_AAKLPOBKFGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IPPBKPOPMJD_TypeDefinitionIndex, 0x354C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DB0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPBKPOPMJD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPBKPOPMJD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FGOIDMKPLGF = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FGOIDMKPLGF { static constexpr ::std::uintptr_t rva = 0x20DB0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGOIDMKPLGF"; using Fn = Fn_FGOIDMKPLGF; };
    static ::System::Void FGOIDMKPLGF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPBKPOPMJD_FGOIDMKPLGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPBKPOPMJD_FGOIDMKPLGF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPPBKPOPMJD) == 0x10, "IPPBKPOPMJD size mismatch");
UNITYSDK_DIAG_POP
