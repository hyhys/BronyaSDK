#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLFHMLJJKLF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F128370)
#define KLFHMLJJKLF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F128280)

namespace offsets {
struct KLFHMLJJKLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11971u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHONGKBFCNE = 0x10u;
    static constexpr ::std::size_t kField_GNIFLCBGAAA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F128370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F128280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLFHMLJJKLF_TypeDefinitionIndex = 11971u;
#pragma pack(push, 1)
class KLFHMLJJKLF : public ::Il2CppObject {
public:
    ::System::UInt32 DHONGKBFCNE; // 0x10
    ::System::UInt32 GNIFLCBGAAA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F128370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLFHMLJJKLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLFHMLJJKLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KLFHMLJJKLF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F128280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KLFHMLJJKLF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLFHMLJJKLF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KLFHMLJJKLF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLFHMLJJKLF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLFHMLJJKLF) == 0x18, "KLFHMLJJKLF size mismatch");
static_assert(offsetof(KLFHMLJJKLF, DHONGKBFCNE) == 0x10, "KLFHMLJJKLF.DHONGKBFCNE offset mismatch");
static_assert(offsetof(KLFHMLJJKLF, GNIFLCBGAAA) == 0x14, "KLFHMLJJKLF.GNIFLCBGAAA offset mismatch");
UNITYSDK_DIAG_POP
