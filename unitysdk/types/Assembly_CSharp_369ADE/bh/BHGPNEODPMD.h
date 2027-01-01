#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define BHGPNEODPMD_CCTOR_OFFSET UNITYSDK_OFFSET(0xC522E70)
#define BHGPNEODPMD_DKLLOMMLDJB_OFFSET UNITYSDK_OFFSET(0xC534D40)

namespace offsets {
struct BHGPNEODPMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61706u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EPFCOLIMEMM = 0x1BAF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC522E70u;
    static constexpr ::std::uintptr_t kRva_DKLLOMMLDJB = 0xC534D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHGPNEODPMD_TypeDefinitionIndex = 61706u;
#pragma pack(push, 1)
class BHGPNEODPMD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::RuntimeTypeHandle, ::System::UInt16>** StaticGet_EPFCOLIMEMM() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::RuntimeTypeHandle, ::System::UInt16>**>(::Il2CppClass::GetStaticFieldFromIndex(BHGPNEODPMD_TypeDefinitionIndex, 0x1BAF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC522E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHGPNEODPMD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHGPNEODPMD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DKLLOMMLDJB = ::System::Boolean (*)(::System::RuntimeTypeHandle, ::System::UInt16*, const ::MethodInfo*);
    struct Hook_DKLLOMMLDJB { static constexpr ::std::uintptr_t rva = 0xC534D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKLLOMMLDJB"; using Fn = Fn_DKLLOMMLDJB; };
    static ::System::Boolean DKLLOMMLDJB(::System::RuntimeTypeHandle a1, ::System::UInt16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHGPNEODPMD_DKLLOMMLDJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeTypeHandle, ::System::UInt16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHGPNEODPMD_DKLLOMMLDJB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHGPNEODPMD) == 0x10, "BHGPNEODPMD size mismatch");
UNITYSDK_DIAG_POP
