#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBGFPDCAEHK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5BF540)

namespace offsets {
struct EBGFPDCAEHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37856u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJONDAHHJGL = 0x0u;
    static constexpr ::std::size_t kField_NJEMAHGDCON = 0x1u;
    static constexpr ::std::size_t kField_CFDPLFIPNFF = 0x2u;
    static constexpr ::std::size_t kField_ILDGNILAJIL = 0x3u;
    static constexpr ::std::uint32_t kStatic_ACAOCKPIGPL = 0x115F0u;
    static constexpr ::std::uint32_t kStatic_JOINAABKFHM = 0x115F4u;
    static constexpr ::std::uint32_t kStatic_PLFFEGJOADD = 0x115F8u;
    static constexpr ::std::uint32_t kStatic_KOJMNNOAHHN = 0x115FCu;
    static constexpr ::std::uint32_t kStatic_GFGPFNNHNPD = 0x11600u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E5BF540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBGFPDCAEHK_TypeDefinitionIndex = 37856u;
#pragma pack(push, 1)
struct EBGFPDCAEHK {
    ::System::Boolean PJONDAHHJGL; // 0x0
    ::System::Boolean NJEMAHGDCON; // 0x1
    ::System::Boolean CFDPLFIPNFF; // 0x2
    ::System::Boolean ILDGNILAJIL; // 0x3
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EBGFPDCAEHK* StaticGet_ACAOCKPIGPL() noexcept {
        return reinterpret_cast<::EBGFPDCAEHK*>(::Il2CppClass::GetStaticFieldFromIndex(EBGFPDCAEHK_TypeDefinitionIndex, 0x115F0u));
    }
    [[nodiscard]] static ::EBGFPDCAEHK* StaticGet_JOINAABKFHM() noexcept {
        return reinterpret_cast<::EBGFPDCAEHK*>(::Il2CppClass::GetStaticFieldFromIndex(EBGFPDCAEHK_TypeDefinitionIndex, 0x115F4u));
    }
    [[nodiscard]] static ::EBGFPDCAEHK* StaticGet_PLFFEGJOADD() noexcept {
        return reinterpret_cast<::EBGFPDCAEHK*>(::Il2CppClass::GetStaticFieldFromIndex(EBGFPDCAEHK_TypeDefinitionIndex, 0x115F8u));
    }
    [[nodiscard]] static ::EBGFPDCAEHK* StaticGet_KOJMNNOAHHN() noexcept {
        return reinterpret_cast<::EBGFPDCAEHK*>(::Il2CppClass::GetStaticFieldFromIndex(EBGFPDCAEHK_TypeDefinitionIndex, 0x115FCu));
    }
    [[nodiscard]] static ::EBGFPDCAEHK* StaticGet_GFGPFNNHNPD() noexcept {
        return reinterpret_cast<::EBGFPDCAEHK*>(::Il2CppClass::GetStaticFieldFromIndex(EBGFPDCAEHK_TypeDefinitionIndex, 0x11600u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E5BF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGFPDCAEHK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGFPDCAEHK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBGFPDCAEHK) == 0x4, "EBGFPDCAEHK size mismatch");
static_assert(offsetof(EBGFPDCAEHK, PJONDAHHJGL) == 0x0, "EBGFPDCAEHK.PJONDAHHJGL offset mismatch");
static_assert(offsetof(EBGFPDCAEHK, NJEMAHGDCON) == 0x1, "EBGFPDCAEHK.NJEMAHGDCON offset mismatch");
static_assert(offsetof(EBGFPDCAEHK, CFDPLFIPNFF) == 0x2, "EBGFPDCAEHK.CFDPLFIPNFF offset mismatch");
static_assert(offsetof(EBGFPDCAEHK, ILDGNILAJIL) == 0x3, "EBGFPDCAEHK.ILDGNILAJIL offset mismatch");
UNITYSDK_DIAG_POP
