#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLFNFKJKMLG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E470E60)
#define KLFNFKJKMLG_GJEOGPOHIHD_OFFSET UNITYSDK_OFFSET(0x1E470B50)
#define KLFNFKJKMLG_CBEKBCHPJDN_OFFSET UNITYSDK_OFFSET(0x1E470C90)
#define KLFNFKJKMLG_LFLOOMAPKLG_OFFSET UNITYSDK_OFFSET(0x1E470D20)

namespace offsets {
struct KLFNFKJKMLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43086u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E470E60u;
    static constexpr ::std::uintptr_t kRva_GJEOGPOHIHD = 0x1E470B50u;
    static constexpr ::std::uintptr_t kRva_CBEKBCHPJDN = 0x1E470C90u;
    static constexpr ::std::uintptr_t kRva_LFLOOMAPKLG = 0x1E470D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLFNFKJKMLG_TypeDefinitionIndex = 43086u;
#pragma pack(push, 1)
class KLFNFKJKMLG : public ::Il2CppObject {
public:
    using u_u_O = ::KLFNFKJKMLG__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E470E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLFNFKJKMLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLFNFKJKMLG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJEOGPOHIHD = ::System::Void (*)(::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*);
    struct Hook_GJEOGPOHIHD { static constexpr ::std::uintptr_t rva = 0x1E470B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJEOGPOHIHD"; using Fn = Fn_GJEOGPOHIHD; };
    static ::System::Void GJEOGPOHIHD(::Il2CppList<::DKNHOGCDNHH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLFNFKJKMLG_GJEOGPOHIHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLFNFKJKMLG_GJEOGPOHIHD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CBEKBCHPJDN = ::System::Int32 (*)(::DKNHOGCDNHH*, ::DKNHOGCDNHH*, const ::MethodInfo*);
    struct Hook_CBEKBCHPJDN { static constexpr ::std::uintptr_t rva = 0x1E470C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBEKBCHPJDN"; using Fn = Fn_CBEKBCHPJDN; };
    static ::System::Int32 CBEKBCHPJDN(::DKNHOGCDNHH* a1, ::DKNHOGCDNHH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLFNFKJKMLG_CBEKBCHPJDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::DKNHOGCDNHH*, ::DKNHOGCDNHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLFNFKJKMLG_CBEKBCHPJDN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LFLOOMAPKLG = ::System::Void (*)(::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*);
    struct Hook_LFLOOMAPKLG { static constexpr ::std::uintptr_t rva = 0x1E470D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFLOOMAPKLG"; using Fn = Fn_LFLOOMAPKLG; };
    static ::System::Void LFLOOMAPKLG(::Il2CppList<::DKNHOGCDNHH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLFNFKJKMLG_LFLOOMAPKLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLFNFKJKMLG_LFLOOMAPKLG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLFNFKJKMLG) == 0x10, "KLFNFKJKMLG size mismatch");
UNITYSDK_DIAG_POP
