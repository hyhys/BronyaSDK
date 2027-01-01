#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNMJBBCIMAM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DF6770)
#define CNMJBBCIMAM_JMPCNFIGLBK_OFFSET UNITYSDK_OFFSET(0x20DF6450)

namespace offsets {
struct CNMJBBCIMAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46133u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IMFLPKHBNEO = 0x3A4D0u;
    static constexpr ::std::uint32_t kStatic_DEIMADACACJ = 0x3A4D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DF6770u;
    static constexpr ::std::uintptr_t kRva_JMPCNFIGLBK = 0x20DF6450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNMJBBCIMAM_TypeDefinitionIndex = 46133u;
#pragma pack(push, 1)
class CNMJBBCIMAM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_IMFLPKHBNEO() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(CNMJBBCIMAM_TypeDefinitionIndex, 0x3A4D0u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_DEIMADACACJ() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(CNMJBBCIMAM_TypeDefinitionIndex, 0x3A4D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DF6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNMJBBCIMAM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNMJBBCIMAM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JMPCNFIGLBK = ::System::Void (*)(::BOJOBHMEEIH*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JMPCNFIGLBK { static constexpr ::std::uintptr_t rva = 0x20DF6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMPCNFIGLBK"; using Fn = Fn_JMPCNFIGLBK; };
    static ::System::Void JMPCNFIGLBK(::BOJOBHMEEIH* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNMJBBCIMAM_JMPCNFIGLBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BOJOBHMEEIH*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNMJBBCIMAM_JMPCNFIGLBK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNMJBBCIMAM) == 0x10, "CNMJBBCIMAM size mismatch");
UNITYSDK_DIAG_POP
