#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMKFOEHMACK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F575F0)
#define EMKFOEHMACK_NOGPEFOIAON_OFFSET UNITYSDK_OFFSET(0x16F57600)
#define EMKFOEHMACK_LKBLHNMPCJC_OFFSET UNITYSDK_OFFSET(0x16F57650)

namespace offsets {
struct EMKFOEHMACK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86955u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F575F0u;
    static constexpr ::std::uintptr_t kRva_NOGPEFOIAON = 0x16F57600u;
    static constexpr ::std::uintptr_t kRva_LKBLHNMPCJC = 0x16F57650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMKFOEHMACK_TypeDefinitionIndex = 86955u;
#pragma pack(push, 1)
class EMKFOEHMACK : public ::Il2CppObject {
public:
    ::NHCHDKJLNBJ* LBNAGLIGKIO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHCHDKJLNBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F575F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHCHDKJLNBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKFOEHMACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHCHDKJLNBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKFOEHMACK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOGPEFOIAON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOGPEFOIAON { static constexpr ::std::uintptr_t rva = 0x16F57600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOGPEFOIAON"; using Fn = Fn_NOGPEFOIAON; };
    ::System::Void NOGPEFOIAON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKFOEHMACK_NOGPEFOIAON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKFOEHMACK_NOGPEFOIAON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKBLHNMPCJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKBLHNMPCJC { static constexpr ::std::uintptr_t rva = 0x16F57650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKBLHNMPCJC"; using Fn = Fn_LKBLHNMPCJC; };
    ::System::Void LKBLHNMPCJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKFOEHMACK_LKBLHNMPCJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKFOEHMACK_LKBLHNMPCJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMKFOEHMACK) == 0x18, "EMKFOEHMACK size mismatch");
static_assert(offsetof(EMKFOEHMACK, LBNAGLIGKIO) == 0x10, "EMKFOEHMACK.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
