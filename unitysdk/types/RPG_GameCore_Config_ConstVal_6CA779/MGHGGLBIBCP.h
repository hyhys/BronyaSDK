#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGHGGLBIBCP_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ECA2240)
#define MGHGGLBIBCP_LBJEEAEJBCM_OFFSET_2 UNITYSDK_OFFSET(0x1EC9F1A0)

namespace offsets {
struct MGHGGLBIBCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45689u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HNENBOGHDLL = 0x1110u;
    static constexpr ::std::uint32_t kStatic_JGJFFFJCBEF = 0x1118u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1ECA2240u;
    static constexpr ::std::uintptr_t kRva_LBJEEAEJBCM_2 = 0x1EC9F1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGHGGLBIBCP_TypeDefinitionIndex = 45689u;
#pragma pack(push, 1)
class MGHGGLBIBCP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_HNENBOGHDLL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MGHGGLBIBCP_TypeDefinitionIndex, 0x1110u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::JEMEIPMCICA*>** StaticGet_JGJFFFJCBEF() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::JEMEIPMCICA*>**>(::Il2CppClass::GetStaticFieldFromIndex(MGHGGLBIBCP_TypeDefinitionIndex, 0x1118u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1ECA2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHGGLBIBCP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHGGLBIBCP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LBJEEAEJBCM_2 = ::JEMEIPMCICA* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_LBJEEAEJBCM_2 { static constexpr ::std::uintptr_t rva = 0x1EC9F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBJEEAEJBCM"; using Fn = Fn_LBJEEAEJBCM_2; };
    static ::JEMEIPMCICA* LBJEEAEJBCM_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHGGLBIBCP_LBJEEAEJBCM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEMEIPMCICA* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHGGLBIBCP_LBJEEAEJBCM_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGHGGLBIBCP) == 0x10, "MGHGGLBIBCP size mismatch");
UNITYSDK_DIAG_POP
