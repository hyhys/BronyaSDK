#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAEGNMADOFK_CTOR_OFFSET UNITYSDK_OFFSET(0xBF4CC00)
#define JAEGNMADOFK_NHKPAGBBPMD_OFFSET UNITYSDK_OFFSET(0xBF4BF90)
#define JAEGNMADOFK_DPFOPKIHKNO_OFFSET UNITYSDK_OFFSET(0xBF4CB80)

namespace offsets {
struct JAEGNMADOFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81659u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF4CC00u;
    static constexpr ::std::uintptr_t kRva_NHKPAGBBPMD = 0xBF4BF90u;
    static constexpr ::std::uintptr_t kRva_DPFOPKIHKNO = 0xBF4CB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAEGNMADOFK_TypeDefinitionIndex = 81659u;
#pragma pack(push, 1)
class JAEGNMADOFK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF4CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAEGNMADOFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAEGNMADOFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHKPAGBBPMD = ::System::Boolean (*)(void*, ::IIDHAJDAMDE*, ::CEJHDLFCJDM**, const ::MethodInfo*);
    struct Hook_NHKPAGBBPMD { static constexpr ::std::uintptr_t rva = 0xBF4BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHKPAGBBPMD"; using Fn = Fn_NHKPAGBBPMD; };
    ::System::Boolean NHKPAGBBPMD(::IIDHAJDAMDE* a1, ::CEJHDLFCJDM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAEGNMADOFK_NHKPAGBBPMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IIDHAJDAMDE*, ::CEJHDLFCJDM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAEGNMADOFK_NHKPAGBBPMD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DPFOPKIHKNO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPFOPKIHKNO { static constexpr ::std::uintptr_t rva = 0xBF4CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOPKIHKNO"; using Fn = Fn_DPFOPKIHKNO; };
    static ::System::Void DPFOPKIHKNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAEGNMADOFK_DPFOPKIHKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAEGNMADOFK_DPFOPKIHKNO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAEGNMADOFK) == 0x10, "JAEGNMADOFK size mismatch");
UNITYSDK_DIAG_POP
