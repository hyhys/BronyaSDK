#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCCEELDOMFB_FDICBGMAFJC_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)
#define HCCEELDOMFB_FDICBGMAFJC_AHMCGDLMMLM_OFFSET UNITYSDK_OFFSET(0x3EEC940)
#define HCCEELDOMFB_FDICBGMAFJC_DJJJHALMDGG_OFFSET UNITYSDK_OFFSET(0x1FE57520)

namespace offsets {
struct HCCEELDOMFB__FDICBGMAFJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45761u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGDKNEPEHBP = 0x0u;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
    static constexpr ::std::uintptr_t kRva_AHMCGDLMMLM = 0x3EEC940u;
    static constexpr ::std::uintptr_t kRva_DJJJHALMDGG = 0x1FE57520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCCEELDOMFB__FDICBGMAFJC_TypeDefinitionIndex = 45761u;
#pragma pack(push, 1)
struct HCCEELDOMFB__FDICBGMAFJC {
    ::System::UInt64 EGDKNEPEHBP; // 0x0
    ::System::UInt32 FJCAKOIDONG; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCEELDOMFB_FDICBGMAFJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCEELDOMFB_FDICBGMAFJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AHMCGDLMMLM = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_AHMCGDLMMLM { static constexpr ::std::uintptr_t rva = 0x3EEC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHMCGDLMMLM"; using Fn = Fn_AHMCGDLMMLM; };
    ::Il2CppArray<::System::Byte>* AHMCGDLMMLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCEELDOMFB_FDICBGMAFJC_AHMCGDLMMLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCEELDOMFB_FDICBGMAFJC_AHMCGDLMMLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJJJHALMDGG = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::HCCEELDOMFB__FDICBGMAFJC*, const ::MethodInfo*);
    struct Hook_DJJJHALMDGG { static constexpr ::std::uintptr_t rva = 0x1FE57520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJJHALMDGG"; using Fn = Fn_DJJJHALMDGG; };
    static ::System::Boolean DJJJHALMDGG(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::HCCEELDOMFB__FDICBGMAFJC* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCEELDOMFB_FDICBGMAFJC_DJJJHALMDGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::HCCEELDOMFB__FDICBGMAFJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCEELDOMFB_FDICBGMAFJC_DJJJHALMDGG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCCEELDOMFB__FDICBGMAFJC) == 0x10, "HCCEELDOMFB__FDICBGMAFJC size mismatch");
static_assert(offsetof(HCCEELDOMFB__FDICBGMAFJC, EGDKNEPEHBP) == 0x0, "HCCEELDOMFB__FDICBGMAFJC.EGDKNEPEHBP offset mismatch");
static_assert(offsetof(HCCEELDOMFB__FDICBGMAFJC, FJCAKOIDONG) == 0x8, "HCCEELDOMFB__FDICBGMAFJC.FJCAKOIDONG offset mismatch");
UNITYSDK_DIAG_POP
