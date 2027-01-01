#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFECFDJFGCM_CTOR_OFFSET UNITYSDK_OFFSET(0xDD7CAC0)
#define CFECFDJFGCM_CCTOR_OFFSET UNITYSDK_OFFSET(0xDD7CC90)
#define CFECFDJFGCM_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xDD7C8F0)
#define CFECFDJFGCM_NDINLCMBHMG_OFFSET UNITYSDK_OFFSET(0xDD7CB20)
#define CFECFDJFGCM_CBPIGOCOHLK_OFFSET UNITYSDK_OFFSET(0xDD7CBD0)

namespace offsets {
struct CFECFDJFGCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51411u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x77600u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD7CAC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDD7CC90u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xDD7C8F0u;
    static constexpr ::std::uintptr_t kRva_NDINLCMBHMG = 0xDD7CB20u;
    static constexpr ::std::uintptr_t kRva_CBPIGOCOHLK = 0xDD7CBD0u;
    static constexpr int kSlot_CBPIGOCOHLK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFECFDJFGCM_TypeDefinitionIndex = 51411u;
#pragma pack(push, 1)
class CFECFDJFGCM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GGJFAFONDHN__EEKAKLHGDHM** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::GGJFAFONDHN__EEKAKLHGDHM**>(::Il2CppClass::GetStaticFieldFromIndex(CFECFDJFGCM_TypeDefinitionIndex, 0x77600u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD7CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFECFDJFGCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFECFDJFGCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDD7CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFECFDJFGCM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFECFDJFGCM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::CFECFDJFGCM* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xDD7C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::CFECFDJFGCM* ACMKLFOMPFC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFECFDJFGCM_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFECFDJFGCM* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFECFDJFGCM_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NDINLCMBHMG = ::System::Void (*)(::CFECFDJFGCM*, const ::MethodInfo*);
    struct Hook_NDINLCMBHMG { static constexpr ::std::uintptr_t rva = 0xDD7CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDINLCMBHMG"; using Fn = Fn_NDINLCMBHMG; };
    static ::System::Void NDINLCMBHMG(::CFECFDJFGCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFECFDJFGCM_NDINLCMBHMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CFECFDJFGCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFECFDJFGCM_NDINLCMBHMG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CBPIGOCOHLK = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_CBPIGOCOHLK { static constexpr ::std::uintptr_t rva = 0xDD7CBD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CBPIGOCOHLK"; using Fn = Fn_CBPIGOCOHLK; };
    ::GGJFAFONDHN* CBPIGOCOHLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFECFDJFGCM_CBPIGOCOHLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFECFDJFGCM_CBPIGOCOHLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_CBPIGOCOHLK() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
