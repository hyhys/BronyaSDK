#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIFAGKBKDJH_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB5570)
#define EIFAGKBKDJH_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x16EB5090)
#define EIFAGKBKDJH_NJGCFEKMFCM_OFFSET UNITYSDK_OFFSET(0x16EB52B0)
#define EIFAGKBKDJH_AFKFJNEJAFC_OFFSET UNITYSDK_OFFSET(0x16EB5470)
#define EIFAGKBKDJH_OLGJGNONFGL_OFFSET UNITYSDK_OFFSET(0x16EB54B0)
#define EIFAGKBKDJH_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0x16EB5500)

namespace offsets {
struct EIFAGKBKDJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83977u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCAGFLBKGCH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB5570u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x16EB5090u;
    static constexpr ::std::uintptr_t kRva_NJGCFEKMFCM = 0x16EB52B0u;
    static constexpr ::std::uintptr_t kRva_AFKFJNEJAFC = 0x16EB5470u;
    static constexpr ::std::uintptr_t kRva_OLGJGNONFGL = 0x16EB54B0u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0x16EB5500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIFAGKBKDJH_TypeDefinitionIndex = 83977u;
#pragma pack(push, 1)
class EIFAGKBKDJH : public ::Il2CppObject {
public:
    ::KGNMOPCCKCB* BCAGFLBKGCH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFAGKBKDJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFAGKBKDJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::KGNMOPCCKCB*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x16EB5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::KGNMOPCCKCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFAGKBKDJH_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGNMOPCCKCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFAGKBKDJH_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJGCFEKMFCM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NJGCFEKMFCM { static constexpr ::std::uintptr_t rva = 0x16EB52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJGCFEKMFCM"; using Fn = Fn_NJGCFEKMFCM; };
    ::System::Void NJGCFEKMFCM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFAGKBKDJH_NJGCFEKMFCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFAGKBKDJH_NJGCFEKMFCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFKFJNEJAFC = ::KGNMOPCCKCB* (*)(void*, const ::MethodInfo*);
    struct Hook_AFKFJNEJAFC { static constexpr ::std::uintptr_t rva = 0x16EB5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFKFJNEJAFC"; using Fn = Fn_AFKFJNEJAFC; };
    ::KGNMOPCCKCB* AFKFJNEJAFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFAGKBKDJH_AFKFJNEJAFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGNMOPCCKCB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFAGKBKDJH_AFKFJNEJAFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLGJGNONFGL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OLGJGNONFGL { static constexpr ::std::uintptr_t rva = 0x16EB54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLGJGNONFGL"; using Fn = Fn_OLGJGNONFGL; };
    ::System::Boolean OLGJGNONFGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFAGKBKDJH_OLGJGNONFGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFAGKBKDJH_OLGJGNONFGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0x16EB5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFAGKBKDJH_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFAGKBKDJH_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIFAGKBKDJH) == 0x18, "EIFAGKBKDJH size mismatch");
static_assert(offsetof(EIFAGKBKDJH, BCAGFLBKGCH) == 0x10, "EIFAGKBKDJH.BCAGFLBKGCH offset mismatch");
UNITYSDK_DIAG_POP
