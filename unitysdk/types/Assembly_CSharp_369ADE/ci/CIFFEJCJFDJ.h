#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIFFEJCJFDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xE2CDC50)
#define CIFFEJCJFDJ_NHBFINIANHN_OFFSET UNITYSDK_OFFSET(0xE2CD9C0)
#define CIFFEJCJFDJ_HAHAIDJJHON_OFFSET UNITYSDK_OFFSET(0xE2CDAE0)
#define CIFFEJCJFDJ_DOILIIILMFD_OFFSET UNITYSDK_OFFSET(0xE2CDB80)

namespace offsets {
struct CIFFEJCJFDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66493u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2CDC50u;
    static constexpr ::std::uintptr_t kRva_NHBFINIANHN = 0xE2CD9C0u;
    static constexpr ::std::uintptr_t kRva_HAHAIDJJHON = 0xE2CDAE0u;
    static constexpr ::std::uintptr_t kRva_DOILIIILMFD = 0xE2CDB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIFFEJCJFDJ_TypeDefinitionIndex = 66493u;
#pragma pack(push, 1)
class CIFFEJCJFDJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2CDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFFEJCJFDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFFEJCJFDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHBFINIANHN = ::LBPCONKMBIK* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NHBFINIANHN { static constexpr ::std::uintptr_t rva = 0xE2CD9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHBFINIANHN"; using Fn = Fn_NHBFINIANHN; };
    ::LBPCONKMBIK* NHBFINIANHN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFFEJCJFDJ_NHBFINIANHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBPCONKMBIK* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFFEJCJFDJ_NHBFINIANHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAHAIDJJHON = ::KNAFLABINOA* (*)(void*, ::CBCPODHJFJD*, const ::MethodInfo*);
    struct Hook_HAHAIDJJHON { static constexpr ::std::uintptr_t rva = 0xE2CDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAHAIDJJHON"; using Fn = Fn_HAHAIDJJHON; };
    ::KNAFLABINOA* HAHAIDJJHON(::CBCPODHJFJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFFEJCJFDJ_HAHAIDJJHON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNAFLABINOA* (*)(void*, ::CBCPODHJFJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFFEJCJFDJ_HAHAIDJJHON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOILIIILMFD = ::FAPMPKICHBB* (*)(void*, ::DDBHIOHEHHC*, const ::MethodInfo*);
    struct Hook_DOILIIILMFD { static constexpr ::std::uintptr_t rva = 0xE2CDB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOILIIILMFD"; using Fn = Fn_DOILIIILMFD; };
    ::FAPMPKICHBB* DOILIIILMFD(::DDBHIOHEHHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFFEJCJFDJ_DOILIIILMFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FAPMPKICHBB* (*)(void*, ::DDBHIOHEHHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFFEJCJFDJ_DOILIIILMFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIFFEJCJFDJ) == 0x10, "CIFFEJCJFDJ size mismatch");
UNITYSDK_DIAG_POP
