#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEHPCNCCGFE_CTOR_OFFSET UNITYSDK_OFFSET(0xC050F00)
#define JEHPCNCCGFE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC050F80)
#define JEHPCNCCGFE_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC051580)

namespace offsets {
struct JEHPCNCCGFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64682u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKFBPCMKDEL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC050F00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC050F80u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC051580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEHPCNCCGFE_TypeDefinitionIndex = 64682u;
#pragma pack(push, 1)
class JEHPCNCCGFE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::EFKJNDCNILF*>* IKFBPCMKDEL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC050F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHPCNCCGFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHPCNCCGFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC050F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHPCNCCGFE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHPCNCCGFE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC051580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHPCNCCGFE_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHPCNCCGFE_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEHPCNCCGFE) == 0x18, "JEHPCNCCGFE size mismatch");
static_assert(offsetof(JEHPCNCCGFE, IKFBPCMKDEL) == 0x10, "JEHPCNCCGFE.IKFBPCMKDEL offset mismatch");
UNITYSDK_DIAG_POP
