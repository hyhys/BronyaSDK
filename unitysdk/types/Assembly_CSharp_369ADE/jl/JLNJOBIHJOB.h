#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JLNJOBIHJOB_CTOR_OFFSET UNITYSDK_OFFSET(0xC16BC10)
#define JLNJOBIHJOB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC16BC20)
#define JLNJOBIHJOB_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC16B560)
#define JLNJOBIHJOB_PBNOONBDOKB_OFFSET UNITYSDK_OFFSET(0xC16B8C0)

namespace offsets {
struct JLNJOBIHJOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81214u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0xBBF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC16BC10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC16BC20u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0xC16B560u;
    static constexpr int kSlot_JJNFOPNOPBF = 4;
    static constexpr ::std::uintptr_t kRva_PBNOONBDOKB = 0xC16B8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLNJOBIHJOB_TypeDefinitionIndex = 81214u;
#pragma pack(push, 1)
class JLNJOBIHJOB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JLNJOBIHJOB** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::JLNJOBIHJOB**>(::Il2CppClass::GetStaticFieldFromIndex(JLNJOBIHJOB_TypeDefinitionIndex, 0xBBF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC16BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLNJOBIHJOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLNJOBIHJOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC16BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLNJOBIHJOB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLNJOBIHJOB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(void*, ::HGJFHGEPFPP*, ::GLLIPCNMDBO*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0xC16B560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::Boolean JJNFOPNOPBF(::HGJFHGEPFPP* a1, ::GLLIPCNMDBO* a2, ::BCLKDMAHONE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLNJOBIHJOB_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGJFHGEPFPP*, ::GLLIPCNMDBO*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLNJOBIHJOB_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJNFOPNOPBF(::HGJFHGEPFPP* a1, ::GLLIPCNMDBO* a2, ::BCLKDMAHONE* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_PBNOONBDOKB = ::System::Boolean (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PBNOONBDOKB { static constexpr ::std::uintptr_t rva = 0xC16B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNOONBDOKB"; using Fn = Fn_PBNOONBDOKB; };
    ::System::Boolean PBNOONBDOKB(::BCLKDMAHONE* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLNJOBIHJOB_PBNOONBDOKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLNJOBIHJOB_PBNOONBDOKB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLNJOBIHJOB) == 0x10, "JLNJOBIHJOB size mismatch");
UNITYSDK_DIAG_POP
