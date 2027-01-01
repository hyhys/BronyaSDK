#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJPDKEFCJNI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD786E0)
#define CJPDKEFCJNI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD785A0)

namespace offsets {
struct CJPDKEFCJNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11719u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0x10u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x14u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD786E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD785A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJPDKEFCJNI_TypeDefinitionIndex = 11719u;
#pragma pack(push, 1)
class CJPDKEFCJNI : public ::Il2CppObject {
public:
    ::System::UInt32 APAKCBFMCAB; // 0x10
    ::System::UInt32 BOKJJKFCFME; // 0x14
    ::System::UInt32 ACCJKGEKHKP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD786E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJPDKEFCJNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJPDKEFCJNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CJPDKEFCJNI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD785A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CJPDKEFCJNI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJPDKEFCJNI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CJPDKEFCJNI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJPDKEFCJNI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJPDKEFCJNI) == 0x20, "CJPDKEFCJNI size mismatch");
static_assert(offsetof(CJPDKEFCJNI, APAKCBFMCAB) == 0x10, "CJPDKEFCJNI.APAKCBFMCAB offset mismatch");
static_assert(offsetof(CJPDKEFCJNI, BOKJJKFCFME) == 0x14, "CJPDKEFCJNI.BOKJJKFCFME offset mismatch");
static_assert(offsetof(CJPDKEFCJNI, ACCJKGEKHKP) == 0x18, "CJPDKEFCJNI.ACCJKGEKHKP offset mismatch");
UNITYSDK_DIAG_POP
