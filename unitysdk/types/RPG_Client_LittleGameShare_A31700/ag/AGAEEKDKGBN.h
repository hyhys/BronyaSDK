#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGAEEKDKGBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E549460)
#define AGAEEKDKGBN_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1E549410)

namespace offsets {
struct AGAEEKDKGBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38513u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANOLHDEJDJA = 0x10u;
    static constexpr ::std::size_t kField_CEGOPEIKDLA = 0x18u;
    static constexpr ::std::size_t kField_DDAICPFIOJF = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E549460u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1E549410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGAEEKDKGBN_TypeDefinitionIndex = 38513u;
#pragma pack(push, 1)
class AGAEEKDKGBN : public ::Il2CppObject {
public:
    ::Entitas::IEntity* ANOLHDEJDJA; // 0x10
    ::System::Int32 CEGOPEIKDLA; // 0x18
    ::System::Int32 DDAICPFIOJF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E549460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGAEEKDKGBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGAEEKDKGBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1E549410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGAEEKDKGBN_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGAEEKDKGBN_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGAEEKDKGBN) == 0x20, "AGAEEKDKGBN size mismatch");
static_assert(offsetof(AGAEEKDKGBN, ANOLHDEJDJA) == 0x10, "AGAEEKDKGBN.ANOLHDEJDJA offset mismatch");
static_assert(offsetof(AGAEEKDKGBN, CEGOPEIKDLA) == 0x18, "AGAEEKDKGBN.CEGOPEIKDLA offset mismatch");
static_assert(offsetof(AGAEEKDKGBN, DDAICPFIOJF) == 0x1C, "AGAEEKDKGBN.DDAICPFIOJF offset mismatch");
UNITYSDK_DIAG_POP
