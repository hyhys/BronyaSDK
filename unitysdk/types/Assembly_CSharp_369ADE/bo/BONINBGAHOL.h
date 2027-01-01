#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BONINBGAHOL_CTOR_OFFSET UNITYSDK_OFFSET(0xD14D060)
#define BONINBGAHOL_CCTOR_OFFSET UNITYSDK_OFFSET(0xD14D0A0)
#define BONINBGAHOL_HPDJPBBEJBI_OFFSET UNITYSDK_OFFSET(0xD14C270)
#define BONINBGAHOL_NNJGFABCOAK_OFFSET UNITYSDK_OFFSET(0xD14C440)
#define BONINBGAHOL_DGONHBLGKAP_OFFSET UNITYSDK_OFFSET(0xD14C4F0)
#define BONINBGAHOL_DKIJPIIFFHB_OFFSET UNITYSDK_OFFSET(0xD14CF60)
#define BONINBGAHOL_CFBHFIJFIOF_OFFSET UNITYSDK_OFFSET(0xD14CFC0)

namespace offsets {
struct BONINBGAHOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54085u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBFJAJIAEPF = 0x10u;
    static constexpr ::std::uint32_t kStatic_ALKBOFECEDE = 0x6BE10u;
    static constexpr ::std::uint32_t kStatic_LJDPPOJNJBA = 0x6BE18u;
    static constexpr ::std::uint32_t kStatic_AGBAEPFJNGK = 0x15530u;
    static constexpr ::std::uint32_t kStatic_FLLMOJMLOBL = 0x1553Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD14D060u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD14D0A0u;
    static constexpr ::std::uintptr_t kRva_HPDJPBBEJBI = 0xD14C270u;
    static constexpr ::std::uintptr_t kRva_NNJGFABCOAK = 0xD14C440u;
    static constexpr ::std::uintptr_t kRva_DGONHBLGKAP = 0xD14C4F0u;
    static constexpr ::std::uintptr_t kRva_DKIJPIIFFHB = 0xD14CF60u;
    static constexpr ::std::uintptr_t kRva_CFBHFIJFIOF = 0xD14CFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BONINBGAHOL_TypeDefinitionIndex = 54085u;
#pragma pack(push, 1)
class BONINBGAHOL : public ::Il2CppObject {
public:
    using u_u_c = ::BONINBGAHOL__u_u_c;
    ::Il2CppList<::EKPOLIPHPIK*>* OBFJAJIAEPF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_ALKBOFECEDE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BONINBGAHOL_TypeDefinitionIndex, 0x6BE10u));
    }
    [[nodiscard]] static ::UnityEngine::Camera** StaticGet_LJDPPOJNJBA() noexcept {
        return reinterpret_cast<::UnityEngine::Camera**>(::Il2CppClass::GetStaticFieldFromIndex(BONINBGAHOL_TypeDefinitionIndex, 0x6BE18u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_AGBAEPFJNGK() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(BONINBGAHOL_TypeDefinitionIndex, 0x15530u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_FLLMOJMLOBL() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(BONINBGAHOL_TypeDefinitionIndex, 0x1553Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD14D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONINBGAHOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONINBGAHOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD14D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONINBGAHOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONINBGAHOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HPDJPBBEJBI = ::System::Int32 (*)(::EKPOLIPHPIK*, ::EKPOLIPHPIK*, const ::MethodInfo*);
    struct Hook_HPDJPBBEJBI { static constexpr ::std::uintptr_t rva = 0xD14C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDJPBBEJBI"; using Fn = Fn_HPDJPBBEJBI; };
    static ::System::Int32 HPDJPBBEJBI(::EKPOLIPHPIK* a1, ::EKPOLIPHPIK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONINBGAHOL_HPDJPBBEJBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::EKPOLIPHPIK*, ::EKPOLIPHPIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONINBGAHOL_HPDJPBBEJBI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NNJGFABCOAK = ::System::Void (*)(void*, ::EKPOLIPHPIK*, const ::MethodInfo*);
    struct Hook_NNJGFABCOAK { static constexpr ::std::uintptr_t rva = 0xD14C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNJGFABCOAK"; using Fn = Fn_NNJGFABCOAK; };
    ::System::Void NNJGFABCOAK(::EKPOLIPHPIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONINBGAHOL_NNJGFABCOAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKPOLIPHPIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONINBGAHOL_NNJGFABCOAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGONHBLGKAP = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_DGONHBLGKAP { static constexpr ::std::uintptr_t rva = 0xD14C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGONHBLGKAP"; using Fn = Fn_DGONHBLGKAP; };
    ::System::Void DGONHBLGKAP(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONINBGAHOL_DGONHBLGKAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONINBGAHOL_DGONHBLGKAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKIJPIIFFHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKIJPIIFFHB { static constexpr ::std::uintptr_t rva = 0xD14CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKIJPIIFFHB"; using Fn = Fn_DKIJPIIFFHB; };
    ::System::Void DKIJPIIFFHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONINBGAHOL_DKIJPIIFFHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONINBGAHOL_DKIJPIIFFHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFBHFIJFIOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFBHFIJFIOF { static constexpr ::std::uintptr_t rva = 0xD14CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFBHFIJFIOF"; using Fn = Fn_CFBHFIJFIOF; };
    ::System::Void CFBHFIJFIOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONINBGAHOL_CFBHFIJFIOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONINBGAHOL_CFBHFIJFIOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BONINBGAHOL) == 0x18, "BONINBGAHOL size mismatch");
static_assert(offsetof(BONINBGAHOL, OBFJAJIAEPF) == 0x10, "BONINBGAHOL.OBFJAJIAEPF offset mismatch");
UNITYSDK_DIAG_POP
